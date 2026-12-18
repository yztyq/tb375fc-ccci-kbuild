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
class DtmfParams {
public:
  typedef std::false_type fixed_size;
  static const char* descriptor;

  int8_t rxPayloadTypeNumber = 0;
  int8_t txPayloadTypeNumber = 0;
  int8_t samplingRateKHz = 0;

  binder_status_t readFromParcel(const AParcel* parcel);
  binder_status_t writeToParcel(AParcel* parcel) const;

  inline bool operator!=(const DtmfParams& rhs) const {
    return std::tie(rxPayloadTypeNumber, txPayloadTypeNumber, samplingRateKHz) != std::tie(rhs.rxPayloadTypeNumber, rhs.txPayloadTypeNumber, rhs.samplingRateKHz);
  }
  inline bool operator<(const DtmfParams& rhs) const {
    return std::tie(rxPayloadTypeNumber, txPayloadTypeNumber, samplingRateKHz) < std::tie(rhs.rxPayloadTypeNumber, rhs.txPayloadTypeNumber, rhs.samplingRateKHz);
  }
  inline bool operator<=(const DtmfParams& rhs) const {
    return std::tie(rxPayloadTypeNumber, txPayloadTypeNumber, samplingRateKHz) <= std::tie(rhs.rxPayloadTypeNumber, rhs.txPayloadTypeNumber, rhs.samplingRateKHz);
  }
  inline bool operator==(const DtmfParams& rhs) const {
    return std::tie(rxPayloadTypeNumber, txPayloadTypeNumber, samplingRateKHz) == std::tie(rhs.rxPayloadTypeNumber, rhs.txPayloadTypeNumber, rhs.samplingRateKHz);
  }
  inline bool operator>(const DtmfParams& rhs) const {
    return std::tie(rxPayloadTypeNumber, txPayloadTypeNumber, samplingRateKHz) > std::tie(rhs.rxPayloadTypeNumber, rhs.txPayloadTypeNumber, rhs.samplingRateKHz);
  }
  inline bool operator>=(const DtmfParams& rhs) const {
    return std::tie(rxPayloadTypeNumber, txPayloadTypeNumber, samplingRateKHz) >= std::tie(rhs.rxPayloadTypeNumber, rhs.txPayloadTypeNumber, rhs.samplingRateKHz);
  }

  static const ::ndk::parcelable_stability_t _aidl_stability = ::ndk::STABILITY_VINTF;
  inline std::string toString() const {
    std::ostringstream os;
    os << "DtmfParams{";
    os << "rxPayloadTypeNumber: " << ::android::internal::ToString(rxPayloadTypeNumber);
    os << ", txPayloadTypeNumber: " << ::android::internal::ToString(txPayloadTypeNumber);
    os << ", samplingRateKHz: " << ::android::internal::ToString(samplingRateKHz);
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
