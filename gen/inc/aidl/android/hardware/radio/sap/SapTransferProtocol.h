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
enum class SapTransferProtocol : int32_t {
  T0 = 0,
  T1 = 1,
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
[[nodiscard]] static inline std::string toString(SapTransferProtocol val) {
  switch(val) {
  case SapTransferProtocol::T0:
    return "T0";
  case SapTransferProtocol::T1:
    return "T1";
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
constexpr inline std::array<aidl::android::hardware::radio::sap::SapTransferProtocol, 2> enum_values<aidl::android::hardware::radio::sap::SapTransferProtocol> = {
  aidl::android::hardware::radio::sap::SapTransferProtocol::T0,
  aidl::android::hardware::radio::sap::SapTransferProtocol::T1,
};
#pragma clang diagnostic pop
}  // namespace internal
}  // namespace ndk
