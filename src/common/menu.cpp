#include "common/menu.h"

#include "app/app.h"
#include "common/options.h"

namespace app {

bool MenuOpen() { return false; }

void DrawUi(double fps) {
    game::g_fps.store(float(fps), std::memory_order_relaxed);
}

void PaceFrame() {
    app::Pace();
}

namespace rows {

const Row* Page(int, size_t* count) {
    if (count) *count = 0;
    return nullptr;
}

const Row* Controller(size_t* count) {
    if (count) *count = 0;
    return nullptr;
}

std::string Value(const Row&, int) { return {}; }
void Defaults(int) {}
bool Restorable(int) { return false; }
bool Enabled(const Row&) { return false; }
bool Opens(const Row&) { return false; }
bool SliderRatio(int, float*) { return false; }
bool SyncNetworkingEdits() { return false; }
std::string AudioEngineValue(int) { return "OpenSL ES"; }

}  // namespace rows

}  // namespace app
