#pragma once

#include <string>
#include <string_view>

#include <pl/Config.hpp>

namespace clange_me {

struct ModConfig {
    int version = 1;
    bool enabled = true;
    bool thirdPersonMode = false;
    bool showQuickSwitchButton = true;
    bool comboAlternate = true;
    bool rainbowMode = false;

    // Color & Opacity
    int colorR = 90;
    int colorG = 220;
    int colorB = 255;
    int opacity = 85;

    // 1st-Person Profile
    int firstPersonSize = 180;
    int firstPersonDurationMs = 240;
    int firstPersonOffsetX = 0;
    int firstPersonOffsetY = 0;

    // 3rd-Person Profile
    int thirdPersonSize = 260;
    int thirdPersonDurationMs = 300;
    int thirdPersonOffsetX = 0;
    int thirdPersonOffsetY = 35;

    // Screen Anchor (adjust if needed for your device resolution)
    int screenCenterX = 1150;
    int screenCenterY = 540;
};

nlohmann::json makeDefaultConfigJson();
nlohmann::json makeConfigSchemaJson();

} // namespace clange_me

template <> struct pl::config::Schema<clange_me::ModConfig> {
    static constexpr std::string_view title = "Universal AfterSwing Config";
    static constexpr std::string_view description =
        "Universal weapon swing trails with separate 1st-person and 3rd-person profiles.";

    static constexpr FieldSchema field(std::string_view name) {
        if (name == "version")
            return {.title = "Version", .readOnly = true};
        if (name == "enabled")
            return {.title = "Enable AfterSwing", .description = "Master toggle for swing trails."};
        if (name == "thirdPersonMode")
            return {.title = "3rd-Person Profile", .description = "Use 3rd-person slash arc settings instead of 1st-person."};
        if (name == "showQuickSwitchButton")
            return {.title = "Floating 1P/3P Button", .description = "Shows an on-screen button to toggle 1st/3rd person trails."};
        if (name == "comboAlternate")
            return {.title = "Combo Slash Direction", .description = "Alternates left and right slash arcs on consecutive swings."};
        if (name == "rainbowMode")
            return {.title = "Rainbow RGB Mode", .description = "Cycles slash trail colors automatically."};
        if (name == "colorR")
            return {.title = "Trail Red (0-255)", .description = "Red color channel."};
        if (name == "colorG")
            return {.title = "Trail Green (0-255)", .description = "Green color channel."};
        if (name == "colorB")
            return {.title = "Trail Blue (0-255)", .description = "Blue color channel."};
        if (name == "opacity")
            return {.title = "Trail Opacity (%)", .description = "Transparency of the swing trail (10-100)."};
        if (name == "firstPersonSize")
            return {.title = "1st-Person Slash Size", .description = "Size of the 1st-person swing trail."};
        if (name == "firstPersonDurationMs")
            return {.title = "1st-Person Duration (ms)", .description = "How long the 1st-person trail lingers."};
        if (name == "firstPersonOffsetX")
            return {.title = "1st-Person X Offset", .description = "Horizontal offset for 1st-person trail."};
        if (name == "firstPersonOffsetY")
            return {.title = "1st-Person Y Offset", .description = "Vertical offset for 1st-person trail."};
        if (name == "thirdPersonSize")
            return {.title = "3rd-Person Slash Size", .description = "Size of the 3rd-person swing trail."};
        if (name == "thirdPersonDurationMs")
            return {.title = "3rd-Person Duration (ms)", .description = "How long the 3rd-person trail lingers."};
        if (name == "thirdPersonOffsetX")
            return {.title = "3rd-Person X Offset", .description = "Horizontal offset for 3rd-person trail."};
        if (name == "thirdPersonOffsetY")
            return {.title = "3rd-Person Y Offset", .description = "Vertical offset for 3rd-person trail."};
        if (name == "screenCenterX")
            return {.title = "Screen Center X", .description = "Horizontal center anchor in pixels."};
        if (name == "screenCenterY")
            return {.title = "Screen Center Y", .description = "Vertical center anchor in pixels."};
        return {};
    }
};
