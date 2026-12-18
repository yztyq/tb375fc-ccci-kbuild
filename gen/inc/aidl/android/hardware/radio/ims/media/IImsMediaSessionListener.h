#pragma once

#include <cstdint>
#include <memory>
#include <optional>
#include <string>
#include <vector>
#include <android/binder_interface_utils.h>
#include <aidl/android/hardware/radio/ims/media/CallQuality.h>
#include <aidl/android/hardware/radio/ims/media/MediaQualityStatus.h>
#include <aidl/android/hardware/radio/ims/media/RtpConfig.h>
#include <aidl/android/hardware/radio/ims/media/RtpError.h>
#include <aidl/android/hardware/radio/ims/media/RtpHeaderExtension.h>
#ifdef BINDER_STABILITY_SUPPORT
#include <android/binder_stability.h>
#endif  // BINDER_STABILITY_SUPPORT

namespace aidl::android::hardware::radio::ims::media {
class CallQuality;
class MediaQualityStatus;
class RtpConfig;
class RtpHeaderExtension;
}  // namespace aidl::android::hardware::radio::ims::media
namespace aidl {
namespace android {
namespace hardware {
namespace radio {
namespace ims {
namespace media {
class IImsMediaSessionListenerDelegator;

class IImsMediaSessionListener : public ::ndk::ICInterface {
public:
  typedef IImsMediaSessionListenerDelegator DefaultDelegator;
  static const char* descriptor;
  IImsMediaSessionListener();
  virtual ~IImsMediaSessionListener();

  static constexpr uint32_t TRANSACTION_onModifySessionResponse = FIRST_CALL_TRANSACTION + 0;
  static constexpr uint32_t TRANSACTION_onFirstMediaPacketReceived = FIRST_CALL_TRANSACTION + 1;
  static constexpr uint32_t TRANSACTION_onHeaderExtensionReceived = FIRST_CALL_TRANSACTION + 2;
  static constexpr uint32_t TRANSACTION_notifyMediaQualityStatus = FIRST_CALL_TRANSACTION + 3;
  static constexpr uint32_t TRANSACTION_triggerAnbrQuery = FIRST_CALL_TRANSACTION + 4;
  static constexpr uint32_t TRANSACTION_onDtmfReceived = FIRST_CALL_TRANSACTION + 5;
  static constexpr uint32_t TRANSACTION_onCallQualityChanged = FIRST_CALL_TRANSACTION + 6;

  static std::shared_ptr<IImsMediaSessionListener> fromBinder(const ::ndk::SpAIBinder& binder);
  static binder_status_t writeToParcel(AParcel* parcel, const std::shared_ptr<IImsMediaSessionListener>& instance);
  static binder_status_t readFromParcel(const AParcel* parcel, std::shared_ptr<IImsMediaSessionListener>* instance);
  static bool setDefaultImpl(const std::shared_ptr<IImsMediaSessionListener>& impl);
  static const std::shared_ptr<IImsMediaSessionListener>& getDefaultImpl();
  virtual ::ndk::ScopedAStatus onModifySessionResponse(const ::aidl::android::hardware::radio::ims::media::RtpConfig& in_config, ::aidl::android::hardware::radio::ims::media::RtpError in_error) = 0;
  virtual ::ndk::ScopedAStatus onFirstMediaPacketReceived(const ::aidl::android::hardware::radio::ims::media::RtpConfig& in_config) = 0;
  virtual ::ndk::ScopedAStatus onHeaderExtensionReceived(const std::vector<::aidl::android::hardware::radio::ims::media::RtpHeaderExtension>& in_extensions) = 0;
  virtual ::ndk::ScopedAStatus notifyMediaQualityStatus(const ::aidl::android::hardware::radio::ims::media::MediaQualityStatus& in_quality) = 0;
  virtual ::ndk::ScopedAStatus triggerAnbrQuery(const ::aidl::android::hardware::radio::ims::media::RtpConfig& in_config) = 0;
  virtual ::ndk::ScopedAStatus onDtmfReceived(char16_t in_dtmfDigit, int32_t in_durationMs) = 0;
  virtual ::ndk::ScopedAStatus onCallQualityChanged(const ::aidl::android::hardware::radio::ims::media::CallQuality& in_callQuality) = 0;
private:
  static std::shared_ptr<IImsMediaSessionListener> default_impl;
};
class IImsMediaSessionListenerDefault : public IImsMediaSessionListener {
public:
  ::ndk::ScopedAStatus onModifySessionResponse(const ::aidl::android::hardware::radio::ims::media::RtpConfig& in_config, ::aidl::android::hardware::radio::ims::media::RtpError in_error) override;
  ::ndk::ScopedAStatus onFirstMediaPacketReceived(const ::aidl::android::hardware::radio::ims::media::RtpConfig& in_config) override;
  ::ndk::ScopedAStatus onHeaderExtensionReceived(const std::vector<::aidl::android::hardware::radio::ims::media::RtpHeaderExtension>& in_extensions) override;
  ::ndk::ScopedAStatus notifyMediaQualityStatus(const ::aidl::android::hardware::radio::ims::media::MediaQualityStatus& in_quality) override;
  ::ndk::ScopedAStatus triggerAnbrQuery(const ::aidl::android::hardware::radio::ims::media::RtpConfig& in_config) override;
  ::ndk::ScopedAStatus onDtmfReceived(char16_t in_dtmfDigit, int32_t in_durationMs) override;
  ::ndk::ScopedAStatus onCallQualityChanged(const ::aidl::android::hardware::radio::ims::media::CallQuality& in_callQuality) override;
  ::ndk::SpAIBinder asBinder() override;
  bool isRemote() override;
};
}  // namespace media
}  // namespace ims
}  // namespace radio
}  // namespace hardware
}  // namespace android
}  // namespace aidl
