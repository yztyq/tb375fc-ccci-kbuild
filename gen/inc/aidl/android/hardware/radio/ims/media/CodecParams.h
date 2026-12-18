#pragma once

#include <cstdint>
#include <memory>
#include <optional>
#include <string>
#include <vector>
#include <android/binder_interface_utils.h>
#include <android/binder_parcelable_utils.h>
#include <android/binder_to_string.h>
#include <aidl/android/hardware/radio/ims/media/CodecSpecificParams.h>
#include <aidl/android/hardware/radio/ims/media/CodecType.h>
#ifdef BINDER_STABILITY_SUPPORT
#include <android/binder_stability.h>
#endif  // BINDER_STABILITY_SUPPORT

namespace aidl {
namespace android {
namespace hardware {
namespace radio {
namespace ims {
namespace media {
class CodecParams {
public:
  typedef std::false_type fixed_size;
  static const char* descriptor;

  ::aidl::android::hardware::radio::ims::media::CodecType codecType = ::aidl::android::hardware::radio::ims::media::CodecType(0);
  int8_t rxPayloadTypeNumber = 0;
  int8_t txPayloadTypeNumber = 0;
  int8_t samplingRateKHz = 0;
  bool dtxEnabled = false;
  ::aidl::android::hardware::radio::ims::media::CodecSpecificParams codecSpecificParams;

  binder_status_t readFromParcel(const AParcel* parcel);
  binder_status_t writeToParcel(AParcel* parcel) const;

  inline bool operator!=(const CodecParams& rhs) const {
    return std::tie(codecType, rxPayloadTypeNumber, txPayloadTypeNumber, samplingRateKHz, dtxEnabled, codecSpecificParams) != std::tie(rhs.codecType, rhs.rxPayloadTypeNumber, rhs.txPayloadTypeNumber, rhs.samplingRateKHz, rhs.dtxEnabled, rhs.codecSpecificParams);
  }
  inline bool operator<(const CodecParams& rhs) const {
    return std::tie(codecType, rxPayloadTypeNumber, txPayloadTypeNumber, samplingRateKHz, dtxEnabled, codecSpecificParams) < std::tie(rhs.codecType, rhs.rxPayloadTypeNumber, rhs.txPayloadTypeNumber, rhs.samplingRateKHz, rhs.dtxEnabled, rhs.codecSpecificParams);
  }
  inline bool operator<=(const CodecParams& rhs) const {
    return std::tie(codecType, rxPayloadTypeNumber, txPayloadTypeNumber, samplingRateKHz, dtxEnabled, codecSpecificParams) <= std::tie(rhs.codecType, rhs.rxPayloadTypeNumber, rhs.txPayloadTypeNumber, rhs.samplingRateKHz, rhs.dtxEnabled, rhs.codecSpecificParams);
  }
  inline bool operator==(const CodecParams& rhs) const {
    return std::tie(codecType, rxPayloadTypeNumber, txPayloadTypeNumber, samplingRateKHz, dtxEnabled, codecSpecificParams) == std::tie(rhs.codecType, rhs.rxPayloadTypeNumber, rhs.txPayloadTypeNumber, rhs.samplingRateKHz, rhs.dtxEnabled, rhs.codecSpecificParams);
  }
  inline bool operator>(const CodecParams& rhs) const {
    return std::tie(codecType, rxPayloadTypeNumber, txPayloadTypeNumber, samplingRateKHz, dtxEnabled, codecSpecificParams) > std::tie(rhs.codecType, rhs.rxPayloadTypeNumber, rhs.txPayloadTypeNumber, rhs.samplingRateKHz, rhs.dtxEnabled, rhs.codecSpecificParams);
  }
  inline bool operator>=(const CodecParams& rhs) const {
    return std::tie(codecType, rxPayloadTypeNumber, txPayloadTypeNumber, samplingRateKHz, dtxEnabled, codecSpecificParams) >= std::tie(rhs.codecType, rhs.rxPayloadTypeNumber, rhs.txPayloadTypeNumber, rhs.samplingRateKHz, rhs.dtxEnabled, rhs.codecSpecificParams);
  }

  static const ::ndk::parcelable_stability_t _aidl_stability = ::ndk::STABILITY_VINTF;
  inline std::string toString() const {
    std::ostringstream os;
    os << "CodecParams{";
    os << "codecType: " << ::android::internal::ToString(codecType);
    os << ", rxPayloadTypeNumber: " << ::android::internal::ToString(rxPayloadTypeNumber);
    os << ", txPayloadTypeNumber: " << ::android::internal::ToString(txPayloadTypeNumber);
    os << ", samplingRateKHz: " << ::android::internal::ToString(samplingRateKHz);
    os << ", dtxEnabled: " << ::android::internal::ToString(dtxEnabled);
    os << ", codecSpecificParams: " << ::android::internal::ToString(codecSpecificParams);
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
