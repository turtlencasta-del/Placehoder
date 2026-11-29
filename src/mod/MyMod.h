#pragma once

#include <atomic>
#include <chrono>
#include <mutex>
#include <optional>
#include <thread>

#include "mod/Config.h"

#include <pl/Mod.hpp>

namespace clange_me {

class ClangeMeMod {
  public:
    static ClangeMeMod &instance();

    ClangeMeMod();

    [[nodiscard]] ll::mod::NativeMod &getSelf() const { return mSelf; }

    bool load();
    bool enable();
    bool disable();
    bool unload();

    void triggerSwing();
    void togglePerspective();

  private:
    void rebuildTextures();
    void renderLoop();

    ll::mod::NativeMod &mSelf;
    ModConfig mConfig;
    std::mutex mConfigMutex;
    std::optional<pl::config::ConfigFile<ModConfig>> mConfigFile;

    std::atomic<bool> mRunning{false};
    std::atomic<bool> mModuleActive{true};
    std::atomic<int> mSwingCount{0};
    std::atomic<int64_t> mLastSwingMs{0};
    std::thread mRenderThread;
};

} // namespace clange_me
