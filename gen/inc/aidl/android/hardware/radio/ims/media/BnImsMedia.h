#pragma once

#include "aidl/android/hardware/radio/ims/media/IImsMedia.h"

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
class BnImsMedia : public ::ndk::BnCInterface<IImsMedia> {
public:
  BnImsMedia();
  virtual ~BnImsMedia();
protected:
  ::ndk::SpAIBinder createBinder() override;
private:
};
class IImsMediaDelegator : public BnImsMedia {
public:
  explicit IImsMediaDelegator(const std::shared_ptr<IImsMedia> &impl) : _impl(impl) {
  }

  ::ndk::ScopedAStatus setListener(const std::shared_ptr<::aidl::android::hardware::radio::ims::media::IImsMediaListener>& in_mediaListener) override {
    return _impl->setListener(in_mediaListener);
  }
  ::ndk::ScopedAStatus openSession(int32_t in_sessionId, const ::aidl::android::hardware::radio::ims::media::LocalEndPoint& in_localEndPoint, const ::aidl::android::hardware::radio::ims::media::RtpConfig& in_config) override {
    return _impl->openSession(in_sessionId, in_localEndPoint, in_config);
  }
  ::ndk::ScopedAStatus closeSession(int32_t in_sessionId) override {
    return _impl->closeSession(in_sessionId);
  }
protected:
private:
  std::shared_ptr<IImsMedia> _impl;
};

}  // namespace media
}  // namespace ims
}  // namespace radio
}  // namespace hardware
}  // namespace android
}  // namespace aidl
