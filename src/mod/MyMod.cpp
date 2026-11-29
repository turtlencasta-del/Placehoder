#pragma once

#include <atomic>
#include <chrono>
#include <deque>
#include <mutex>
#include <optional>
#include <string>
#include <vector>

#include "mod/Config.h"

#include <pl/Mod.hpp>

namespace clange_me {

struct TrailSample {
    float hiltX = 0.0f;
    float hiltY = 0.0f;
    float tipX = 0.0f;
    float tipY = 0.0f;
    std::chrono::steady_clock::time_point timestamp;
};

class ClangeMeMod {
  public:
    static ClangeMeMod &instance();

    ClangeMeMod();

    [[nodiscard]] ll::mod::NativeMod &getSelf() const { return mSelf; }

    bool load();
    bool enable();
    bool disable();
    bool unload();

    void triggerSwingArc();
    void togglePerspective();
    void saveConfig();

  private:
    void registerModMenu();
    void applyConfigValue(std::string_view key, std::string_view value);

    ll::mod::NativeMod &mSelf;
    ModConfig mConfig;
    std::optional<pl::config::ConfigFile<ModConfig>> mConfigFile;

    std::mutex mTrailMutex;
    std::deque<TrailSample> mTrailSamples;
    std::atomic<bool> mIsThirdPerson{false};
    std::atomic<float> mSwingPhase{0.0f};
    bool mMenuRegistered = false;
};

} // namespace clange_me
