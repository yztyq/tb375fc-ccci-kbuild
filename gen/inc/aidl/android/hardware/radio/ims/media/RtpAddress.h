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
class RtpAddress {
public:
  typedef std::false_type fixed_size;
  static const char* descriptor;

  std::string ipAddress;
  int32_t portNumber = 0;

  binder_status_t readFromParcel(const AParcel* parcel);
  binder_status_t writeToParcel(AParcel* parcel) const;

  inline bool operator!=(const RtpAddress& rhs) const {
    return std::tie(ipAddress, portNumber) != std::tie(rhs.ipAddress, rhs.portNumber);
  }
  inline bool operator<(const RtpAddress& rhs) const {
    return std::tie(ipAddress, portNumber) < std::tie(rhs.ipAddress, rhs.portNumber);
  }
  inline bool operator<=(const RtpAddress& rhs) const {
    return std::tie(ipAddress, portNumber) <= std::tie(rhs.ipAddress, rhs.portNumber);
  }
  inline bool operator==(const RtpAddress& rhs) const {
    return std::tie(ipAddress, portNumber) == std::tie(rhs.ipAddress, rhs.portNumber);
  }
  inline bool operator>(const RtpAddress& rhs) const {
    return std::tie(ipAddress, portNumber) > std::tie(rhs.ipAddress, rhs.portNumber);
  }
  inline bool operator>=(const RtpAddress& rhs) const {
    return std::tie(ipAddress, portNumber) >= std::tie(rhs.ipAddress, rhs.portNumber);
  }

  static const ::ndk::parcelable_stability_t _aidl_stability = ::ndk::STABILITY_VINTF;
  inline std::string toString() const {
    std::ostringstream os;
    os << "RtpAddress{";
    os << "ipAddress: " << ::android::internal::ToString(ipAddress);
    os << ", portNumber: " << ::android::internal::ToString(portNumber);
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
