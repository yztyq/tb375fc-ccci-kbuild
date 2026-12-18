#pragma once

#include <cstdint>
#include <memory>
#include <optional>
#include <string>
#include <vector>
#include <android/binder_interface_utils.h>
#include <aidl/android/hardware/radio/ims/media/IImsMediaSession.h>
#include <aidl/android/hardware/radio/ims/media/RtpError.h>
#ifdef BINDER_STABILITY_SUPPORT
#include <android/binder_stability.h>
#endif  // BINDER_STABILITY_SUPPORT

namespace aidl::android::hardware::radio::ims::media {
class IImsMediaSession;
}  // namespace aidl::android::hardware::radio::ims::media
namespace aidl {
namespace android {
namespace hardware {
namespace radio {
namespace ims {
namespace media {
class IImsMediaListenerDelegator;

class IImsMediaListener : public ::ndk::ICInterface {
public:
  typedef IImsMediaListenerDelegator DefaultDelegator;
  static const char* descriptor;
  IImsMediaListener();
  virtual ~IImsMediaListener();

  static constexpr uint32_t TRANSACTION_onOpenSessionSuccess = FIRST_CALL_TRANSACTION + 0;
  static constexpr uint32_t TRANSACTION_onOpenSessionFailure = FIRST_CALL_TRANSACTION + 1;
  static constexpr uint32_t TRANSACTION_onSessionClosed = FIRST_CALL_TRANSACTION + 2;

  static std::shared_ptr<IImsMediaListener> fromBinder(const ::ndk::SpAIBinder& binder);
  static binder_status_t writeToParcel(AParcel* parcel, const std::shared_ptr<IImsMediaListener>& instance);
  static binder_status_t readFromParcel(const AParcel* parcel, std::shared_ptr<IImsMediaListener>* instance);
  static bool setDefaultImpl(const std::shared_ptr<IImsMediaListener>& impl);
  static const std::shared_ptr<IImsMediaListener>& getDefaultImpl();
  virtual ::ndk::ScopedAStatus onOpenSessionSuccess(int32_t in_sessionId, const std::shared_ptr<::aidl::android::hardware::radio::ims::media::IImsMediaSession>& in_session) = 0;
  virtual ::ndk::ScopedAStatus onOpenSessionFailure(int32_t in_sessionId, ::aidl::android::hardware::radio::ims::media::RtpError in_error) = 0;
  virtual ::ndk::ScopedAStatus onSessionClosed(int32_t in_sessionId) = 0;
private:
  static std::shared_ptr<IImsMediaListener> default_impl;
};
class IImsMediaListenerDefault : public IImsMediaListener {
public:
  ::ndk::ScopedAStatus onOpenSessionSuccess(int32_t in_sessionId, const std::shared_ptr<::aidl::android::hardware::radio::ims::media::IImsMediaSession>& in_session) override;
  ::ndk::ScopedAStatus onOpenSessionFailure(int32_t in_sessionId, ::aidl::android::hardware::radio::ims::media::RtpError in_error) override;
  ::ndk::ScopedAStatus onSessionClosed(int32_t in_sessionId) override;
  ::ndk::SpAIBinder asBinder() override;
  bool isRemote() override;
};
}  // namespace media
}  // namespace ims
}  // namespace radio
}  // namespace hardware
}  // namespace android
}  // namespace aidl
