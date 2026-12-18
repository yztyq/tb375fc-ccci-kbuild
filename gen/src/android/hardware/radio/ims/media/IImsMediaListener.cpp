#include "aidl/android/hardware/radio/ims/media/IImsMediaListener.h"

#include <android/binder_parcel_utils.h>
#include <aidl/android/hardware/radio/ims/media/BnImsMediaListener.h>
#include <aidl/android/hardware/radio/ims/media/BnImsMediaSession.h>
#include <aidl/android/hardware/radio/ims/media/BnImsMediaSessionListener.h>
#include <aidl/android/hardware/radio/ims/media/BpImsMediaListener.h>
#include <aidl/android/hardware/radio/ims/media/BpImsMediaSession.h>
#include <aidl/android/hardware/radio/ims/media/BpImsMediaSessionListener.h>
#include <aidl/android/hardware/radio/ims/media/IImsMediaSession.h>
#include <aidl/android/hardware/radio/ims/media/IImsMediaSessionListener.h>

namespace aidl {
namespace android {
namespace hardware {
namespace radio {
namespace ims {
namespace media {
static binder_status_t _aidl_android_hardware_radio_ims_media_IImsMediaListener_onTransact(AIBinder* _aidl_binder, transaction_code_t _aidl_code, const AParcel* _aidl_in, AParcel* _aidl_out) {
  (void)_aidl_in;
  (void)_aidl_out;
  binder_status_t _aidl_ret_status = STATUS_UNKNOWN_TRANSACTION;
  std::shared_ptr<BnImsMediaListener> _aidl_impl = std::static_pointer_cast<BnImsMediaListener>(::ndk::ICInterface::asInterface(_aidl_binder));
  switch (_aidl_code) {
    case (FIRST_CALL_TRANSACTION + 0 /*onOpenSessionSuccess*/): {
      int32_t in_sessionId;
      std::shared_ptr<::aidl::android::hardware::radio::ims::media::IImsMediaSession> in_session;

      _aidl_ret_status = ::ndk::AParcel_readData(_aidl_in, &in_sessionId);
      if (_aidl_ret_status != STATUS_OK) break;

      _aidl_ret_status = ::ndk::AParcel_readData(_aidl_in, &in_session);
      if (_aidl_ret_status != STATUS_OK) break;

      ::ndk::ScopedAStatus _aidl_status = _aidl_impl->onOpenSessionSuccess(in_sessionId, in_session);
      _aidl_ret_status = STATUS_OK;
      break;
    }
    case (FIRST_CALL_TRANSACTION + 1 /*onOpenSessionFailure*/): {
      int32_t in_sessionId;
      ::aidl::android::hardware::radio::ims::media::RtpError in_error;

      _aidl_ret_status = ::ndk::AParcel_readData(_aidl_in, &in_sessionId);
      if (_aidl_ret_status != STATUS_OK) break;

      _aidl_ret_status = ::ndk::AParcel_readData(_aidl_in, &in_error);
      if (_aidl_ret_status != STATUS_OK) break;

      ::ndk::ScopedAStatus _aidl_status = _aidl_impl->onOpenSessionFailure(in_sessionId, in_error);
      _aidl_ret_status = STATUS_OK;
      break;
    }
    case (FIRST_CALL_TRANSACTION + 2 /*onSessionClosed*/): {
      int32_t in_sessionId;

      _aidl_ret_status = ::ndk::AParcel_readData(_aidl_in, &in_sessionId);
      if (_aidl_ret_status != STATUS_OK) break;

      ::ndk::ScopedAStatus _aidl_status = _aidl_impl->onSessionClosed(in_sessionId);
      _aidl_ret_status = STATUS_OK;
      break;
    }
  }
  return _aidl_ret_status;
}

static AIBinder_Class* _g_aidl_android_hardware_radio_ims_media_IImsMediaListener_clazz = ::ndk::ICInterface::defineClass(IImsMediaListener::descriptor, _aidl_android_hardware_radio_ims_media_IImsMediaListener_onTransact);

BpImsMediaListener::BpImsMediaListener(const ::ndk::SpAIBinder& binder) : BpCInterface(binder) {}
BpImsMediaListener::~BpImsMediaListener() {}

::ndk::ScopedAStatus BpImsMediaListener::onOpenSessionSuccess(int32_t in_sessionId, const std::shared_ptr<::aidl::android::hardware::radio::ims::media::IImsMediaSession>& in_session) {
  binder_status_t _aidl_ret_status = STATUS_OK;
  ::ndk::ScopedAStatus _aidl_status;
  ::ndk::ScopedAParcel _aidl_in;
  ::ndk::ScopedAParcel _aidl_out;

  _aidl_ret_status = AIBinder_prepareTransaction(asBinder().get(), _aidl_in.getR());
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_ret_status = ::ndk::AParcel_writeData(_aidl_in.get(), in_sessionId);
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_ret_status = ::ndk::AParcel_writeData(_aidl_in.get(), in_session);
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_ret_status = AIBinder_transact(
    asBinder().get(),
    (FIRST_CALL_TRANSACTION + 0 /*onOpenSessionSuccess*/),
    _aidl_in.getR(),
    _aidl_out.getR(),
    FLAG_ONEWAY
    #ifdef BINDER_STABILITY_SUPPORT
    | FLAG_PRIVATE_LOCAL
    #endif  // BINDER_STABILITY_SUPPORT
    );
  if (_aidl_ret_status == STATUS_UNKNOWN_TRANSACTION && IImsMediaListener::getDefaultImpl()) {
    _aidl_status = IImsMediaListener::getDefaultImpl()->onOpenSessionSuccess(in_sessionId, in_session);
    goto _aidl_status_return;
  }
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_error:
  _aidl_status.set(AStatus_fromStatus(_aidl_ret_status));
  _aidl_status_return:
  return _aidl_status;
}
::ndk::ScopedAStatus BpImsMediaListener::onOpenSessionFailure(int32_t in_sessionId, ::aidl::android::hardware::radio::ims::media::RtpError in_error) {
  binder_status_t _aidl_ret_status = STATUS_OK;
  ::ndk::ScopedAStatus _aidl_status;
  ::ndk::ScopedAParcel _aidl_in;
  ::ndk::ScopedAParcel _aidl_out;

  _aidl_ret_status = AIBinder_prepareTransaction(asBinder().get(), _aidl_in.getR());
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_ret_status = ::ndk::AParcel_writeData(_aidl_in.get(), in_sessionId);
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_ret_status = ::ndk::AParcel_writeData(_aidl_in.get(), in_error);
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_ret_status = AIBinder_transact(
    asBinder().get(),
    (FIRST_CALL_TRANSACTION + 1 /*onOpenSessionFailure*/),
    _aidl_in.getR(),
    _aidl_out.getR(),
    FLAG_ONEWAY
    #ifdef BINDER_STABILITY_SUPPORT
    | FLAG_PRIVATE_LOCAL
    #endif  // BINDER_STABILITY_SUPPORT
    );
  if (_aidl_ret_status == STATUS_UNKNOWN_TRANSACTION && IImsMediaListener::getDefaultImpl()) {
    _aidl_status = IImsMediaListener::getDefaultImpl()->onOpenSessionFailure(in_sessionId, in_error);
    goto _aidl_status_return;
  }
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_error:
  _aidl_status.set(AStatus_fromStatus(_aidl_ret_status));
  _aidl_status_return:
  return _aidl_status;
}
::ndk::ScopedAStatus BpImsMediaListener::onSessionClosed(int32_t in_sessionId) {
  binder_status_t _aidl_ret_status = STATUS_OK;
  ::ndk::ScopedAStatus _aidl_status;
  ::ndk::ScopedAParcel _aidl_in;
  ::ndk::ScopedAParcel _aidl_out;

  _aidl_ret_status = AIBinder_prepareTransaction(asBinder().get(), _aidl_in.getR());
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_ret_status = ::ndk::AParcel_writeData(_aidl_in.get(), in_sessionId);
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_ret_status = AIBinder_transact(
    asBinder().get(),
    (FIRST_CALL_TRANSACTION + 2 /*onSessionClosed*/),
    _aidl_in.getR(),
    _aidl_out.getR(),
    FLAG_ONEWAY
    #ifdef BINDER_STABILITY_SUPPORT
    | FLAG_PRIVATE_LOCAL
    #endif  // BINDER_STABILITY_SUPPORT
    );
  if (_aidl_ret_status == STATUS_UNKNOWN_TRANSACTION && IImsMediaListener::getDefaultImpl()) {
    _aidl_status = IImsMediaListener::getDefaultImpl()->onSessionClosed(in_sessionId);
    goto _aidl_status_return;
  }
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_error:
  _aidl_status.set(AStatus_fromStatus(_aidl_ret_status));
  _aidl_status_return:
  return _aidl_status;
}
// Source for BnImsMediaListener
BnImsMediaListener::BnImsMediaListener() {}
BnImsMediaListener::~BnImsMediaListener() {}
::ndk::SpAIBinder BnImsMediaListener::createBinder() {
  AIBinder* binder = AIBinder_new(_g_aidl_android_hardware_radio_ims_media_IImsMediaListener_clazz, static_cast<void*>(this));
  #ifdef BINDER_STABILITY_SUPPORT
  AIBinder_markVintfStability(binder);
  #endif  // BINDER_STABILITY_SUPPORT
  return ::ndk::SpAIBinder(binder);
}
// Source for IImsMediaListener
const char* IImsMediaListener::descriptor = "android.hardware.radio.ims.media.IImsMediaListener";
IImsMediaListener::IImsMediaListener() {}
IImsMediaListener::~IImsMediaListener() {}


std::shared_ptr<IImsMediaListener> IImsMediaListener::fromBinder(const ::ndk::SpAIBinder& binder) {
  if (!AIBinder_associateClass(binder.get(), _g_aidl_android_hardware_radio_ims_media_IImsMediaListener_clazz)) { return nullptr; }
  std::shared_ptr<::ndk::ICInterface> interface = ::ndk::ICInterface::asInterface(binder.get());
  if (interface) {
    return std::static_pointer_cast<IImsMediaListener>(interface);
  }
  return ::ndk::SharedRefBase::make<BpImsMediaListener>(binder);
}

binder_status_t IImsMediaListener::writeToParcel(AParcel* parcel, const std::shared_ptr<IImsMediaListener>& instance) {
  return AParcel_writeStrongBinder(parcel, instance ? instance->asBinder().get() : nullptr);
}
binder_status_t IImsMediaListener::readFromParcel(const AParcel* parcel, std::shared_ptr<IImsMediaListener>* instance) {
  ::ndk::SpAIBinder binder;
  binder_status_t status = AParcel_readStrongBinder(parcel, binder.getR());
  if (status != STATUS_OK) return status;
  *instance = IImsMediaListener::fromBinder(binder);
  return STATUS_OK;
}
bool IImsMediaListener::setDefaultImpl(const std::shared_ptr<IImsMediaListener>& impl) {
  // Only one user of this interface can use this function
  // at a time. This is a heuristic to detect if two different
  // users in the same process use this function.
  assert(!IImsMediaListener::default_impl);
  if (impl) {
    IImsMediaListener::default_impl = impl;
    return true;
  }
  return false;
}
const std::shared_ptr<IImsMediaListener>& IImsMediaListener::getDefaultImpl() {
  return IImsMediaListener::default_impl;
}
std::shared_ptr<IImsMediaListener> IImsMediaListener::default_impl = nullptr;
::ndk::ScopedAStatus IImsMediaListenerDefault::onOpenSessionSuccess(int32_t /*in_sessionId*/, const std::shared_ptr<::aidl::android::hardware::radio::ims::media::IImsMediaSession>& /*in_session*/) {
  ::ndk::ScopedAStatus _aidl_status;
  _aidl_status.set(AStatus_fromStatus(STATUS_UNKNOWN_TRANSACTION));
  return _aidl_status;
}
::ndk::ScopedAStatus IImsMediaListenerDefault::onOpenSessionFailure(int32_t /*in_sessionId*/, ::aidl::android::hardware::radio::ims::media::RtpError /*in_error*/) {
  ::ndk::ScopedAStatus _aidl_status;
  _aidl_status.set(AStatus_fromStatus(STATUS_UNKNOWN_TRANSACTION));
  return _aidl_status;
}
::ndk::ScopedAStatus IImsMediaListenerDefault::onSessionClosed(int32_t /*in_sessionId*/) {
  ::ndk::ScopedAStatus _aidl_status;
  _aidl_status.set(AStatus_fromStatus(STATUS_UNKNOWN_TRANSACTION));
  return _aidl_status;
}
::ndk::SpAIBinder IImsMediaListenerDefault::asBinder() {
  return ::ndk::SpAIBinder();
}
bool IImsMediaListenerDefault::isRemote() {
  return false;
}
}  // namespace media
}  // namespace ims
}  // namespace radio
}  // namespace hardware
}  // namespace android
}  // namespace aidl
