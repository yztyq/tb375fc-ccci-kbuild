#pragma once

#include "aidl/android/hardware/radio/ims/media/IImsMedia.h"

#include <android/binder_ibinder.h>

namespace aidl {
namespace android {
namespace hardware {
namespace radio {
namespace ims {
namespace media {
class BpImsMedia : public ::ndk::BpCInterface<IImsMedia> {
public:
  explicit BpImsMedia(const ::ndk::SpAIBinder& binder);
  virtual ~BpImsMedia();

  ::ndk::ScopedAStatus setListener(const std::shared_ptr<::aidl::android::hardware::radio::ims::media::IImsMediaListener>& in_mediaListener) override;
  ::ndk::ScopedAStatus openSession(int32_t in_sessionId, const ::aidl::android::hardware::radio::ims::media::LocalEndPoint& in_localEndPoint, const ::aidl::android::hardware::radio::ims::media::RtpConfig& in_config) override;
  ::ndk::ScopedAStatus closeSession(int32_t in_sessionId) override;
};
}  // namespace media
}  // namespace ims
}  // namespace radio
}  // namespace hardware
}  // namespace android
}  // namespace aidl
