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
enum class RtcpXrReportBlockType : int32_t {
  RTCPXR_NONE = 0,
  RTCPXR_LOSS_RLE_REPORT_BLOCK = 1,
  RTCPXR_DUPLICATE_RLE_REPORT_BLOCK = 2,
  RTCPXR_PACKET_RECEIPT_TIMES_REPORT_BLOCK = 4,
  RTCPXR_RECEIVER_REFERENCE_TIME_REPORT_BLOCK = 8,
  RTCPXR_DLRR_REPORT_BLOCK = 16,
  RTCPXR_STATISTICS_SUMMARY_REPORT_BLOCK = 32,
  RTCPXR_VOIP_METRICS_REPORT_BLOCK = 64,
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
[[nodiscard]] static inline std::string toString(RtcpXrReportBlockType val) {
  switch(val) {
  case RtcpXrReportBlockType::RTCPXR_NONE:
    return "RTCPXR_NONE";
  case RtcpXrReportBlockType::RTCPXR_LOSS_RLE_REPORT_BLOCK:
    return "RTCPXR_LOSS_RLE_REPORT_BLOCK";
  case RtcpXrReportBlockType::RTCPXR_DUPLICATE_RLE_REPORT_BLOCK:
    return "RTCPXR_DUPLICATE_RLE_REPORT_BLOCK";
  case RtcpXrReportBlockType::RTCPXR_PACKET_RECEIPT_TIMES_REPORT_BLOCK:
    return "RTCPXR_PACKET_RECEIPT_TIMES_REPORT_BLOCK";
  case RtcpXrReportBlockType::RTCPXR_RECEIVER_REFERENCE_TIME_REPORT_BLOCK:
    return "RTCPXR_RECEIVER_REFERENCE_TIME_REPORT_BLOCK";
  case RtcpXrReportBlockType::RTCPXR_DLRR_REPORT_BLOCK:
    return "RTCPXR_DLRR_REPORT_BLOCK";
  case RtcpXrReportBlockType::RTCPXR_STATISTICS_SUMMARY_REPORT_BLOCK:
    return "RTCPXR_STATISTICS_SUMMARY_REPORT_BLOCK";
  case RtcpXrReportBlockType::RTCPXR_VOIP_METRICS_REPORT_BLOCK:
    return "RTCPXR_VOIP_METRICS_REPORT_BLOCK";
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
constexpr inline std::array<aidl::android::hardware::radio::ims::media::RtcpXrReportBlockType, 8> enum_values<aidl::android::hardware::radio::ims::media::RtcpXrReportBlockType> = {
  aidl::android::hardware::radio::ims::media::RtcpXrReportBlockType::RTCPXR_NONE,
  aidl::android::hardware::radio::ims::media::RtcpXrReportBlockType::RTCPXR_LOSS_RLE_REPORT_BLOCK,
  aidl::android::hardware::radio::ims::media::RtcpXrReportBlockType::RTCPXR_DUPLICATE_RLE_REPORT_BLOCK,
  aidl::android::hardware::radio::ims::media::RtcpXrReportBlockType::RTCPXR_PACKET_RECEIPT_TIMES_REPORT_BLOCK,
  aidl::android::hardware::radio::ims::media::RtcpXrReportBlockType::RTCPXR_RECEIVER_REFERENCE_TIME_REPORT_BLOCK,
  aidl::android::hardware::radio::ims::media::RtcpXrReportBlockType::RTCPXR_DLRR_REPORT_BLOCK,
  aidl::android::hardware::radio::ims::media::RtcpXrReportBlockType::RTCPXR_STATISTICS_SUMMARY_REPORT_BLOCK,
  aidl::android::hardware::radio::ims::media::RtcpXrReportBlockType::RTCPXR_VOIP_METRICS_REPORT_BLOCK,
};
#pragma clang diagnostic pop
}  // namespace internal
}  // namespace ndk
