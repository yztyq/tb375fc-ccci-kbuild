#pragma once

#include "aidl/android/hardware/radio/ims/media/IImsMediaSession.h"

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
class BnImsMediaSession : public ::ndk::BnCInterface<IImsMediaSession> {
public:
  BnImsMediaSession();
  virtual ~BnImsMediaSession();
protected:
  ::ndk::SpAIBinder createBinder() override;
private:
};
class IImsMediaSessionDelegator : public BnImsMediaSession {
public:
  explicit IImsMediaSessionDelegator(const std::shared_ptr<IImsMediaSession> &impl) : _impl(impl) {
  }

  ::ndk::ScopedAStatus setListener(const std::shared_ptr<::aidl::android::hardware::radio::ims::media::IImsMediaSessionListener>& in_sessionListener) override {
    return _impl->setListener(in_sessionListener);
  }
  ::ndk::ScopedAStatus modifySession(const ::aidl::android::hardware::radio::ims::media::RtpConfig& in_config) override {
    return _impl->modifySession(in_config);
  }
  ::ndk::ScopedAStatus sendDtmf(char16_t in_dtmfDigit, int32_t in_duration) override {
    return _impl->sendDtmf(in_dtmfDigit, in_duration);
  }
  ::ndk::ScopedAStatus startDtmf(char16_t in_dtmfDigit) override {
    return _impl->startDtmf(in_dtmfDigit);
  }
  ::ndk::ScopedAStatus stopDtmf() override {
    return _impl->stopDtmf();
  }
  ::ndk::ScopedAStatus sendHeaderExtension(const std::vector<::aidl::android::hardware::radio::ims::media::RtpHeaderExtension>& in_extensions) override {
    return _impl->sendHeaderExtension(in_extensions);
  }
  ::ndk::ScopedAStatus setMediaQualityThreshold(const ::aidl::android::hardware::radio::ims::media::MediaQualityThreshold& in_threshold) override {
    return _impl->setMediaQualityThreshold(in_threshold);
  }
protected:
private:
  std::shared_ptr<IImsMediaSession> _impl;
};

}  // namespace media
}  // namespace ims
}  // namespace radio
}  // namespace hardware
}  // namespace android
}  // namespace aidl
