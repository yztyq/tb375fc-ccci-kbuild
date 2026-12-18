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
class MediaQualityThreshold {
public:
  typedef std::false_type fixed_size;
  static const char* descriptor;

  std::vector<int32_t> rtpInactivityTimerMillis;
  int32_t rtcpInactivityTimerMillis = 0;
  int32_t rtpPacketLossDurationMillis = 0;
  int32_t rtpHysteresisTimeInMillis = 0;
  std::vector<int32_t> rtpPacketLossRate;
  std::vector<int32_t> rtpJitterMillis;
  bool notifyCurrentStatus = false;

  binder_status_t readFromParcel(const AParcel* parcel);
  binder_status_t writeToParcel(AParcel* parcel) const;

  inline bool operator!=(const MediaQualityThreshold& rhs) const {
    return std::tie(rtpInactivityTimerMillis, rtcpInactivityTimerMillis, rtpPacketLossDurationMillis, rtpHysteresisTimeInMillis, rtpPacketLossRate, rtpJitterMillis, notifyCurrentStatus) != std::tie(rhs.rtpInactivityTimerMillis, rhs.rtcpInactivityTimerMillis, rhs.rtpPacketLossDurationMillis, rhs.rtpHysteresisTimeInMillis, rhs.rtpPacketLossRate, rhs.rtpJitterMillis, rhs.notifyCurrentStatus);
  }
  inline bool operator<(const MediaQualityThreshold& rhs) const {
    return std::tie(rtpInactivityTimerMillis, rtcpInactivityTimerMillis, rtpPacketLossDurationMillis, rtpHysteresisTimeInMillis, rtpPacketLossRate, rtpJitterMillis, notifyCurrentStatus) < std::tie(rhs.rtpInactivityTimerMillis, rhs.rtcpInactivityTimerMillis, rhs.rtpPacketLossDurationMillis, rhs.rtpHysteresisTimeInMillis, rhs.rtpPacketLossRate, rhs.rtpJitterMillis, rhs.notifyCurrentStatus);
  }
  inline bool operator<=(const MediaQualityThreshold& rhs) const {
    return std::tie(rtpInactivityTimerMillis, rtcpInactivityTimerMillis, rtpPacketLossDurationMillis, rtpHysteresisTimeInMillis, rtpPacketLossRate, rtpJitterMillis, notifyCurrentStatus) <= std::tie(rhs.rtpInactivityTimerMillis, rhs.rtcpInactivityTimerMillis, rhs.rtpPacketLossDurationMillis, rhs.rtpHysteresisTimeInMillis, rhs.rtpPacketLossRate, rhs.rtpJitterMillis, rhs.notifyCurrentStatus);
  }
  inline bool operator==(const MediaQualityThreshold& rhs) const {
    return std::tie(rtpInactivityTimerMillis, rtcpInactivityTimerMillis, rtpPacketLossDurationMillis, rtpHysteresisTimeInMillis, rtpPacketLossRate, rtpJitterMillis, notifyCurrentStatus) == std::tie(rhs.rtpInactivityTimerMillis, rhs.rtcpInactivityTimerMillis, rhs.rtpPacketLossDurationMillis, rhs.rtpHysteresisTimeInMillis, rhs.rtpPacketLossRate, rhs.rtpJitterMillis, rhs.notifyCurrentStatus);
  }
  inline bool operator>(const MediaQualityThreshold& rhs) const {
    return std::tie(rtpInactivityTimerMillis, rtcpInactivityTimerMillis, rtpPacketLossDurationMillis, rtpHysteresisTimeInMillis, rtpPacketLossRate, rtpJitterMillis, notifyCurrentStatus) > std::tie(rhs.rtpInactivityTimerMillis, rhs.rtcpInactivityTimerMillis, rhs.rtpPacketLossDurationMillis, rhs.rtpHysteresisTimeInMillis, rhs.rtpPacketLossRate, rhs.rtpJitterMillis, rhs.notifyCurrentStatus);
  }
  inline bool operator>=(const MediaQualityThreshold& rhs) const {
    return std::tie(rtpInactivityTimerMillis, rtcpInactivityTimerMillis, rtpPacketLossDurationMillis, rtpHysteresisTimeInMillis, rtpPacketLossRate, rtpJitterMillis, notifyCurrentStatus) >= std::tie(rhs.rtpInactivityTimerMillis, rhs.rtcpInactivityTimerMillis, rhs.rtpPacketLossDurationMillis, rhs.rtpHysteresisTimeInMillis, rhs.rtpPacketLossRate, rhs.rtpJitterMillis, rhs.notifyCurrentStatus);
  }

  static const ::ndk::parcelable_stability_t _aidl_stability = ::ndk::STABILITY_VINTF;
  inline std::string toString() const {
    std::ostringstream os;
    os << "MediaQualityThreshold{";
    os << "rtpInactivityTimerMillis: " << ::android::internal::ToString(rtpInactivityTimerMillis);
    os << ", rtcpInactivityTimerMillis: " << ::android::internal::ToString(rtcpInactivityTimerMillis);
    os << ", rtpPacketLossDurationMillis: " << ::android::internal::ToString(rtpPacketLossDurationMillis);
    os << ", rtpHysteresisTimeInMillis: " << ::android::internal::ToString(rtpHysteresisTimeInMillis);
    os << ", rtpPacketLossRate: " << ::android::internal::ToString(rtpPacketLossRate);
    os << ", rtpJitterMillis: " << ::android::internal::ToString(rtpJitterMillis);
    os << ", notifyCurrentStatus: " << ::android::internal::ToString(notifyCurrentStatus);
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
