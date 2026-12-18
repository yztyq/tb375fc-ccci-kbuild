#pragma once

#include <cstdint>
#include <memory>
#include <optional>
#include <string>
#include <vector>
#include <android/binder_interface_utils.h>
#include <aidl/android/hardware/radio/ims/media/IImsMediaListener.h>
#include <aidl/android/hardware/radio/ims/media/LocalEndPoint.h>
#include <aidl/android/hardware/radio/ims/media/RtpConfig.h>
#ifdef BINDER_STABILITY_SUPPORT
#include <android/binder_stability.h>
#endif  // BINDER_STABILITY_SUPPORT

namespace aidl::android::hardware::radio::ims::media {
class IImsMediaListener;
class LocalEndPoint;
class RtpConfig;
}  // namespace aidl::android::hardware::radio::ims::media
namespace aidl {
namespace android {
namespace hardware {
namespace radio {
namespace ims {
namespace media {
class IImsMediaDelegator;

class IImsMedia : public ::ndk::ICInterface {
public:
  typedef IImsMediaDelegator DefaultDelegator;
  static const char* descriptor;
  IImsMedia();
  virtual ~IImsMedia();

  static constexpr uint32_t TRANSACTION_setListener = FIRST_CALL_TRANSACTION + 0;
  static constexpr uint32_t TRANSACTION_openSession = FIRST_CALL_TRANSACTION + 1;
  static constexpr uint32_t TRANSACTION_closeSession = FIRST_CALL_TRANSACTION + 2;

  static std::shared_ptr<IImsMedia> fromBinder(const ::ndk::SpAIBinder& binder);
  static binder_status_t writeToParcel(AParcel* parcel, const std::shared_ptr<IImsMedia>& instance);
  static binder_status_t readFromParcel(const AParcel* parcel, std::shared_ptr<IImsMedia>* instance);
  static bool setDefaultImpl(const std::shared_ptr<IImsMedia>& impl);
  static const std::shared_ptr<IImsMedia>& getDefaultImpl();
  virtual ::ndk::ScopedAStatus setListener(const std::shared_ptr<::aidl::android::hardware::radio::ims::media::IImsMediaListener>& in_mediaListener) = 0;
  virtual ::ndk::ScopedAStatus openSession(int32_t in_sessionId, const ::aidl::android::hardware::radio::ims::media::LocalEndPoint& in_localEndPoint, const ::aidl::android::hardware::radio::ims::media::RtpConfig& in_config) = 0;
  virtual ::ndk::ScopedAStatus closeSession(int32_t in_sessionId) = 0;
private:
  static std::shared_ptr<IImsMedia> default_impl;
};
class IImsMediaDefault : public IImsMedia {
public:
  ::ndk::ScopedAStatus setListener(const std::shared_ptr<::aidl::android::hardware::radio::ims::media::IImsMediaListener>& in_mediaListener) override;
  ::ndk::ScopedAStatus openSession(int32_t in_sessionId, const ::aidl::android::hardware::radio::ims::media::LocalEndPoint& in_localEndPoint, const ::aidl::android::hardware::radio::ims::media::RtpConfig& in_config) override;
  ::ndk::ScopedAStatus closeSession(int32_t in_sessionId) override;
  ::ndk::SpAIBinder asBinder() override;
  bool isRemote() override;
};
}  // namespace media
}  // namespace ims
}  // namespace radio
}  // namespace hardware
}  // namespace android
}  // namespace aidl
