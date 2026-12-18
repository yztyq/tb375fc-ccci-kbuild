#pragma once

#include "aidl/android/hardware/radio/ims/media/IImsMediaSession.h"

#include <android/binder_ibinder.h>

namespace aidl {
namespace android {
namespace hardware {
namespace radio {
namespace ims {
namespace media {
class BpImsMediaSession : public ::ndk::BpCInterface<IImsMediaSession> {
public:
  explicit BpImsMediaSession(const ::ndk::SpAIBinder& binder);
  virtual ~BpImsMediaSession();

  ::ndk::ScopedAStatus setListener(const std::shared_ptr<::aidl::android::hardware::radio::ims::media::IImsMediaSessionListener>& in_sessionListener) override;
  ::ndk::ScopedAStatus modifySession(const ::aidl::android::hardware::radio::ims::media::RtpConfig& in_config) override;
  ::ndk::ScopedAStatus sendDtmf(char16_t in_dtmfDigit, int32_t in_duration) override;
  ::ndk::ScopedAStatus startDtmf(char16_t in_dtmfDigit) override;
  ::ndk::ScopedAStatus stopDtmf() override;
  ::ndk::ScopedAStatus sendHeaderExtension(const std::vector<::aidl::android::hardware::radio::ims::media::RtpHeaderExtension>& in_extensions) override;
  ::ndk::ScopedAStatus setMediaQualityThreshold(const ::aidl::android::hardware::radio::ims::media::MediaQualityThreshold& in_threshold) override;
};
}  // namespace media
}  // namespace ims
}  // namespace radio
}  // namespace hardware
}  // namespace android
}  // namespace aidl
