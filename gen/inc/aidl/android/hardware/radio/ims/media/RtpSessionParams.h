#pragma once

#include <cstdint>
#include <memory>
#include <optional>
#include <string>
#include <vector>
#include <android/binder_interface_utils.h>
#include <android/binder_parcelable_utils.h>
#include <android/binder_to_string.h>
#include <aidl/android/hardware/radio/ims/media/CodecParams.h>
#include <aidl/android/hardware/radio/ims/media/DtmfParams.h>
#ifdef BINDER_STABILITY_SUPPORT
#include <android/binder_stability.h>
#endif  // BINDER_STABILITY_SUPPORT

namespace aidl::android::hardware::radio::ims::media {
class CodecParams;
class DtmfParams;
}  // namespace aidl::android::hardware::radio::ims::media
namespace aidl {
namespace android {
namespace hardware {
namespace radio {
namespace ims {
namespace media {
class RtpSessionParams {
public:
  typedef std::false_type fixed_size;
  static const char* descriptor;

  int8_t pTimeMillis = 0;
  int32_t maxPtimeMillis = 0;
  int8_t dscp = 0;
  ::aidl::android::hardware::radio::ims::media::DtmfParams dtmfParams;
  ::aidl::android::hardware::radio::ims::media::CodecParams codecParams;

  binder_status_t readFromParcel(const AParcel* parcel);
  binder_status_t writeToParcel(AParcel* parcel) const;

  inline bool operator!=(const RtpSessionParams& rhs) const {
    return std::tie(pTimeMillis, maxPtimeMillis, dscp, dtmfParams, codecParams) != std::tie(rhs.pTimeMillis, rhs.maxPtimeMillis, rhs.dscp, rhs.dtmfParams, rhs.codecParams);
  }
  inline bool operator<(const RtpSessionParams& rhs) const {
    return std::tie(pTimeMillis, maxPtimeMillis, dscp, dtmfParams, codecParams) < std::tie(rhs.pTimeMillis, rhs.maxPtimeMillis, rhs.dscp, rhs.dtmfParams, rhs.codecParams);
  }
  inline bool operator<=(const RtpSessionParams& rhs) const {
    return std::tie(pTimeMillis, maxPtimeMillis, dscp, dtmfParams, codecParams) <= std::tie(rhs.pTimeMillis, rhs.maxPtimeMillis, rhs.dscp, rhs.dtmfParams, rhs.codecParams);
  }
  inline bool operator==(const RtpSessionParams& rhs) const {
    return std::tie(pTimeMillis, maxPtimeMillis, dscp, dtmfParams, codecParams) == std::tie(rhs.pTimeMillis, rhs.maxPtimeMillis, rhs.dscp, rhs.dtmfParams, rhs.codecParams);
  }
  inline bool operator>(const RtpSessionParams& rhs) const {
    return std::tie(pTimeMillis, maxPtimeMillis, dscp, dtmfParams, codecParams) > std::tie(rhs.pTimeMillis, rhs.maxPtimeMillis, rhs.dscp, rhs.dtmfParams, rhs.codecParams);
  }
  inline bool operator>=(const RtpSessionParams& rhs) const {
    return std::tie(pTimeMillis, maxPtimeMillis, dscp, dtmfParams, codecParams) >= std::tie(rhs.pTimeMillis, rhs.maxPtimeMillis, rhs.dscp, rhs.dtmfParams, rhs.codecParams);
  }

  static const ::ndk::parcelable_stability_t _aidl_stability = ::ndk::STABILITY_VINTF;
  inline std::string toString() const {
    std::ostringstream os;
    os << "RtpSessionParams{";
    os << "pTimeMillis: " << ::android::internal::ToString(pTimeMillis);
    os << ", maxPtimeMillis: " << ::android::internal::ToString(maxPtimeMillis);
    os << ", dscp: " << ::android::internal::ToString(dscp);
    os << ", dtmfParams: " << ::android::internal::ToString(dtmfParams);
    os << ", codecParams: " << ::android::internal::ToString(codecParams);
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
