#pragma once

#include <array>
#include <cstdint>
#include <memory>
#include <optional>
#include <string>
#include <vector>
#include <android/binder_enums.h>
#ifdef BINDER_STABILITY_SUPPORT
#include <android/binder_stability.h>
#endif  // BINDER_STABILITY_SUPPORT

namespace aidl {
namespace android {
namespace hardware {
namespace radio {
namespace sap {
enum class SapStatus : int32_t {
  UNKNOWN_ERROR = 0,
  CARD_RESET = 1,
  CARD_NOT_ACCESSIBLE = 2,
  CARD_REMOVED = 3,
  CARD_INSERTED = 4,
  RECOVERED = 5,
};

}  // namespace sap
}  // namespace radio
}  // namespace hardware
}  // namespace android
}  // namespace aidl
namespace aidl {
namespace android {
namespace hardware {
namespace radio {
namespace sap {
[[nodiscard]] static inline std::string toString(SapStatus val) {
  switch(val) {
  case SapStatus::UNKNOWN_ERROR:
    return "UNKNOWN_ERROR";
  case SapStatus::CARD_RESET:
    return "CARD_RESET";
  case SapStatus::CARD_NOT_ACCESSIBLE:
    return "CARD_NOT_ACCESSIBLE";
  case SapStatus::CARD_REMOVED:
    return "CARD_REMOVED";
  case SapStatus::CARD_INSERTED:
    return "CARD_INSERTED";
  case SapStatus::RECOVERED:
    return "RECOVERED";
  default:
    return std::to_string(static_cast<int32_t>(val));
  }
}
}  // namespace sap
}  // namespace radio
}  // namespace hardware
}  // namespace android
}  // namespace aidl
namespace ndk {
namespace internal {
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wc++17-extensions"
template <>
constexpr inline std::array<aidl::android::hardware::radio::sap::SapStatus, 6> enum_values<aidl::android::hardware::radio::sap::SapStatus> = {
  aidl::android::hardware::radio::sap::SapStatus::UNKNOWN_ERROR,
  aidl::android::hardware::radio::sap::SapStatus::CARD_RESET,
  aidl::android::hardware::radio::sap::SapStatus::CARD_NOT_ACCESSIBLE,
  aidl::android::hardware::radio::sap::SapStatus::CARD_REMOVED,
  aidl::android::hardware::radio::sap::SapStatus::CARD_INSERTED,
  aidl::android::hardware::radio::sap::SapStatus::RECOVERED,
};
#pragma clang diagnostic pop
}  // namespace internal
}  // namespace ndk
