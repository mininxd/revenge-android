#pragma once

namespace game::timing {

// True only after the race's elapsed-time scheduler accepted zero-tick frames.
// The swap path keeps its original cap everywhere else.
bool HighRefreshActive();

}  // namespace game::timing
