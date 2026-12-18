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
class RtpHeaderExtension {
public:
  typedef std::false_type fixed_size;
  static const char* descriptor;

  int32_t localId = 0;
  std::vector<uint8_t> data;

  binder_status_t readFromParcel(const AParcel* parcel);
  binder_status_t writeToParcel(AParcel* parcel) const;

  inline bool operator!=(const RtpHeaderExtension& rhs) const {
    return std::tie(localId, data) != std::tie(rhs.localId, rhs.data);
  }
  inline bool operator<(const RtpHeaderExtension& rhs) const {
    return std::tie(localId, data) < std::tie(rhs.localId, rhs.data);
  }
  inline bool operator<=(const RtpHeaderExtension& rhs) const {
    return std::tie(localId, data) <= std::tie(rhs.localId, rhs.data);
  }
  inline bool operator==(const RtpHeaderExtension& rhs) const {
    return std::tie(localId, data) == std::tie(rhs.localId, rhs.data);
  }
  inline bool operator>(const RtpHeaderExtension& rhs) const {
    return std::tie(localId, data) > std::tie(rhs.localId, rhs.data);
  }
  inline bool operator>=(const RtpHeaderExtension& rhs) const {
    return std::tie(localId, data) >= std::tie(rhs.localId, rhs.data);
  }

  static const ::ndk::parcelable_stability_t _aidl_stability = ::ndk::STABILITY_VINTF;
  inline std::string toString() const {
    std::ostringstream os;
    os << "RtpHeaderExtension{";
    os << "localId: " << ::android::internal::ToString(localId);
    os << ", data: " << ::android::internal::ToString(data);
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
