#pragma once

#include "aidl/android/hardware/radio/ims/media/IImsMediaSessionListener.h"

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
class BnImsMediaSessionListener : public ::ndk::BnCInterface<IImsMediaSessionListener> {
public:
  BnImsMediaSessionListener();
  virtual ~BnImsMediaSessionListener();
protected:
  ::ndk::SpAIBinder createBinder() override;
private:
};
class IImsMediaSessionListenerDelegator : public BnImsMediaSessionListener {
public:
  explicit IImsMediaSessionListenerDelegator(const std::shared_ptr<IImsMediaSessionListener> &impl) : _impl(impl) {
  }

  ::ndk::ScopedAStatus onModifySessionResponse(const ::aidl::android::hardware::radio::ims::media::RtpConfig& in_config, ::aidl::android::hardware::radio::ims::media::RtpError in_error) override {
    return _impl->onModifySessionResponse(in_config, in_error);
  }
  ::ndk::ScopedAStatus onFirstMediaPacketReceived(const ::aidl::android::hardware::radio::ims::media::RtpConfig& in_config) override {
    return _impl->onFirstMediaPacketReceived(in_config);
  }
  ::ndk::ScopedAStatus onHeaderExtensionReceived(const std::vector<::aidl::android::hardware::radio::ims::media::RtpHeaderExtension>& in_extensions) override {
    return _impl->onHeaderExtensionReceived(in_extensions);
  }
  ::ndk::ScopedAStatus notifyMediaQualityStatus(const ::aidl::android::hardware::radio::ims::media::MediaQualityStatus& in_quality) override {
    return _impl->notifyMediaQualityStatus(in_quality);
  }
  ::ndk::ScopedAStatus triggerAnbrQuery(const ::aidl::android::hardware::radio::ims::media::RtpConfig& in_config) override {
    return _impl->triggerAnbrQuery(in_config);
  }
  ::ndk::ScopedAStatus onDtmfReceived(char16_t in_dtmfDigit, int32_t in_durationMs) override {
    return _impl->onDtmfReceived(in_dtmfDigit, in_durationMs);
  }
  ::ndk::ScopedAStatus onCallQualityChanged(const ::aidl::android::hardware::radio::ims::media::CallQuality& in_callQuality) override {
    return _impl->onCallQualityChanged(in_callQuality);
  }
protected:
private:
  std::shared_ptr<IImsMediaSessionListener> _impl;
};

}  // namespace media
}  // namespace ims
}  // namespace radio
}  // namespace hardware
}  // namespace android
}  // namespace aidl
