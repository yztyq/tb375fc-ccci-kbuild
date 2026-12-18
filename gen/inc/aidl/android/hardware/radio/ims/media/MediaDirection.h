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
enum class MediaDirection : int32_t {
  NO_FLOW = 0,
  RTP_TX = 1,
  RTP_RX = 2,
  RTCP_TX = 4,
  RTCP_RX = 8,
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
[[nodiscard]] static inline std::string toString(MediaDirection val) {
  switch(val) {
  case MediaDirection::NO_FLOW:
    return "NO_FLOW";
  case MediaDirection::RTP_TX:
    return "RTP_TX";
  case MediaDirection::RTP_RX:
    return "RTP_RX";
  case MediaDirection::RTCP_TX:
    return "RTCP_TX";
  case MediaDirection::RTCP_RX:
    return "RTCP_RX";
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
constexpr inline std::array<aidl::android::hardware::radio::ims::media::MediaDirection, 5> enum_values<aidl::android::hardware::radio::ims::media::MediaDirection> = {
  aidl::android::hardware::radio::ims::media::MediaDirection::NO_FLOW,
  aidl::android::hardware::radio::ims::media::MediaDirection::RTP_TX,
  aidl::android::hardware::radio::ims::media::MediaDirection::RTP_RX,
  aidl::android::hardware::radio::ims::media::MediaDirection::RTCP_TX,
  aidl::android::hardware::radio::ims::media::MediaDirection::RTCP_RX,
};
#pragma clang diagnostic pop
}  // namespace internal
}  // namespace ndk
