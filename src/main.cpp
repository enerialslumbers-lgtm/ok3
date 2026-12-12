#include <Geode/Geode.hpp>
#include <Geode/loader/SettingV3.hpp>

using namespace geode::prelude;

static void handlePageUpAction(bool down, bool repeat) {
    if (!down || repeat) {
        return;
    }
    log::info("Page Up keybind triggered");
    if (auto* playLayer = PlayLayer::get()) {
        // Add your PlayLayer action here
        (void)playLayer;
    }
}

static void handlePageDownAction(bool down, bool repeat) {
    if (!down || repeat) {
        return;
    }
    log::info("Page Down keybind triggered");
    if (auto* playLayer = PlayLayer::get()) {
        // Add your PlayLayer action here
        (void)playLayer;
    }
}

$on_game(Loaded) {
    listenForKeybindSettingPresses(
        "action-page-up",
        [](Keybind const&, bool down, bool repeat, bool) {
            handlePageUpAction(down, repeat);
            return ListenerResult::Propagate;
        }
    );

    listenForKeybindSettingPresses(
        "action-page-down",
        [](Keybind const&, bool down, bool repeat, bool) {
            handlePageDownAction(down, repeat);
            return ListenerResult::Propagate;
        }
    );
}
