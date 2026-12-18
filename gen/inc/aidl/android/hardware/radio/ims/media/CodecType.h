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
namespace ims {
namespace media {
enum class CodecType : int32_t {
  AMR = 1,
  AMR_WB = 2,
  EVS = 4,
  PCMA = 8,
  PCMU = 16,
};

}  // namespace media
}  // namespace ims
}  // namespace radio
}  // namespace hardware
}  // namespace android
}  // namespace aidl
namespace aidl {
namespace android {
namespace hardware {
namespace radio {
namespace ims {
namespace media {
[[nodiscard]] static inline std::string toString(CodecType val) {
  switch(val) {
  case CodecType::AMR:
    return "AMR";
  case CodecType::AMR_WB:
    return "AMR_WB";
  case CodecType::EVS:
    return "EVS";
  case CodecType::PCMA:
    return "PCMA";
  case CodecType::PCMU:
    return "PCMU";
  default:
    return std::to_string(static_cast<int32_t>(val));
  }
}
}  // namespace media
}  // namespace ims
}  // namespace radio
}  // namespace hardware
}  // namespace android
}  // namespace aidl
namespace ndk {
namespace internal {
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wc++17-extensions"
template <>
constexpr inline std::array<aidl::android::hardware::radio::ims::media::CodecType, 5> enum_values<aidl::android::hardware::radio::ims::media::CodecType> = {
  aidl::android::hardware::radio::ims::media::CodecType::AMR,
  aidl::android::hardware::radio::ims::media::CodecType::AMR_WB,
  aidl::android::hardware::radio::ims::media::CodecType::EVS,
  aidl::android::hardware::radio::ims::media::CodecType::PCMA,
  aidl::android::hardware::radio::ims::media::CodecType::PCMU,
};
#pragma clang diagnostic pop
}  // namespace internal
}  // namespace ndk
