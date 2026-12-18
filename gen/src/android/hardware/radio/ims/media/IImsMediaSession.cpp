#include "aidl/android/hardware/radio/ims/media/IImsMediaSession.h"

#include <android/binder_parcel_utils.h>
#include <aidl/android/hardware/radio/ims/media/BnImsMediaSession.h>
#include <aidl/android/hardware/radio/ims/media/BnImsMediaSessionListener.h>
#include <aidl/android/hardware/radio/ims/media/BpImsMediaSession.h>
#include <aidl/android/hardware/radio/ims/media/BpImsMediaSessionListener.h>
#include <aidl/android/hardware/radio/ims/media/IImsMediaSessionListener.h>

namespace aidl {
namespace android {
namespace hardware {
namespace radio {
namespace ims {
namespace media {
static binder_status_t _aidl_android_hardware_radio_ims_media_IImsMediaSession_onTransact(AIBinder* _aidl_binder, transaction_code_t _aidl_code, const AParcel* _aidl_in, AParcel* _aidl_out) {
  (void)_aidl_in;
  (void)_aidl_out;
  binder_status_t _aidl_ret_status = STATUS_UNKNOWN_TRANSACTION;
  std::shared_ptr<BnImsMediaSession> _aidl_impl = std::static_pointer_cast<BnImsMediaSession>(::ndk::ICInterface::asInterface(_aidl_binder));
  switch (_aidl_code) {
    case (FIRST_CALL_TRANSACTION + 0 /*setListener*/): {
      std::shared_ptr<::aidl::android::hardware::radio::ims::media::IImsMediaSessionListener> in_sessionListener;

      _aidl_ret_status = ::ndk::AParcel_readData(_aidl_in, &in_sessionListener);
      if (_aidl_ret_status != STATUS_OK) break;

      ::ndk::ScopedAStatus _aidl_status = _aidl_impl->setListener(in_sessionListener);
      _aidl_ret_status = STATUS_OK;
      break;
    }
    case (FIRST_CALL_TRANSACTION + 1 /*modifySession*/): {
      ::aidl::android::hardware::radio::ims::media::RtpConfig in_config;

      _aidl_ret_status = ::ndk::AParcel_readData(_aidl_in, &in_config);
      if (_aidl_ret_status != STATUS_OK) break;

      ::ndk::ScopedAStatus _aidl_status = _aidl_impl->modifySession(in_config);
      _aidl_ret_status = STATUS_OK;
      break;
    }
    case (FIRST_CALL_TRANSACTION + 2 /*sendDtmf*/): {
      char16_t in_dtmfDigit;
      int32_t in_duration;

      _aidl_ret_status = ::ndk::AParcel_readData(_aidl_in, &in_dtmfDigit);
      if (_aidl_ret_status != STATUS_OK) break;

      _aidl_ret_status = ::ndk::AParcel_readData(_aidl_in, &in_duration);
      if (_aidl_ret_status != STATUS_OK) break;

      ::ndk::ScopedAStatus _aidl_status = _aidl_impl->sendDtmf(in_dtmfDigit, in_duration);
      _aidl_ret_status = STATUS_OK;
      break;
    }
    case (FIRST_CALL_TRANSACTION + 3 /*startDtmf*/): {
      char16_t in_dtmfDigit;

      _aidl_ret_status = ::ndk::AParcel_readData(_aidl_in, &in_dtmfDigit);
      if (_aidl_ret_status != STATUS_OK) break;

      ::ndk::ScopedAStatus _aidl_status = _aidl_impl->startDtmf(in_dtmfDigit);
      _aidl_ret_status = STATUS_OK;
      break;
    }
    case (FIRST_CALL_TRANSACTION + 4 /*stopDtmf*/): {

      ::ndk::ScopedAStatus _aidl_status = _aidl_impl->stopDtmf();
      _aidl_ret_status = STATUS_OK;
      break;
    }
    case (FIRST_CALL_TRANSACTION + 5 /*sendHeaderExtension*/): {
      std::vector<::aidl::android::hardware::radio::ims::media::RtpHeaderExtension> in_extensions;

      _aidl_ret_status = ::ndk::AParcel_readData(_aidl_in, &in_extensions);
      if (_aidl_ret_status != STATUS_OK) break;

      ::ndk::ScopedAStatus _aidl_status = _aidl_impl->sendHeaderExtension(in_extensions);
      _aidl_ret_status = STATUS_OK;
      break;
    }
    case (FIRST_CALL_TRANSACTION + 6 /*setMediaQualityThreshold*/): {
      ::aidl::android::hardware::radio::ims::media::MediaQualityThreshold in_threshold;

      _aidl_ret_status = ::ndk::AParcel_readData(_aidl_in, &in_threshold);
      if (_aidl_ret_status != STATUS_OK) break;

      ::ndk::ScopedAStatus _aidl_status = _aidl_impl->setMediaQualityThreshold(in_threshold);
      _aidl_ret_status = STATUS_OK;
      break;
    }
  }
  return _aidl_ret_status;
}

static AIBinder_Class* _g_aidl_android_hardware_radio_ims_media_IImsMediaSession_clazz = ::ndk::ICInterface::defineClass(IImsMediaSession::descriptor, _aidl_android_hardware_radio_ims_media_IImsMediaSession_onTransact);

BpImsMediaSession::BpImsMediaSession(const ::ndk::SpAIBinder& binder) : BpCInterface(binder) {}
BpImsMediaSession::~BpImsMediaSession() {}

::ndk::ScopedAStatus BpImsMediaSession::setListener(const std::shared_ptr<::aidl::android::hardware::radio::ims::media::IImsMediaSessionListener>& in_sessionListener) {
  binder_status_t _aidl_ret_status = STATUS_OK;
  ::ndk::ScopedAStatus _aidl_status;
  ::ndk::ScopedAParcel _aidl_in;
  ::ndk::ScopedAParcel _aidl_out;

  _aidl_ret_status = AIBinder_prepareTransaction(asBinder().get(), _aidl_in.getR());
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_ret_status = ::ndk::AParcel_writeData(_aidl_in.get(), in_sessionListener);
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_ret_status = AIBinder_transact(
    asBinder().get(),
    (FIRST_CALL_TRANSACTION + 0 /*setListener*/),
    _aidl_in.getR(),
    _aidl_out.getR(),
    FLAG_ONEWAY
    #ifdef BINDER_STABILITY_SUPPORT
    | FLAG_PRIVATE_LOCAL
    #endif  // BINDER_STABILITY_SUPPORT
    );
  if (_aidl_ret_status == STATUS_UNKNOWN_TRANSACTION && IImsMediaSession::getDefaultImpl()) {
    _aidl_status = IImsMediaSession::getDefaultImpl()->setListener(in_sessionListener);
    goto _aidl_status_return;
  }
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_error:
  _aidl_status.set(AStatus_fromStatus(_aidl_ret_status));
  _aidl_status_return:
  return _aidl_status;
}
::ndk::ScopedAStatus BpImsMediaSession::modifySession(const ::aidl::android::hardware::radio::ims::media::RtpConfig& in_config) {
  binder_status_t _aidl_ret_status = STATUS_OK;
  ::ndk::ScopedAStatus _aidl_status;
  ::ndk::ScopedAParcel _aidl_in;
  ::ndk::ScopedAParcel _aidl_out;

  _aidl_ret_status = AIBinder_prepareTransaction(asBinder().get(), _aidl_in.getR());
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_ret_status = ::ndk::AParcel_writeData(_aidl_in.get(), in_config);
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_ret_status = AIBinder_transact(
    asBinder().get(),
    (FIRST_CALL_TRANSACTION + 1 /*modifySession*/),
    _aidl_in.getR(),
    _aidl_out.getR(),
    FLAG_ONEWAY
    #ifdef BINDER_STABILITY_SUPPORT
    | FLAG_PRIVATE_LOCAL
    #endif  // BINDER_STABILITY_SUPPORT
    );
  if (_aidl_ret_status == STATUS_UNKNOWN_TRANSACTION && IImsMediaSession::getDefaultImpl()) {
    _aidl_status = IImsMediaSession::getDefaultImpl()->modifySession(in_config);
    goto _aidl_status_return;
  }
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_error:
  _aidl_status.set(AStatus_fromStatus(_aidl_ret_status));
  _aidl_status_return:
  return _aidl_status;
}
::ndk::ScopedAStatus BpImsMediaSession::sendDtmf(char16_t in_dtmfDigit, int32_t in_duration) {
  binder_status_t _aidl_ret_status = STATUS_OK;
  ::ndk::ScopedAStatus _aidl_status;
  ::ndk::ScopedAParcel _aidl_in;
  ::ndk::ScopedAParcel _aidl_out;

  _aidl_ret_status = AIBinder_prepareTransaction(asBinder().get(), _aidl_in.getR());
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_ret_status = ::ndk::AParcel_writeData(_aidl_in.get(), in_dtmfDigit);
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_ret_status = ::ndk::AParcel_writeData(_aidl_in.get(), in_duration);
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_ret_status = AIBinder_transact(
    asBinder().get(),
    (FIRST_CALL_TRANSACTION + 2 /*sendDtmf*/),
    _aidl_in.getR(),
    _aidl_out.getR(),
    FLAG_ONEWAY
    #ifdef BINDER_STABILITY_SUPPORT
    | FLAG_PRIVATE_LOCAL
    #endif  // BINDER_STABILITY_SUPPORT
    );
  if (_aidl_ret_status == STATUS_UNKNOWN_TRANSACTION && IImsMediaSession::getDefaultImpl()) {
    _aidl_status = IImsMediaSession::getDefaultImpl()->sendDtmf(in_dtmfDigit, in_duration);
    goto _aidl_status_return;
  }
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_error:
  _aidl_status.set(AStatus_fromStatus(_aidl_ret_status));
  _aidl_status_return:
  return _aidl_status;
}
::ndk::ScopedAStatus BpImsMediaSession::startDtmf(char16_t in_dtmfDigit) {
  binder_status_t _aidl_ret_status = STATUS_OK;
  ::ndk::ScopedAStatus _aidl_status;
  ::ndk::ScopedAParcel _aidl_in;
  ::ndk::ScopedAParcel _aidl_out;

  _aidl_ret_status = AIBinder_prepareTransaction(asBinder().get(), _aidl_in.getR());
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_ret_status = ::ndk::AParcel_writeData(_aidl_in.get(), in_dtmfDigit);
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_ret_status = AIBinder_transact(
    asBinder().get(),
    (FIRST_CALL_TRANSACTION + 3 /*startDtmf*/),
    _aidl_in.getR(),
    _aidl_out.getR(),
    FLAG_ONEWAY
    #ifdef BINDER_STABILITY_SUPPORT
    | FLAG_PRIVATE_LOCAL
    #endif  // BINDER_STABILITY_SUPPORT
    );
  if (_aidl_ret_status == STATUS_UNKNOWN_TRANSACTION && IImsMediaSession::getDefaultImpl()) {
    _aidl_status = IImsMediaSession::getDefaultImpl()->startDtmf(in_dtmfDigit);
    goto _aidl_status_return;
  }
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_error:
  _aidl_status.set(AStatus_fromStatus(_aidl_ret_status));
  _aidl_status_return:
  return _aidl_status;
}
::ndk::ScopedAStatus BpImsMediaSession::stopDtmf() {
  binder_status_t _aidl_ret_status = STATUS_OK;
  ::ndk::ScopedAStatus _aidl_status;
  ::ndk::ScopedAParcel _aidl_in;
  ::ndk::ScopedAParcel _aidl_out;

  _aidl_ret_status = AIBinder_prepareTransaction(asBinder().get(), _aidl_in.getR());
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_ret_status = AIBinder_transact(
    asBinder().get(),
    (FIRST_CALL_TRANSACTION + 4 /*stopDtmf*/),
    _aidl_in.getR(),
    _aidl_out.getR(),
    FLAG_ONEWAY
    #ifdef BINDER_STABILITY_SUPPORT
    | FLAG_PRIVATE_LOCAL
    #endif  // BINDER_STABILITY_SUPPORT
    );
  if (_aidl_ret_status == STATUS_UNKNOWN_TRANSACTION && IImsMediaSession::getDefaultImpl()) {
    _aidl_status = IImsMediaSession::getDefaultImpl()->stopDtmf();
    goto _aidl_status_return;
  }
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_error:
  _aidl_status.set(AStatus_fromStatus(_aidl_ret_status));
  _aidl_status_return:
  return _aidl_status;
}
::ndk::ScopedAStatus BpImsMediaSession::sendHeaderExtension(const std::vector<::aidl::android::hardware::radio::ims::media::RtpHeaderExtension>& in_extensions) {
  binder_status_t _aidl_ret_status = STATUS_OK;
  ::ndk::ScopedAStatus _aidl_status;
  ::ndk::ScopedAParcel _aidl_in;
  ::ndk::ScopedAParcel _aidl_out;

  _aidl_ret_status = AIBinder_prepareTransaction(asBinder().get(), _aidl_in.getR());
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_ret_status = ::ndk::AParcel_writeData(_aidl_in.get(), in_extensions);
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_ret_status = AIBinder_transact(
    asBinder().get(),
    (FIRST_CALL_TRANSACTION + 5 /*sendHeaderExtension*/),
    _aidl_in.getR(),
    _aidl_out.getR(),
    FLAG_ONEWAY
    #ifdef BINDER_STABILITY_SUPPORT
    | FLAG_PRIVATE_LOCAL
    #endif  // BINDER_STABILITY_SUPPORT
    );
  if (_aidl_ret_status == STATUS_UNKNOWN_TRANSACTION && IImsMediaSession::getDefaultImpl()) {
    _aidl_status = IImsMediaSession::getDefaultImpl()->sendHeaderExtension(in_extensions);
    goto _aidl_status_return;
  }
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_error:
  _aidl_status.set(AStatus_fromStatus(_aidl_ret_status));
  _aidl_status_return:
  return _aidl_status;
}
::ndk::ScopedAStatus BpImsMediaSession::setMediaQualityThreshold(const ::aidl::android::hardware::radio::ims::media::MediaQualityThreshold& in_threshold) {
  binder_status_t _aidl_ret_status = STATUS_OK;
  ::ndk::ScopedAStatus _aidl_status;
  ::ndk::ScopedAParcel _aidl_in;
  ::ndk::ScopedAParcel _aidl_out;

  _aidl_ret_status = AIBinder_prepareTransaction(asBinder().get(), _aidl_in.getR());
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_ret_status = ::ndk::AParcel_writeData(_aidl_in.get(), in_threshold);
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_ret_status = AIBinder_transact(
    asBinder().get(),
    (FIRST_CALL_TRANSACTION + 6 /*setMediaQualityThreshold*/),
    _aidl_in.getR(),
    _aidl_out.getR(),
    FLAG_ONEWAY
    #ifdef BINDER_STABILITY_SUPPORT
    | FLAG_PRIVATE_LOCAL
    #endif  // BINDER_STABILITY_SUPPORT
    );
  if (_aidl_ret_status == STATUS_UNKNOWN_TRANSACTION && IImsMediaSession::getDefaultImpl()) {
    _aidl_status = IImsMediaSession::getDefaultImpl()->setMediaQualityThreshold(in_threshold);
    goto _aidl_status_return;
  }
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_error:
  _aidl_status.set(AStatus_fromStatus(_aidl_ret_status));
  _aidl_status_return:
  return _aidl_status;
}
// Source for BnImsMediaSession
BnImsMediaSession::BnImsMediaSession() {}
BnImsMediaSession::~BnImsMediaSession() {}
::ndk::SpAIBinder BnImsMediaSession::createBinder() {
  AIBinder* binder = AIBinder_new(_g_aidl_android_hardware_radio_ims_media_IImsMediaSession_clazz, static_cast<void*>(this));
  #ifdef BINDER_STABILITY_SUPPORT
  AIBinder_markVintfStability(binder);
  #endif  // BINDER_STABILITY_SUPPORT
  return ::ndk::SpAIBinder(binder);
}
// Source for IImsMediaSession
const char* IImsMediaSession::descriptor = "android.hardware.radio.ims.media.IImsMediaSession";
IImsMediaSession::IImsMediaSession() {}
IImsMediaSession::~IImsMediaSession() {}


std::shared_ptr<IImsMediaSession> IImsMediaSession::fromBinder(const ::ndk::SpAIBinder& binder) {
  if (!AIBinder_associateClass(binder.get(), _g_aidl_android_hardware_radio_ims_media_IImsMediaSession_clazz)) { return nullptr; }
  std::shared_ptr<::ndk::ICInterface> interface = ::ndk::ICInterface::asInterface(binder.get());
  if (interface) {
    return std::static_pointer_cast<IImsMediaSession>(interface);
  }
  return ::ndk::SharedRefBase::make<BpImsMediaSession>(binder);
}

binder_status_t IImsMediaSession::writeToParcel(AParcel* parcel, const std::shared_ptr<IImsMediaSession>& instance) {
  return AParcel_writeStrongBinder(parcel, instance ? instance->asBinder().get() : nullptr);
}
binder_status_t IImsMediaSession::readFromParcel(const AParcel* parcel, std::shared_ptr<IImsMediaSession>* instance) {
  ::ndk::SpAIBinder binder;
  binder_status_t status = AParcel_readStrongBinder(parcel, binder.getR());
  if (status != STATUS_OK) return status;
  *instance = IImsMediaSession::fromBinder(binder);
  return STATUS_OK;
}
bool IImsMediaSession::setDefaultImpl(const std::shared_ptr<IImsMediaSession>& impl) {
  // Only one user of this interface can use this function
  // at a time. This is a heuristic to detect if two different
  // users in the same process use this function.
  assert(!IImsMediaSession::default_impl);
  if (impl) {
    IImsMediaSession::default_impl = impl;
    return true;
  }
  return false;
}
const std::shared_ptr<IImsMediaSession>& IImsMediaSession::getDefaultImpl() {
  return IImsMediaSession::default_impl;
}
std::shared_ptr<IImsMediaSession> IImsMediaSession::default_impl = nullptr;
::ndk::ScopedAStatus IImsMediaSessionDefault::setListener(const std::shared_ptr<::aidl::android::hardware::radio::ims::media::IImsMediaSessionListener>& /*in_sessionListener*/) {
  ::ndk::ScopedAStatus _aidl_status;
  _aidl_status.set(AStatus_fromStatus(STATUS_UNKNOWN_TRANSACTION));
  return _aidl_status;
}
::ndk::ScopedAStatus IImsMediaSessionDefault::modifySession(const ::aidl::android::hardware::radio::ims::media::RtpConfig& /*in_config*/) {
  ::ndk::ScopedAStatus _aidl_status;
  _aidl_status.set(AStatus_fromStatus(STATUS_UNKNOWN_TRANSACTION));
  return _aidl_status;
}
::ndk::ScopedAStatus IImsMediaSessionDefault::sendDtmf(char16_t /*in_dtmfDigit*/, int32_t /*in_duration*/) {
  ::ndk::ScopedAStatus _aidl_status;
  _aidl_status.set(AStatus_fromStatus(STATUS_UNKNOWN_TRANSACTION));
  return _aidl_status;
}
::ndk::ScopedAStatus IImsMediaSessionDefault::startDtmf(char16_t /*in_dtmfDigit*/) {
  ::ndk::ScopedAStatus _aidl_status;
  _aidl_status.set(AStatus_fromStatus(STATUS_UNKNOWN_TRANSACTION));
  return _aidl_status;
}
::ndk::ScopedAStatus IImsMediaSessionDefault::stopDtmf() {
  ::ndk::ScopedAStatus _aidl_status;
  _aidl_status.set(AStatus_fromStatus(STATUS_UNKNOWN_TRANSACTION));
  return _aidl_status;
}
::ndk::ScopedAStatus IImsMediaSessionDefault::sendHeaderExtension(const std::vector<::aidl::android::hardware::radio::ims::media::RtpHeaderExtension>& /*in_extensions*/) {
  ::ndk::ScopedAStatus _aidl_status;
  _aidl_status.set(AStatus_fromStatus(STATUS_UNKNOWN_TRANSACTION));
  return _aidl_status;
}
::ndk::ScopedAStatus IImsMediaSessionDefault::setMediaQualityThreshold(const ::aidl::android::hardware::radio::ims::media::MediaQualityThreshold& /*in_threshold*/) {
  ::ndk::ScopedAStatus _aidl_status;
  _aidl_status.set(AStatus_fromStatus(STATUS_UNKNOWN_TRANSACTION));
  return _aidl_status;
}
::ndk::SpAIBinder IImsMediaSessionDefault::asBinder() {
  return ::ndk::SpAIBinder();
}
bool IImsMediaSessionDefault::isRemote() {
  return false;
}
}  // namespace media
}  // namespace ims
}  // namespace radio
}  // namespace hardware
}  // namespace android
}  // namespace aidl
