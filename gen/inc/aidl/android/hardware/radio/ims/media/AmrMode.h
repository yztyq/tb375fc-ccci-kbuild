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
enum class AmrMode : int32_t {
  AMR_MODE_0 = 1,
  AMR_MODE_1 = 2,
  AMR_MODE_2 = 4,
  AMR_MODE_3 = 8,
  AMR_MODE_4 = 16,
  AMR_MODE_5 = 32,
  AMR_MODE_6 = 64,
  AMR_MODE_7 = 128,
  AMR_MODE_8 = 256,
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
[[nodiscard]] static inline std::string toString(AmrMode val) {
  switch(val) {
  case AmrMode::AMR_MODE_0:
    return "AMR_MODE_0";
  case AmrMode::AMR_MODE_1:
    return "AMR_MODE_1";
  case AmrMode::AMR_MODE_2:
    return "AMR_MODE_2";
  case AmrMode::AMR_MODE_3:
    return "AMR_MODE_3";
  case AmrMode::AMR_MODE_4:
    return "AMR_MODE_4";
  case AmrMode::AMR_MODE_5:
    return "AMR_MODE_5";
  case AmrMode::AMR_MODE_6:
    return "AMR_MODE_6";
  case AmrMode::AMR_MODE_7:
    return "AMR_MODE_7";
  case AmrMode::AMR_MODE_8:
    return "AMR_MODE_8";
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
constexpr inline std::array<aidl::android::hardware::radio::ims::media::AmrMode, 9> enum_values<aidl::android::hardware::radio::ims::media::AmrMode> = {
  aidl::android::hardware::radio::ims::media::AmrMode::AMR_MODE_0,
  aidl::android::hardware::radio::ims::media::AmrMode::AMR_MODE_1,
  aidl::android::hardware::radio::ims::media::AmrMode::AMR_MODE_2,
  aidl::android::hardware::radio::ims::media::AmrMode::AMR_MODE_3,
  aidl::android::hardware::radio::ims::media::AmrMode::AMR_MODE_4,
  aidl::android::hardware::radio::ims::media::AmrMode::AMR_MODE_5,
  aidl::android::hardware::radio::ims::media::AmrMode::AMR_MODE_6,
  aidl::android::hardware::radio::ims::media::AmrMode::AMR_MODE_7,
  aidl::android::hardware::radio::ims::media::AmrMode::AMR_MODE_8,
};
#pragma clang diagnostic pop
}  // namespace internal
}  // namespace ndk
