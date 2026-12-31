"""Create expiring GET links in CI without packaging an S3 signing key."""

import hashlib
import os
import sys
import time
from pathlib import Path
from urllib.parse import urlsplit

BUCKET = "game-files"
PREFIX = "revenge/"
LIFETIME = 7 * 24 * 60 * 60
OUTPUT = Path("app/build/generated/gameDownloads/revenge-downloads.tsv")
GAME_ROOTS = {"Data", "FE", "Graphics", "Language", "PVEH", "Sound", "Tracks", "ovid",
              "default.xbe", "dashupdate.xbe", "update.xbe"}
# Sorted path, size and ETag of the 770 files verified against the USA disc.
INVENTORY = "ef9cd9ff61a241423fd9c5256c1b7e98ff07593588e4fec0987adaa0269bb6fa"


def inventory(s3):
    rows = []
    pages = s3.get_paginator("list_objects_v2").paginate(Bucket=BUCKET, Prefix=PREFIX)
    for page in pages:
        for obj in page.get("Contents", []):
            key = obj["Key"]
            if not key.startswith(PREFIX) or key.endswith("/"):
                continue
            name = key[len(PREFIX):]
            if name.partition("/")[0] in GAME_ROOTS:
                rows.append((name, obj["Size"], obj["ETag"].strip('"')))
    rows.sort()
    listing = "".join(f"{name}\t{size}\t{etag}\n" for name, size, etag in rows)
    if hashlib.sha256(listing.encode()).hexdigest() != INVENTORY:
        raise ValueError("Unexpected game inventory")
    return rows


def manifest(s3, rows):
    expires = int(time.time()) + LIFETIME
    yield f"{expires}\t{sum(row[1] for row in rows)}\t{len(rows)}\n"
    for name, size, etag in rows:
        url = s3.generate_presigned_url("get_object", Params={"Bucket": BUCKET, "Key": PREFIX + name},
                                        ExpiresIn=LIFETIME)
        yield f"{name}\t{size}\t{etag}\t{url}\n"


def main():
    OUTPUT.unlink(missing_ok=True)
    endpoint = os.environ.get("S3_ENDPOINT", "").strip()
    access = os.environ.get("S3_ACCESS_KEY", "").strip()
    secret = os.environ.get("S3_SECRET_ACCESS_KEY", "").strip()
    if not (endpoint and access and secret):
        print("::notice::No S3 configuration. Building with local ISO import only.")
        return
    from botocore.config import Config
    from botocore.session import get_session

    parsed = urlsplit(endpoint)
    if parsed.scheme != "https" or not parsed.hostname or parsed.username or parsed.query or parsed.fragment:
        sys.exit("::error::Expected an HTTPS S3 endpoint.")
    s3 = get_session().create_client(
        "s3", endpoint_url=endpoint, region_name=os.environ.get("S3_REGION") or "auto",
        aws_access_key_id=access, aws_secret_access_key=secret,
        config=Config(signature_version="s3v4", s3={"addressing_style": "path"}),
    )
    try:
        rows = inventory(s3)
        data = "".join(manifest(s3, rows))
    except ValueError:
        sys.exit("::error::The S3 listing does not match the verified game files. Check revenge/ before signing.")
    except Exception as exc:
        sys.exit(f"::error::Cannot prepare game downloads ({type(exc).__name__}). Check S3 access.")
    OUTPUT.parent.mkdir(parents=True, exist_ok=True)
    OUTPUT.write_text(data, encoding="utf-8")
    print(f"Prepared temporary read-only links for {len(rows)} game files.")


if __name__ == "__main__":
    main()
