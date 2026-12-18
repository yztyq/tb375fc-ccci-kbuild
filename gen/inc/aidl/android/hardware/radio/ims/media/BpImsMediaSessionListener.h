#pragma once

#include "aidl/android/hardware/radio/ims/media/IImsMediaSessionListener.h"

#include <android/binder_ibinder.h>

namespace aidl {
namespace android {
namespace hardware {
namespace radio {
namespace ims {
namespace media {
class BpImsMediaSessionListener : public ::ndk::BpCInterface<IImsMediaSessionListener> {
public:
  explicit BpImsMediaSessionListener(const ::ndk::SpAIBinder& binder);
  virtual ~BpImsMediaSessionListener();

  ::ndk::ScopedAStatus onModifySessionResponse(const ::aidl::android::hardware::radio::ims::media::RtpConfig& in_config, ::aidl::android::hardware::radio::ims::media::RtpError in_error) override;
  ::ndk::ScopedAStatus onFirstMediaPacketReceived(const ::aidl::android::hardware::radio::ims::media::RtpConfig& in_config) override;
  ::ndk::ScopedAStatus onHeaderExtensionReceived(const std::vector<::aidl::android::hardware::radio::ims::media::RtpHeaderExtension>& in_extensions) override;
  ::ndk::ScopedAStatus notifyMediaQualityStatus(const ::aidl::android::hardware::radio::ims::media::MediaQualityStatus& in_quality) override;
  ::ndk::ScopedAStatus triggerAnbrQuery(const ::aidl::android::hardware::radio::ims::media::RtpConfig& in_config) override;
  ::ndk::ScopedAStatus onDtmfReceived(char16_t in_dtmfDigit, int32_t in_durationMs) override;
  ::ndk::ScopedAStatus onCallQualityChanged(const ::aidl::android::hardware::radio::ims::media::CallQuality& in_callQuality) override;
};
}  // namespace media
}  // namespace ims
}  // namespace radio
}  // namespace hardware
}  // namespace android
}  // namespace aidl
