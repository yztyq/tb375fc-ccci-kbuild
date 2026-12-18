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
enum class EvsBandwidth : int32_t {
  NONE = 0,
  NARROW_BAND = 1,
  WIDE_BAND = 2,
  SUPER_WIDE_BAND = 4,
  FULL_BAND = 8,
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
[[nodiscard]] static inline std::string toString(EvsBandwidth val) {
  switch(val) {
  case EvsBandwidth::NONE:
    return "NONE";
  case EvsBandwidth::NARROW_BAND:
    return "NARROW_BAND";
  case EvsBandwidth::WIDE_BAND:
    return "WIDE_BAND";
  case EvsBandwidth::SUPER_WIDE_BAND:
    return "SUPER_WIDE_BAND";
  case EvsBandwidth::FULL_BAND:
    return "FULL_BAND";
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
constexpr inline std::array<aidl::android::hardware::radio::ims::media::EvsBandwidth, 5> enum_values<aidl::android::hardware::radio::ims::media::EvsBandwidth> = {
  aidl::android::hardware::radio::ims::media::EvsBandwidth::NONE,
  aidl::android::hardware::radio::ims::media::EvsBandwidth::NARROW_BAND,
  aidl::android::hardware::radio::ims::media::EvsBandwidth::WIDE_BAND,
  aidl::android::hardware::radio::ims::media::EvsBandwidth::SUPER_WIDE_BAND,
  aidl::android::hardware::radio::ims::media::EvsBandwidth::FULL_BAND,
};
#pragma clang diagnostic pop
}  // namespace internal
}  // namespace ndk
