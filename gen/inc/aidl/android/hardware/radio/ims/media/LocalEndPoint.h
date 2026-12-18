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
class LocalEndPoint {
public:
  typedef std::false_type fixed_size;
  static const char* descriptor;

  ::ndk::ScopedFileDescriptor rtpFd;
  ::ndk::ScopedFileDescriptor rtcpFd;
  int32_t modemId = 0;

  binder_status_t readFromParcel(const AParcel* parcel);
  binder_status_t writeToParcel(AParcel* parcel) const;

  inline bool operator!=(const LocalEndPoint& rhs) const {
    return std::tie(rtpFd, rtcpFd, modemId) != std::tie(rhs.rtpFd, rhs.rtcpFd, rhs.modemId);
  }
  inline bool operator<(const LocalEndPoint& rhs) const {
    return std::tie(rtpFd, rtcpFd, modemId) < std::tie(rhs.rtpFd, rhs.rtcpFd, rhs.modemId);
  }
  inline bool operator<=(const LocalEndPoint& rhs) const {
    return std::tie(rtpFd, rtcpFd, modemId) <= std::tie(rhs.rtpFd, rhs.rtcpFd, rhs.modemId);
  }
  inline bool operator==(const LocalEndPoint& rhs) const {
    return std::tie(rtpFd, rtcpFd, modemId) == std::tie(rhs.rtpFd, rhs.rtcpFd, rhs.modemId);
  }
  inline bool operator>(const LocalEndPoint& rhs) const {
    return std::tie(rtpFd, rtcpFd, modemId) > std::tie(rhs.rtpFd, rhs.rtcpFd, rhs.modemId);
  }
  inline bool operator>=(const LocalEndPoint& rhs) const {
    return std::tie(rtpFd, rtcpFd, modemId) >= std::tie(rhs.rtpFd, rhs.rtcpFd, rhs.modemId);
  }

  static const ::ndk::parcelable_stability_t _aidl_stability = ::ndk::STABILITY_VINTF;
  inline std::string toString() const {
    std::ostringstream os;
    os << "LocalEndPoint{";
    os << "rtpFd: " << ::android::internal::ToString(rtpFd);
    os << ", rtcpFd: " << ::android::internal::ToString(rtcpFd);
    os << ", modemId: " << ::android::internal::ToString(modemId);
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
