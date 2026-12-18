#pragma once

#include <cstdint>
#include <memory>
#include <optional>
#include <string>
#include <vector>
#include <android/binder_interface_utils.h>
#include <aidl/android/hardware/radio/ims/media/IImsMediaSessionListener.h>
#include <aidl/android/hardware/radio/ims/media/MediaQualityThreshold.h>
#include <aidl/android/hardware/radio/ims/media/RtpConfig.h>
#include <aidl/android/hardware/radio/ims/media/RtpHeaderExtension.h>
#ifdef BINDER_STABILITY_SUPPORT
#include <android/binder_stability.h>
#endif  // BINDER_STABILITY_SUPPORT

namespace aidl::android::hardware::radio::ims::media {
class IImsMediaSessionListener;
class MediaQualityThreshold;
class RtpConfig;
class RtpHeaderExtension;
}  // namespace aidl::android::hardware::radio::ims::media
namespace aidl {
namespace android {
namespace hardware {
namespace radio {
namespace ims {
namespace media {
class IImsMediaSessionDelegator;

class IImsMediaSession : public ::ndk::ICInterface {
public:
  typedef IImsMediaSessionDelegator DefaultDelegator;
  static const char* descriptor;
  IImsMediaSession();
  virtual ~IImsMediaSession();

  static constexpr uint32_t TRANSACTION_setListener = FIRST_CALL_TRANSACTION + 0;
  static constexpr uint32_t TRANSACTION_modifySession = FIRST_CALL_TRANSACTION + 1;
  static constexpr uint32_t TRANSACTION_sendDtmf = FIRST_CALL_TRANSACTION + 2;
  static constexpr uint32_t TRANSACTION_startDtmf = FIRST_CALL_TRANSACTION + 3;
  static constexpr uint32_t TRANSACTION_stopDtmf = FIRST_CALL_TRANSACTION + 4;
  static constexpr uint32_t TRANSACTION_sendHeaderExtension = FIRST_CALL_TRANSACTION + 5;
  static constexpr uint32_t TRANSACTION_setMediaQualityThreshold = FIRST_CALL_TRANSACTION + 6;

  static std::shared_ptr<IImsMediaSession> fromBinder(const ::ndk::SpAIBinder& binder);
  static binder_status_t writeToParcel(AParcel* parcel, const std::shared_ptr<IImsMediaSession>& instance);
  static binder_status_t readFromParcel(const AParcel* parcel, std::shared_ptr<IImsMediaSession>* instance);
  static bool setDefaultImpl(const std::shared_ptr<IImsMediaSession>& impl);
  static const std::shared_ptr<IImsMediaSession>& getDefaultImpl();
  virtual ::ndk::ScopedAStatus setListener(const std::shared_ptr<::aidl::android::hardware::radio::ims::media::IImsMediaSessionListener>& in_sessionListener) = 0;
  virtual ::ndk::ScopedAStatus modifySession(const ::aidl::android::hardware::radio::ims::media::RtpConfig& in_config) = 0;
  virtual ::ndk::ScopedAStatus sendDtmf(char16_t in_dtmfDigit, int32_t in_duration) = 0;
  virtual ::ndk::ScopedAStatus startDtmf(char16_t in_dtmfDigit) = 0;
  virtual ::ndk::ScopedAStatus stopDtmf() = 0;
  virtual ::ndk::ScopedAStatus sendHeaderExtension(const std::vector<::aidl::android::hardware::radio::ims::media::RtpHeaderExtension>& in_extensions) = 0;
  virtual ::ndk::ScopedAStatus setMediaQualityThreshold(const ::aidl::android::hardware::radio::ims::media::MediaQualityThreshold& in_threshold) = 0;
private:
  static std::shared_ptr<IImsMediaSession> default_impl;
};
class IImsMediaSessionDefault : public IImsMediaSession {
public:
  ::ndk::ScopedAStatus setListener(const std::shared_ptr<::aidl::android::hardware::radio::ims::media::IImsMediaSessionListener>& in_sessionListener) override;
  ::ndk::ScopedAStatus modifySession(const ::aidl::android::hardware::radio::ims::media::RtpConfig& in_config) override;
  ::ndk::ScopedAStatus sendDtmf(char16_t in_dtmfDigit, int32_t in_duration) override;
  ::ndk::ScopedAStatus startDtmf(char16_t in_dtmfDigit) override;
  ::ndk::ScopedAStatus stopDtmf() override;
  ::ndk::ScopedAStatus sendHeaderExtension(const std::vector<::aidl::android::hardware::radio::ims::media::RtpHeaderExtension>& in_extensions) override;
  ::ndk::ScopedAStatus setMediaQualityThreshold(const ::aidl::android::hardware::radio::ims::media::MediaQualityThreshold& in_threshold) override;
  ::ndk::SpAIBinder asBinder() override;
  bool isRemote() override;
};
}  // namespace media
}  // namespace ims
}  // namespace radio
}  // namespace hardware
}  // namespace android
}  // namespace aidl
