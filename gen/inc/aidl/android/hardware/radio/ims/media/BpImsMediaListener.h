#pragma once

#include "aidl/android/hardware/radio/ims/media/IImsMediaListener.h"

#include <android/binder_ibinder.h>

namespace aidl {
namespace android {
namespace hardware {
namespace radio {
namespace ims {
namespace media {
class BpImsMediaListener : public ::ndk::BpCInterface<IImsMediaListener> {
public:
  explicit BpImsMediaListener(const ::ndk::SpAIBinder& binder);
  virtual ~BpImsMediaListener();

  ::ndk::ScopedAStatus onOpenSessionSuccess(int32_t in_sessionId, const std::shared_ptr<::aidl::android::hardware::radio::ims::media::IImsMediaSession>& in_session) override;
  ::ndk::ScopedAStatus onOpenSessionFailure(int32_t in_sessionId, ::aidl::android::hardware::radio::ims::media::RtpError in_error) override;
  ::ndk::ScopedAStatus onSessionClosed(int32_t in_sessionId) override;
};
}  // namespace media
}  // namespace ims
}  // namespace radio
}  // namespace hardware
}  // namespace android
}  // namespace aidl
