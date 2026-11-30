// Probably Stolen - Cyberpunk Shopkeeper Sim (v2.2.3) — AOB Signature & Hotkey Profile Header (build 6d5c6567)
#include <cstdint>

namespace TrainerCore {
    constexpr const char* kTargetTitle = "Probably Stolen - Cyberpunk Shopkeeper Sim";
    constexpr const char* kBuildVer    = "v2.2.3";
    constexpr uint32_t    kBuildSalt   = 0x6d5c6567;

    struct CheatsState {
        bool  unlimitedHealth   = true;
        bool  unlimitedStamina  = true;
        bool  zeroWeight        = false;
        float resourceMult      = 2.0f;
        float movementSpeedMult = 1.25f;
    };
}
