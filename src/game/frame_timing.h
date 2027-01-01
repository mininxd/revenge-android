#pragma once

namespace game::timing {

// True after the race scheduler accepted elapsed-time, zero-tick frames.
// Console vblank divisors no longer constrain rendering on that path.
bool HighRefreshActive();

}  // namespace game::timing
