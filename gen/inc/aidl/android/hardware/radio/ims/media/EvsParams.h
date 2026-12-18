#pragma once

#include <cstdint>
#include <memory>
#include <optional>
#include <string>
#include <vector>
#include <android/binder_interface_utils.h>
#include <android/binder_parcelable_utils.h>
#include <android/binder_to_string.h>
#include <aidl/android/hardware/radio/ims/media/EvsBandwidth.h>
#include <aidl/android/hardware/radio/ims/media/EvsMode.h>
#ifdef BINDER_STABILITY_SUPPORT
#include <android/binder_stability.h>
#endif  // BINDER_STABILITY_SUPPORT

namespace aidl {
namespace android {
namespace hardware {
namespace radio {
namespace ims {
namespace media {
class EvsParams {
public:
  typedef std::false_type fixed_size;
  static const char* descriptor;

  ::aidl::android::hardware::radio::ims::media::EvsBandwidth bandwidth = ::aidl::android::hardware::radio::ims::media::EvsBandwidth(0);
  ::aidl::android::hardware::radio::ims::media::EvsMode evsMode = ::aidl::android::hardware::radio::ims::media::EvsMode(0);
  int8_t channelAwareMode = 0;
  bool useHeaderFullOnly = false;
  bool useEvsModeSwitch = false;
  int8_t codecModeRequest = 0;

  binder_status_t readFromParcel(const AParcel* parcel);
  binder_status_t writeToParcel(AParcel* parcel) const;

  inline bool operator!=(const EvsParams& rhs) const {
    return std::tie(bandwidth, evsMode, channelAwareMode, useHeaderFullOnly, useEvsModeSwitch, codecModeRequest) != std::tie(rhs.bandwidth, rhs.evsMode, rhs.channelAwareMode, rhs.useHeaderFullOnly, rhs.useEvsModeSwitch, rhs.codecModeRequest);
  }
  inline bool operator<(const EvsParams& rhs) const {
    return std::tie(bandwidth, evsMode, channelAwareMode, useHeaderFullOnly, useEvsModeSwitch, codecModeRequest) < std::tie(rhs.bandwidth, rhs.evsMode, rhs.channelAwareMode, rhs.useHeaderFullOnly, rhs.useEvsModeSwitch, rhs.codecModeRequest);
  }
  inline bool operator<=(const EvsParams& rhs) const {
    return std::tie(bandwidth, evsMode, channelAwareMode, useHeaderFullOnly, useEvsModeSwitch, codecModeRequest) <= std::tie(rhs.bandwidth, rhs.evsMode, rhs.channelAwareMode, rhs.useHeaderFullOnly, rhs.useEvsModeSwitch, rhs.codecModeRequest);
  }
  inline bool operator==(const EvsParams& rhs) const {
    return std::tie(bandwidth, evsMode, channelAwareMode, useHeaderFullOnly, useEvsModeSwitch, codecModeRequest) == std::tie(rhs.bandwidth, rhs.evsMode, rhs.channelAwareMode, rhs.useHeaderFullOnly, rhs.useEvsModeSwitch, rhs.codecModeRequest);
  }
  inline bool operator>(const EvsParams& rhs) const {
    return std::tie(bandwidth, evsMode, channelAwareMode, useHeaderFullOnly, useEvsModeSwitch, codecModeRequest) > std::tie(rhs.bandwidth, rhs.evsMode, rhs.channelAwareMode, rhs.useHeaderFullOnly, rhs.useEvsModeSwitch, rhs.codecModeRequest);
  }
  inline bool operator>=(const EvsParams& rhs) const {
    return std::tie(bandwidth, evsMode, channelAwareMode, useHeaderFullOnly, useEvsModeSwitch, codecModeRequest) >= std::tie(rhs.bandwidth, rhs.evsMode, rhs.channelAwareMode, rhs.useHeaderFullOnly, rhs.useEvsModeSwitch, rhs.codecModeRequest);
  }

  static const ::ndk::parcelable_stability_t _aidl_stability = ::ndk::STABILITY_VINTF;
  inline std::string toString() const {
    std::ostringstream os;
    os << "EvsParams{";
    os << "bandwidth: " << ::android::internal::ToString(bandwidth);
    os << ", evsMode: " << ::android::internal::ToString(evsMode);
    os << ", channelAwareMode: " << ::android::internal::ToString(channelAwareMode);
    os << ", useHeaderFullOnly: " << ::android::internal::ToString(useHeaderFullOnly);
    os << ", useEvsModeSwitch: " << ::android::internal::ToString(useEvsModeSwitch);
    os << ", codecModeRequest: " << ::android::internal::ToString(codecModeRequest);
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
