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
enum class SapResultCode : int32_t {
  SUCCESS = 0,
  GENERIC_FAILURE = 1,
  CARD_NOT_ACCESSSIBLE = 2,
  CARD_ALREADY_POWERED_OFF = 3,
  CARD_REMOVED = 4,
  CARD_ALREADY_POWERED_ON = 5,
  DATA_NOT_AVAILABLE = 6,
  NOT_SUPPORTED = 7,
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
[[nodiscard]] static inline std::string toString(SapResultCode val) {
  switch(val) {
  case SapResultCode::SUCCESS:
    return "SUCCESS";
  case SapResultCode::GENERIC_FAILURE:
    return "GENERIC_FAILURE";
  case SapResultCode::CARD_NOT_ACCESSSIBLE:
    return "CARD_NOT_ACCESSSIBLE";
  case SapResultCode::CARD_ALREADY_POWERED_OFF:
    return "CARD_ALREADY_POWERED_OFF";
  case SapResultCode::CARD_REMOVED:
    return "CARD_REMOVED";
  case SapResultCode::CARD_ALREADY_POWERED_ON:
    return "CARD_ALREADY_POWERED_ON";
  case SapResultCode::DATA_NOT_AVAILABLE:
    return "DATA_NOT_AVAILABLE";
  case SapResultCode::NOT_SUPPORTED:
    return "NOT_SUPPORTED";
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
constexpr inline std::array<aidl::android::hardware::radio::sap::SapResultCode, 8> enum_values<aidl::android::hardware::radio::sap::SapResultCode> = {
  aidl::android::hardware::radio::sap::SapResultCode::SUCCESS,
  aidl::android::hardware::radio::sap::SapResultCode::GENERIC_FAILURE,
  aidl::android::hardware::radio::sap::SapResultCode::CARD_NOT_ACCESSSIBLE,
  aidl::android::hardware::radio::sap::SapResultCode::CARD_ALREADY_POWERED_OFF,
  aidl::android::hardware::radio::sap::SapResultCode::CARD_REMOVED,
  aidl::android::hardware::radio::sap::SapResultCode::CARD_ALREADY_POWERED_ON,
  aidl::android::hardware::radio::sap::SapResultCode::DATA_NOT_AVAILABLE,
  aidl::android::hardware::radio::sap::SapResultCode::NOT_SUPPORTED,
};
#pragma clang diagnostic pop
}  // namespace internal
}  // namespace ndk
