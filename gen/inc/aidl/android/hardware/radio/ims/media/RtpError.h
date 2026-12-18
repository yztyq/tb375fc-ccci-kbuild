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
enum class RtpError : int32_t {
  NONE = 0,
  INVALID_PARAM = 1,
  NOT_READY = 2,
  NO_MEMORY = 3,
  NO_RESOURCES = 4,
  PORT_UNAVAILABLE = 5,
  NOT_SUPPORTED = 6,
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
[[nodiscard]] static inline std::string toString(RtpError val) {
  switch(val) {
  case RtpError::NONE:
    return "NONE";
  case RtpError::INVALID_PARAM:
    return "INVALID_PARAM";
  case RtpError::NOT_READY:
    return "NOT_READY";
  case RtpError::NO_MEMORY:
    return "NO_MEMORY";
  case RtpError::NO_RESOURCES:
    return "NO_RESOURCES";
  case RtpError::PORT_UNAVAILABLE:
    return "PORT_UNAVAILABLE";
  case RtpError::NOT_SUPPORTED:
    return "NOT_SUPPORTED";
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
constexpr inline std::array<aidl::android::hardware::radio::ims::media::RtpError, 7> enum_values<aidl::android::hardware::radio::ims::media::RtpError> = {
  aidl::android::hardware::radio::ims::media::RtpError::NONE,
  aidl::android::hardware::radio::ims::media::RtpError::INVALID_PARAM,
  aidl::android::hardware::radio::ims::media::RtpError::NOT_READY,
  aidl::android::hardware::radio::ims::media::RtpError::NO_MEMORY,
  aidl::android::hardware::radio::ims::media::RtpError::NO_RESOURCES,
  aidl::android::hardware::radio::ims::media::RtpError::PORT_UNAVAILABLE,
  aidl::android::hardware::radio::ims::media::RtpError::NOT_SUPPORTED,
};
#pragma clang diagnostic pop
}  // namespace internal
}  // namespace ndk
