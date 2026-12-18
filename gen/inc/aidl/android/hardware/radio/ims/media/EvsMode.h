#pragma once

#include <array>
#include <cstdint>
#include <memory>
#include <optional>
#include <string>
#include <vector>
#include <android/binder_enums.h>
#ifdef BINDER_STABILITY_SUPPORT
#include <android/binder_stability.h>
#endif  // BINDER_STABILITY_SUPPORT

namespace aidl {
namespace android {
namespace hardware {
namespace radio {
namespace ims {
namespace media {
enum class EvsMode : int32_t {
  EVS_MODE_0 = 1,
  EVS_MODE_1 = 2,
  EVS_MODE_2 = 4,
  EVS_MODE_3 = 8,
  EVS_MODE_4 = 16,
  EVS_MODE_5 = 32,
  EVS_MODE_6 = 64,
  EVS_MODE_7 = 128,
  EVS_MODE_8 = 256,
  EVS_MODE_9 = 512,
  EVS_MODE_10 = 1024,
  EVS_MODE_11 = 2048,
  EVS_MODE_12 = 4096,
  EVS_MODE_13 = 8192,
  EVS_MODE_14 = 16384,
  EVS_MODE_15 = 32768,
  EVS_MODE_16 = 65536,
  EVS_MODE_17 = 131072,
  EVS_MODE_18 = 262144,
  EVS_MODE_19 = 524288,
  EVS_MODE_20 = 1048576,
};

}  // namespace media
}  // namespace ims
}  // namespace radio
}  // namespace hardware
}  // namespace android
}  // namespace aidl
namespace aidl {
namespace android {
namespace hardware {
namespace radio {
namespace ims {
namespace media {
[[nodiscard]] static inline std::string toString(EvsMode val) {
  switch(val) {
  case EvsMode::EVS_MODE_0:
    return "EVS_MODE_0";
  case EvsMode::EVS_MODE_1:
    return "EVS_MODE_1";
  case EvsMode::EVS_MODE_2:
    return "EVS_MODE_2";
  case EvsMode::EVS_MODE_3:
    return "EVS_MODE_3";
  case EvsMode::EVS_MODE_4:
    return "EVS_MODE_4";
  case EvsMode::EVS_MODE_5:
    return "EVS_MODE_5";
  case EvsMode::EVS_MODE_6:
    return "EVS_MODE_6";
  case EvsMode::EVS_MODE_7:
    return "EVS_MODE_7";
  case EvsMode::EVS_MODE_8:
    return "EVS_MODE_8";
  case EvsMode::EVS_MODE_9:
    return "EVS_MODE_9";
  case EvsMode::EVS_MODE_10:
    return "EVS_MODE_10";
  case EvsMode::EVS_MODE_11:
    return "EVS_MODE_11";
  case EvsMode::EVS_MODE_12:
    return "EVS_MODE_12";
  case EvsMode::EVS_MODE_13:
    return "EVS_MODE_13";
  case EvsMode::EVS_MODE_14:
    return "EVS_MODE_14";
  case EvsMode::EVS_MODE_15:
    return "EVS_MODE_15";
  case EvsMode::EVS_MODE_16:
    return "EVS_MODE_16";
  case EvsMode::EVS_MODE_17:
    return "EVS_MODE_17";
  case EvsMode::EVS_MODE_18:
    return "EVS_MODE_18";
  case EvsMode::EVS_MODE_19:
    return "EVS_MODE_19";
  case EvsMode::EVS_MODE_20:
    return "EVS_MODE_20";
  default:
    return std::to_string(static_cast<int32_t>(val));
  }
}
}  // namespace media
}  // namespace ims
}  // namespace radio
}  // namespace hardware
}  // namespace android
}  // namespace aidl
namespace ndk {
namespace internal {
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wc++17-extensions"
template <>
constexpr inline std::array<aidl::android::hardware::radio::ims::media::EvsMode, 21> enum_values<aidl::android::hardware::radio::ims::media::EvsMode> = {
  aidl::android::hardware::radio::ims::media::EvsMode::EVS_MODE_0,
  aidl::android::hardware::radio::ims::media::EvsMode::EVS_MODE_1,
  aidl::android::hardware::radio::ims::media::EvsMode::EVS_MODE_2,
  aidl::android::hardware::radio::ims::media::EvsMode::EVS_MODE_3,
  aidl::android::hardware::radio::ims::media::EvsMode::EVS_MODE_4,
  aidl::android::hardware::radio::ims::media::EvsMode::EVS_MODE_5,
  aidl::android::hardware::radio::ims::media::EvsMode::EVS_MODE_6,
  aidl::android::hardware::radio::ims::media::EvsMode::EVS_MODE_7,
  aidl::android::hardware::radio::ims::media::EvsMode::EVS_MODE_8,
  aidl::android::hardware::radio::ims::media::EvsMode::EVS_MODE_9,
  aidl::android::hardware::radio::ims::media::EvsMode::EVS_MODE_10,
  aidl::android::hardware::radio::ims::media::EvsMode::EVS_MODE_11,
  aidl::android::hardware::radio::ims::media::EvsMode::EVS_MODE_12,
  aidl::android::hardware::radio::ims::media::EvsMode::EVS_MODE_13,
  aidl::android::hardware::radio::ims::media::EvsMode::EVS_MODE_14,
  aidl::android::hardware::radio::ims::media::EvsMode::EVS_MODE_15,
  aidl::android::hardware::radio::ims::media::EvsMode::EVS_MODE_16,
  aidl::android::hardware::radio::ims::media::EvsMode::EVS_MODE_17,
  aidl::android::hardware::radio::ims::media::EvsMode::EVS_MODE_18,
  aidl::android::hardware::radio::ims::media::EvsMode::EVS_MODE_19,
  aidl::android::hardware::radio::ims::media::EvsMode::EVS_MODE_20,
};
#pragma clang diagnostic pop
}  // namespace internal
}  // namespace ndk
