#pragma once

#include <cstdint>
#include <memory>
#include <optional>
#include <string>
#include <vector>
#include <android/binder_interface_utils.h>
#include <android/binder_parcelable_utils.h>
#include <android/binder_to_string.h>
#include <aidl/android/hardware/radio/AccessNetwork.h>
#include <aidl/android/hardware/radio/ims/media/AnbrMode.h>
#include <aidl/android/hardware/radio/ims/media/RtcpConfig.h>
#include <aidl/android/hardware/radio/ims/media/RtpAddress.h>
#include <aidl/android/hardware/radio/ims/media/RtpSessionParams.h>
#ifdef BINDER_STABILITY_SUPPORT
#include <android/binder_stability.h>
#endif  // BINDER_STABILITY_SUPPORT

namespace aidl::android::hardware::radio::ims::media {
class AnbrMode;
class RtcpConfig;
class RtpAddress;
class RtpSessionParams;
}  // namespace aidl::android::hardware::radio::ims::media
namespace aidl {
namespace android {
namespace hardware {
namespace radio {
namespace ims {
namespace media {
class RtpConfig {
public:
  typedef std::false_type fixed_size;
  static const char* descriptor;

  int32_t direction = 0;
  ::aidl::android::hardware::radio::AccessNetwork accessNetwork = ::aidl::android::hardware::radio::AccessNetwork(0);
  ::aidl::android::hardware::radio::ims::media::RtpAddress remoteAddress;
  ::aidl::android::hardware::radio::ims::media::RtpSessionParams sessionParams;
  ::aidl::android::hardware::radio::ims::media::RtcpConfig rtcpConfig;
  ::aidl::android::hardware::radio::ims::media::AnbrMode anbrModeParams;

  binder_status_t readFromParcel(const AParcel* parcel);
  binder_status_t writeToParcel(AParcel* parcel) const;

  inline bool operator!=(const RtpConfig& rhs) const {
    return std::tie(direction, accessNetwork, remoteAddress, sessionParams, rtcpConfig, anbrModeParams) != std::tie(rhs.direction, rhs.accessNetwork, rhs.remoteAddress, rhs.sessionParams, rhs.rtcpConfig, rhs.anbrModeParams);
  }
  inline bool operator<(const RtpConfig& rhs) const {
    return std::tie(direction, accessNetwork, remoteAddress, sessionParams, rtcpConfig, anbrModeParams) < std::tie(rhs.direction, rhs.accessNetwork, rhs.remoteAddress, rhs.sessionParams, rhs.rtcpConfig, rhs.anbrModeParams);
  }
  inline bool operator<=(const RtpConfig& rhs) const {
    return std::tie(direction, accessNetwork, remoteAddress, sessionParams, rtcpConfig, anbrModeParams) <= std::tie(rhs.direction, rhs.accessNetwork, rhs.remoteAddress, rhs.sessionParams, rhs.rtcpConfig, rhs.anbrModeParams);
  }
  inline bool operator==(const RtpConfig& rhs) const {
    return std::tie(direction, accessNetwork, remoteAddress, sessionParams, rtcpConfig, anbrModeParams) == std::tie(rhs.direction, rhs.accessNetwork, rhs.remoteAddress, rhs.sessionParams, rhs.rtcpConfig, rhs.anbrModeParams);
  }
  inline bool operator>(const RtpConfig& rhs) const {
    return std::tie(direction, accessNetwork, remoteAddress, sessionParams, rtcpConfig, anbrModeParams) > std::tie(rhs.direction, rhs.accessNetwork, rhs.remoteAddress, rhs.sessionParams, rhs.rtcpConfig, rhs.anbrModeParams);
  }
  inline bool operator>=(const RtpConfig& rhs) const {
    return std::tie(direction, accessNetwork, remoteAddress, sessionParams, rtcpConfig, anbrModeParams) >= std::tie(rhs.direction, rhs.accessNetwork, rhs.remoteAddress, rhs.sessionParams, rhs.rtcpConfig, rhs.anbrModeParams);
  }

  static const ::ndk::parcelable_stability_t _aidl_stability = ::ndk::STABILITY_VINTF;
  inline std::string toString() const {
    std::ostringstream os;
    os << "RtpConfig{";
    os << "direction: " << ::android::internal::ToString(direction);
    os << ", accessNetwork: " << ::android::internal::ToString(accessNetwork);
    os << ", remoteAddress: " << ::android::internal::ToString(remoteAddress);
    os << ", sessionParams: " << ::android::internal::ToString(sessionParams);
    os << ", rtcpConfig: " << ::android::internal::ToString(rtcpConfig);
    os << ", anbrModeParams: " << ::android::internal::ToString(anbrModeParams);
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
