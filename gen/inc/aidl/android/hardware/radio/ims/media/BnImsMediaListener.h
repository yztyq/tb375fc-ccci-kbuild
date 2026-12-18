#pragma once

#include "aidl/android/hardware/radio/ims/media/IImsMediaListener.h"

#include <android/binder_ibinder.h>
#include <cassert>

#ifndef __BIONIC__
#ifndef __assert2
#define __assert2(a,b,c,d) ((void)0)
#endif
#endif

namespace aidl {
namespace android {
namespace hardware {
namespace radio {
namespace ims {
namespace media {
class BnImsMediaListener : public ::ndk::BnCInterface<IImsMediaListener> {
public:
  BnImsMediaListener();
  virtual ~BnImsMediaListener();
protected:
  ::ndk::SpAIBinder createBinder() override;
private:
};
class IImsMediaListenerDelegator : public BnImsMediaListener {
public:
  explicit IImsMediaListenerDelegator(const std::shared_ptr<IImsMediaListener> &impl) : _impl(impl) {
  }

  ::ndk::ScopedAStatus onOpenSessionSuccess(int32_t in_sessionId, const std::shared_ptr<::aidl::android::hardware::radio::ims::media::IImsMediaSession>& in_session) override {
    return _impl->onOpenSessionSuccess(in_sessionId, in_session);
  }
  ::ndk::ScopedAStatus onOpenSessionFailure(int32_t in_sessionId, ::aidl::android::hardware::radio::ims::media::RtpError in_error) override {
    return _impl->onOpenSessionFailure(in_sessionId, in_error);
  }
  ::ndk::ScopedAStatus onSessionClosed(int32_t in_sessionId) override {
    return _impl->onSessionClosed(in_sessionId);
  }
protected:
private:
  std::shared_ptr<IImsMediaListener> _impl;
};

}  // namespace media
}  // namespace ims
}  // namespace radio
}  // namespace hardware
}  // namespace android
}  // namespace aidl
