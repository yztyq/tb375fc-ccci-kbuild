#pragma once

#include <cstdint>
#include <memory>
#include <optional>
#include <string>
#include <vector>
#include <android/binder_interface_utils.h>
#include <android/binder_parcelable_utils.h>
#include <android/binder_to_string.h>
#ifdef BINDER_STABILITY_SUPPORT
#include <android/binder_stability.h>
#endif  // BINDER_STABILITY_SUPPORT

namespace aidl {
namespace android {
namespace hardware {
namespace radio {
namespace ims {
namespace media {
class RtcpConfig {
public:
  typedef std::false_type fixed_size;
  static const char* descriptor;

  std::string canonicalName;
  int32_t transmitPort = 0;
  int32_t transmitIntervalSec = 0;
  int32_t rtcpXrBlocks = 0;

  binder_status_t readFromParcel(const AParcel* parcel);
  binder_status_t writeToParcel(AParcel* parcel) const;

  inline bool operator!=(const RtcpConfig& rhs) const {
    return std::tie(canonicalName, transmitPort, transmitIntervalSec, rtcpXrBlocks) != std::tie(rhs.canonicalName, rhs.transmitPort, rhs.transmitIntervalSec, rhs.rtcpXrBlocks);
  }
  inline bool operator<(const RtcpConfig& rhs) const {
    return std::tie(canonicalName, transmitPort, transmitIntervalSec, rtcpXrBlocks) < std::tie(rhs.canonicalName, rhs.transmitPort, rhs.transmitIntervalSec, rhs.rtcpXrBlocks);
  }
  inline bool operator<=(const RtcpConfig& rhs) const {
    return std::tie(canonicalName, transmitPort, transmitIntervalSec, rtcpXrBlocks) <= std::tie(rhs.canonicalName, rhs.transmitPort, rhs.transmitIntervalSec, rhs.rtcpXrBlocks);
  }
  inline bool operator==(const RtcpConfig& rhs) const {
    return std::tie(canonicalName, transmitPort, transmitIntervalSec, rtcpXrBlocks) == std::tie(rhs.canonicalName, rhs.transmitPort, rhs.transmitIntervalSec, rhs.rtcpXrBlocks);
  }
  inline bool operator>(const RtcpConfig& rhs) const {
    return std::tie(canonicalName, transmitPort, transmitIntervalSec, rtcpXrBlocks) > std::tie(rhs.canonicalName, rhs.transmitPort, rhs.transmitIntervalSec, rhs.rtcpXrBlocks);
  }
  inline bool operator>=(const RtcpConfig& rhs) const {
    return std::tie(canonicalName, transmitPort, transmitIntervalSec, rtcpXrBlocks) >= std::tie(rhs.canonicalName, rhs.transmitPort, rhs.transmitIntervalSec, rhs.rtcpXrBlocks);
  }

  static const ::ndk::parcelable_stability_t _aidl_stability = ::ndk::STABILITY_VINTF;
  inline std::string toString() const {
    std::ostringstream os;
    os << "RtcpConfig{";
    os << "canonicalName: " << ::android::internal::ToString(canonicalName);
    os << ", transmitPort: " << ::android::internal::ToString(transmitPort);
    os << ", transmitIntervalSec: " << ::android::internal::ToString(transmitIntervalSec);
    os << ", rtcpXrBlocks: " << ::android::internal::ToString(rtcpXrBlocks);
    os << "}";
    return os.str();
  }
};
}  // namespace media
}  // namespace ims
}  // namespace radio
}  // namespace hardware
}  // namespace android
}  // namespace aidl
