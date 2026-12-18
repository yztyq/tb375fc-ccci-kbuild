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
enum class SapApduType : int32_t {
  APDU = 0,
  APDU7816 = 1,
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
[[nodiscard]] static inline std::string toString(SapApduType val) {
  switch(val) {
  case SapApduType::APDU:
    return "APDU";
  case SapApduType::APDU7816:
    return "APDU7816";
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
constexpr inline std::array<aidl::android::hardware::radio::sap::SapApduType, 2> enum_values<aidl::android::hardware::radio::sap::SapApduType> = {
  aidl::android::hardware::radio::sap::SapApduType::APDU,
  aidl::android::hardware::radio::sap::SapApduType::APDU7816,
};
#pragma clang diagnostic pop
}  // namespace internal
}  // namespace ndk
