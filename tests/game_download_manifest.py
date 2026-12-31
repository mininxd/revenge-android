import hashlib
import unittest
from unittest.mock import Mock, patch

from tools import game_downloads as downloads


class GameDownloadManifestTest(unittest.TestCase):
    def setUp(self):
        self.s3 = Mock()
        self.s3.get_paginator.return_value.paginate.return_value = [
            {"Contents": [{"Key": "revenge/default.xbe", "Size": 4, "ETag": '"a"'},
                          {"Key": "revenge/hdd/E/UDATA/slot"}, {"Key": "unrelated/Data/file"}]},
            {"Contents": [{"Key": "revenge/shadercache/file"}, {"Key": "revenge/FE/"},
                          {"Key": "revenge/FE/test file", "Size": 1, "ETag": '"b"'}]},
        ]
        self.s3.generate_presigned_url.return_value = "https://example.invalid/file"

    def test_only_verified_game_files_get_links(self):
        digest = hashlib.sha256(b"FE/test file\t1\tb\ndefault.xbe\t4\ta\n").hexdigest()
        with patch.object(downloads, "INVENTORY", digest), patch("time.time", return_value=100):
            rows = downloads.inventory(self.s3)
            lines = list(downloads.manifest(self.s3, rows))
        self.s3.get_paginator.assert_called_once_with("list_objects_v2")
        self.s3.get_paginator.return_value.paginate.assert_called_once_with(Bucket="game-files", Prefix="revenge/")
        self.assertEqual(lines[0], "604900\t5\t2\n")
        self.assertEqual([row[0] for row in rows], ["FE/test file", "default.xbe"])
        for (name, _, _), call in zip(rows, self.s3.generate_presigned_url.call_args_list, strict=True):
            self.assertEqual(call.args, ("get_object",))
            self.assertEqual(call.kwargs, {"Params": {"Bucket": "game-files", "Key": "revenge/" + name},
                                           "ExpiresIn": 604800})

    def test_incomplete_inventory_cannot_be_signed(self):
        with self.assertRaises(ValueError):
            downloads.inventory(self.s3)
        self.s3.generate_presigned_url.assert_not_called()


if __name__ == "__main__":
    unittest.main()
