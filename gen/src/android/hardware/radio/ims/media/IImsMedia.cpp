#include "aidl/android/hardware/radio/ims/media/IImsMedia.h"

#include <android/binder_parcel_utils.h>
#include <aidl/android/hardware/radio/ims/media/BnImsMedia.h>
#include <aidl/android/hardware/radio/ims/media/BnImsMediaListener.h>
#include <aidl/android/hardware/radio/ims/media/BnImsMediaSession.h>
#include <aidl/android/hardware/radio/ims/media/BnImsMediaSessionListener.h>
#include <aidl/android/hardware/radio/ims/media/BpImsMedia.h>
#include <aidl/android/hardware/radio/ims/media/BpImsMediaListener.h>
#include <aidl/android/hardware/radio/ims/media/BpImsMediaSession.h>
#include <aidl/android/hardware/radio/ims/media/BpImsMediaSessionListener.h>
#include <aidl/android/hardware/radio/ims/media/IImsMediaListener.h>
#include <aidl/android/hardware/radio/ims/media/IImsMediaSession.h>
#include <aidl/android/hardware/radio/ims/media/IImsMediaSessionListener.h>

namespace aidl {
namespace android {
namespace hardware {
namespace radio {
namespace ims {
namespace media {
static binder_status_t _aidl_android_hardware_radio_ims_media_IImsMedia_onTransact(AIBinder* _aidl_binder, transaction_code_t _aidl_code, const AParcel* _aidl_in, AParcel* _aidl_out) {
  (void)_aidl_in;
  (void)_aidl_out;
  binder_status_t _aidl_ret_status = STATUS_UNKNOWN_TRANSACTION;
  std::shared_ptr<BnImsMedia> _aidl_impl = std::static_pointer_cast<BnImsMedia>(::ndk::ICInterface::asInterface(_aidl_binder));
  switch (_aidl_code) {
    case (FIRST_CALL_TRANSACTION + 0 /*setListener*/): {
      std::shared_ptr<::aidl::android::hardware::radio::ims::media::IImsMediaListener> in_mediaListener;

      _aidl_ret_status = ::ndk::AParcel_readData(_aidl_in, &in_mediaListener);
      if (_aidl_ret_status != STATUS_OK) break;

      ::ndk::ScopedAStatus _aidl_status = _aidl_impl->setListener(in_mediaListener);
      _aidl_ret_status = STATUS_OK;
      break;
    }
    case (FIRST_CALL_TRANSACTION + 1 /*openSession*/): {
      int32_t in_sessionId;
      ::aidl::android::hardware::radio::ims::media::LocalEndPoint in_localEndPoint;
      ::aidl::android::hardware::radio::ims::media::RtpConfig in_config;

      _aidl_ret_status = ::ndk::AParcel_readData(_aidl_in, &in_sessionId);
      if (_aidl_ret_status != STATUS_OK) break;

      _aidl_ret_status = ::ndk::AParcel_readData(_aidl_in, &in_localEndPoint);
      if (_aidl_ret_status != STATUS_OK) break;

      _aidl_ret_status = ::ndk::AParcel_readData(_aidl_in, &in_config);
      if (_aidl_ret_status != STATUS_OK) break;

      ::ndk::ScopedAStatus _aidl_status = _aidl_impl->openSession(in_sessionId, in_localEndPoint, in_config);
      _aidl_ret_status = STATUS_OK;
      break;
    }
    case (FIRST_CALL_TRANSACTION + 2 /*closeSession*/): {
      int32_t in_sessionId;

      _aidl_ret_status = ::ndk::AParcel_readData(_aidl_in, &in_sessionId);
      if (_aidl_ret_status != STATUS_OK) break;

      ::ndk::ScopedAStatus _aidl_status = _aidl_impl->closeSession(in_sessionId);
      _aidl_ret_status = STATUS_OK;
      break;
    }
  }
  return _aidl_ret_status;
}

static AIBinder_Class* _g_aidl_android_hardware_radio_ims_media_IImsMedia_clazz = ::ndk::ICInterface::defineClass(IImsMedia::descriptor, _aidl_android_hardware_radio_ims_media_IImsMedia_onTransact);

BpImsMedia::BpImsMedia(const ::ndk::SpAIBinder& binder) : BpCInterface(binder) {}
BpImsMedia::~BpImsMedia() {}

::ndk::ScopedAStatus BpImsMedia::setListener(const std::shared_ptr<::aidl::android::hardware::radio::ims::media::IImsMediaListener>& in_mediaListener) {
  binder_status_t _aidl_ret_status = STATUS_OK;
  ::ndk::ScopedAStatus _aidl_status;
  ::ndk::ScopedAParcel _aidl_in;
  ::ndk::ScopedAParcel _aidl_out;

  _aidl_ret_status = AIBinder_prepareTransaction(asBinder().get(), _aidl_in.getR());
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_ret_status = ::ndk::AParcel_writeData(_aidl_in.get(), in_mediaListener);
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
  if (_aidl_ret_status == STATUS_UNKNOWN_TRANSACTION && IImsMedia::getDefaultImpl()) {
    _aidl_status = IImsMedia::getDefaultImpl()->setListener(in_mediaListener);
    goto _aidl_status_return;
  }
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_error:
  _aidl_status.set(AStatus_fromStatus(_aidl_ret_status));
  _aidl_status_return:
  return _aidl_status;
}
::ndk::ScopedAStatus BpImsMedia::openSession(int32_t in_sessionId, const ::aidl::android::hardware::radio::ims::media::LocalEndPoint& in_localEndPoint, const ::aidl::android::hardware::radio::ims::media::RtpConfig& in_config) {
  binder_status_t _aidl_ret_status = STATUS_OK;
  ::ndk::ScopedAStatus _aidl_status;
  ::ndk::ScopedAParcel _aidl_in;
  ::ndk::ScopedAParcel _aidl_out;

  _aidl_ret_status = AIBinder_prepareTransaction(asBinder().get(), _aidl_in.getR());
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_ret_status = ::ndk::AParcel_writeData(_aidl_in.get(), in_sessionId);
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_ret_status = ::ndk::AParcel_writeData(_aidl_in.get(), in_localEndPoint);
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_ret_status = ::ndk::AParcel_writeData(_aidl_in.get(), in_config);
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_ret_status = AIBinder_transact(
    asBinder().get(),
    (FIRST_CALL_TRANSACTION + 1 /*openSession*/),
    _aidl_in.getR(),
    _aidl_out.getR(),
    FLAG_ONEWAY
    #ifdef BINDER_STABILITY_SUPPORT
    | FLAG_PRIVATE_LOCAL
    #endif  // BINDER_STABILITY_SUPPORT
    );
  if (_aidl_ret_status == STATUS_UNKNOWN_TRANSACTION && IImsMedia::getDefaultImpl()) {
    _aidl_status = IImsMedia::getDefaultImpl()->openSession(in_sessionId, in_localEndPoint, in_config);
    goto _aidl_status_return;
  }
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_error:
  _aidl_status.set(AStatus_fromStatus(_aidl_ret_status));
  _aidl_status_return:
  return _aidl_status;
}
::ndk::ScopedAStatus BpImsMedia::closeSession(int32_t in_sessionId) {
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
    (FIRST_CALL_TRANSACTION + 2 /*closeSession*/),
    _aidl_in.getR(),
    _aidl_out.getR(),
    FLAG_ONEWAY
    #ifdef BINDER_STABILITY_SUPPORT
    | FLAG_PRIVATE_LOCAL
    #endif  // BINDER_STABILITY_SUPPORT
    );
  if (_aidl_ret_status == STATUS_UNKNOWN_TRANSACTION && IImsMedia::getDefaultImpl()) {
    _aidl_status = IImsMedia::getDefaultImpl()->closeSession(in_sessionId);
    goto _aidl_status_return;
  }
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_error:
  _aidl_status.set(AStatus_fromStatus(_aidl_ret_status));
  _aidl_status_return:
  return _aidl_status;
}
// Source for BnImsMedia
BnImsMedia::BnImsMedia() {}
BnImsMedia::~BnImsMedia() {}
::ndk::SpAIBinder BnImsMedia::createBinder() {
  AIBinder* binder = AIBinder_new(_g_aidl_android_hardware_radio_ims_media_IImsMedia_clazz, static_cast<void*>(this));
  #ifdef BINDER_STABILITY_SUPPORT
  AIBinder_markVintfStability(binder);
  #endif  // BINDER_STABILITY_SUPPORT
  return ::ndk::SpAIBinder(binder);
}
// Source for IImsMedia
const char* IImsMedia::descriptor = "android.hardware.radio.ims.media.IImsMedia";
IImsMedia::IImsMedia() {}
IImsMedia::~IImsMedia() {}


std::shared_ptr<IImsMedia> IImsMedia::fromBinder(const ::ndk::SpAIBinder& binder) {
  if (!AIBinder_associateClass(binder.get(), _g_aidl_android_hardware_radio_ims_media_IImsMedia_clazz)) { return nullptr; }
  std::shared_ptr<::ndk::ICInterface> interface = ::ndk::ICInterface::asInterface(binder.get());
  if (interface) {
    return std::static_pointer_cast<IImsMedia>(interface);
  }
  return ::ndk::SharedRefBase::make<BpImsMedia>(binder);
}

binder_status_t IImsMedia::writeToParcel(AParcel* parcel, const std::shared_ptr<IImsMedia>& instance) {
  return AParcel_writeStrongBinder(parcel, instance ? instance->asBinder().get() : nullptr);
}
binder_status_t IImsMedia::readFromParcel(const AParcel* parcel, std::shared_ptr<IImsMedia>* instance) {
  ::ndk::SpAIBinder binder;
  binder_status_t status = AParcel_readStrongBinder(parcel, binder.getR());
  if (status != STATUS_OK) return status;
  *instance = IImsMedia::fromBinder(binder);
  return STATUS_OK;
}
bool IImsMedia::setDefaultImpl(const std::shared_ptr<IImsMedia>& impl) {
  // Only one user of this interface can use this function
  // at a time. This is a heuristic to detect if two different
  // users in the same process use this function.
  assert(!IImsMedia::default_impl);
  if (impl) {
    IImsMedia::default_impl = impl;
    return true;
  }
  return false;
}
const std::shared_ptr<IImsMedia>& IImsMedia::getDefaultImpl() {
  return IImsMedia::default_impl;
}
std::shared_ptr<IImsMedia> IImsMedia::default_impl = nullptr;
::ndk::ScopedAStatus IImsMediaDefault::setListener(const std::shared_ptr<::aidl::android::hardware::radio::ims::media::IImsMediaListener>& /*in_mediaListener*/) {
  ::ndk::ScopedAStatus _aidl_status;
  _aidl_status.set(AStatus_fromStatus(STATUS_UNKNOWN_TRANSACTION));
  return _aidl_status;
}
::ndk::ScopedAStatus IImsMediaDefault::openSession(int32_t /*in_sessionId*/, const ::aidl::android::hardware::radio::ims::media::LocalEndPoint& /*in_localEndPoint*/, const ::aidl::android::hardware::radio::ims::media::RtpConfig& /*in_config*/) {
  ::ndk::ScopedAStatus _aidl_status;
  _aidl_status.set(AStatus_fromStatus(STATUS_UNKNOWN_TRANSACTION));
  return _aidl_status;
}
::ndk::ScopedAStatus IImsMediaDefault::closeSession(int32_t /*in_sessionId*/) {
  ::ndk::ScopedAStatus _aidl_status;
  _aidl_status.set(AStatus_fromStatus(STATUS_UNKNOWN_TRANSACTION));
  return _aidl_status;
}
::ndk::SpAIBinder IImsMediaDefault::asBinder() {
  return ::ndk::SpAIBinder();
}
bool IImsMediaDefault::isRemote() {
  return false;
}
}  // namespace media
}  // namespace ims
}  // namespace radio
}  // namespace hardware
}  // namespace android
}  // namespace aidl
