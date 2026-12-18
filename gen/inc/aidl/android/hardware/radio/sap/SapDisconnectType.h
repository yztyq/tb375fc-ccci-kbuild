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
enum class SapDisconnectType : int32_t {
  GRACEFUL = 0,
  IMMEDIATE = 1,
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
[[nodiscard]] static inline std::string toString(SapDisconnectType val) {
  switch(val) {
  case SapDisconnectType::GRACEFUL:
    return "GRACEFUL";
  case SapDisconnectType::IMMEDIATE:
    return "IMMEDIATE";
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
constexpr inline std::array<aidl::android::hardware::radio::sap::SapDisconnectType, 2> enum_values<aidl::android::hardware::radio::sap::SapDisconnectType> = {
  aidl::android::hardware::radio::sap::SapDisconnectType::GRACEFUL,
  aidl::android::hardware::radio::sap::SapDisconnectType::IMMEDIATE,
};
#pragma clang diagnostic pop
}  // namespace internal
}  // namespace ndk
