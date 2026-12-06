#include <Geode/Geode.hpp>
#include <Geode/binding/CCDirector.hpp>
#include <algorithm>

using namespace geode::prelude;

namespace {
    constexpr int64_t MIN_FPS = 30;
    constexpr int64_t MAX_FPS = 480;

    void applyRequestedFPS(int64_t fps) {
        fps = std::clamp(fps, MIN_FPS, MAX_FPS);

        auto director = cocos2d::CCDirector::sharedDirector();
        if (!director) {
            log::warn("FPS Controller: CCDirector is not available yet");
            return;
        }

        // Cocos2d expects the frame interval in seconds, not an FPS value.
        director->setAnimationInterval(1.0 / static_cast<double>(fps));

        log::info("FPS Controller requested {} FPS (interval {:.6f} s)", fps, 1.0 / static_cast<double>(fps));
    }
}

$on_mod(Loaded) {
    applyRequestedFPS(Mod::get()->getSettingValue<int64_t>("fps-limit"));

    listenForSettingChanges<int64_t>("fps-limit", [](int64_t value) {
        applyRequestedFPS(value);
    });
}
