#pragma once

#include <cstdint>
#include <memory>
#include <optional>
#include <string>
#include <vector>
#include <android/binder_interface_utils.h>
#include <android/binder_parcelable_utils.h>
#include <android/binder_to_string.h>
#include <aidl/android/hardware/radio/ims/media/AmrMode.h>
#ifdef BINDER_STABILITY_SUPPORT
#include <android/binder_stability.h>
#endif  // BINDER_STABILITY_SUPPORT

namespace aidl {
namespace android {
namespace hardware {
namespace radio {
namespace ims {
namespace media {
class AmrParams {
public:
  typedef std::false_type fixed_size;
  static const char* descriptor;

  ::aidl::android::hardware::radio::ims::media::AmrMode amrMode = ::aidl::android::hardware::radio::ims::media::AmrMode(0);
  bool octetAligned = false;
  int32_t maxRedundancyMillis = 0;

  binder_status_t readFromParcel(const AParcel* parcel);
  binder_status_t writeToParcel(AParcel* parcel) const;

  inline bool operator!=(const AmrParams& rhs) const {
    return std::tie(amrMode, octetAligned, maxRedundancyMillis) != std::tie(rhs.amrMode, rhs.octetAligned, rhs.maxRedundancyMillis);
  }
  inline bool operator<(const AmrParams& rhs) const {
    return std::tie(amrMode, octetAligned, maxRedundancyMillis) < std::tie(rhs.amrMode, rhs.octetAligned, rhs.maxRedundancyMillis);
  }
  inline bool operator<=(const AmrParams& rhs) const {
    return std::tie(amrMode, octetAligned, maxRedundancyMillis) <= std::tie(rhs.amrMode, rhs.octetAligned, rhs.maxRedundancyMillis);
  }
  inline bool operator==(const AmrParams& rhs) const {
    return std::tie(amrMode, octetAligned, maxRedundancyMillis) == std::tie(rhs.amrMode, rhs.octetAligned, rhs.maxRedundancyMillis);
  }
  inline bool operator>(const AmrParams& rhs) const {
    return std::tie(amrMode, octetAligned, maxRedundancyMillis) > std::tie(rhs.amrMode, rhs.octetAligned, rhs.maxRedundancyMillis);
  }
  inline bool operator>=(const AmrParams& rhs) const {
    return std::tie(amrMode, octetAligned, maxRedundancyMillis) >= std::tie(rhs.amrMode, rhs.octetAligned, rhs.maxRedundancyMillis);
  }

  static const ::ndk::parcelable_stability_t _aidl_stability = ::ndk::STABILITY_VINTF;
  inline std::string toString() const {
    std::ostringstream os;
    os << "AmrParams{";
    os << "amrMode: " << ::android::internal::ToString(amrMode);
    os << ", octetAligned: " << ::android::internal::ToString(octetAligned);
    os << ", maxRedundancyMillis: " << ::android::internal::ToString(maxRedundancyMillis);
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
