#include <Geode/Geode.hpp>
#include <Geode/loader/SettingV3.hpp>

using namespace geode::prelude;

static void triggerBind(std::string const& id, bool down, bool repeat) {
    if (!down || repeat) {
        return;
    }
    log::info("Triggered keybind setting: {}", id);
    if (auto* playLayer = PlayLayer::get()) {
        (void)playLayer;
    }
}

$on_game(Loaded) {
    auto* mod = Mod::get();

    if (mod->hasSetting("action-page-up")) {
        listenForKeybindSettingPresses(
            "action-page-up",
            [](Keybind const&, bool down, bool repeat, bool) {
                triggerBind("action-page-up", down, repeat);
                return ListenerResult::Propagate;
            }
        );
    } else {
        log::warn("Setting 'action-page-up' not found in mod.json");
    }

    if (mod->hasSetting("action-page-down")) {
        listenForKeybindSettingPresses(
            "action-page-down",
            [](Keybind const&, bool down, bool repeat, bool) {
                triggerBind("action-page-down", down, repeat);
                return ListenerResult::Propagate;
            }
        );
    } else {
        log::warn("Setting 'action-page-down' not found in mod.json");
    }
}
