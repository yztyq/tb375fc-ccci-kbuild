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
enum class SapConnectRsp : int32_t {
  SUCCESS = 0,
  CONNECT_FAILURE = 1,
  MSG_SIZE_TOO_LARGE = 2,
  MSG_SIZE_TOO_SMALL = 3,
  CONNECT_OK_CALL_ONGOING = 4,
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
[[nodiscard]] static inline std::string toString(SapConnectRsp val) {
  switch(val) {
  case SapConnectRsp::SUCCESS:
    return "SUCCESS";
  case SapConnectRsp::CONNECT_FAILURE:
    return "CONNECT_FAILURE";
  case SapConnectRsp::MSG_SIZE_TOO_LARGE:
    return "MSG_SIZE_TOO_LARGE";
  case SapConnectRsp::MSG_SIZE_TOO_SMALL:
    return "MSG_SIZE_TOO_SMALL";
  case SapConnectRsp::CONNECT_OK_CALL_ONGOING:
    return "CONNECT_OK_CALL_ONGOING";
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
constexpr inline std::array<aidl::android::hardware::radio::sap::SapConnectRsp, 5> enum_values<aidl::android::hardware::radio::sap::SapConnectRsp> = {
  aidl::android::hardware::radio::sap::SapConnectRsp::SUCCESS,
  aidl::android::hardware::radio::sap::SapConnectRsp::CONNECT_FAILURE,
  aidl::android::hardware::radio::sap::SapConnectRsp::MSG_SIZE_TOO_LARGE,
  aidl::android::hardware::radio::sap::SapConnectRsp::MSG_SIZE_TOO_SMALL,
  aidl::android::hardware::radio::sap::SapConnectRsp::CONNECT_OK_CALL_ONGOING,
};
#pragma clang diagnostic pop
}  // namespace internal
}  // namespace ndk
