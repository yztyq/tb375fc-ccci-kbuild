#include "aidl/android/hardware/radio/ims/media/IImsMediaSessionListener.h"

#include <android/binder_parcel_utils.h>
#include <aidl/android/hardware/radio/ims/media/BnImsMediaSessionListener.h>
#include <aidl/android/hardware/radio/ims/media/BpImsMediaSessionListener.h>

namespace aidl {
namespace android {
namespace hardware {
namespace radio {
namespace ims {
namespace media {
static binder_status_t _aidl_android_hardware_radio_ims_media_IImsMediaSessionListener_onTransact(AIBinder* _aidl_binder, transaction_code_t _aidl_code, const AParcel* _aidl_in, AParcel* _aidl_out) {
  (void)_aidl_in;
  (void)_aidl_out;
  binder_status_t _aidl_ret_status = STATUS_UNKNOWN_TRANSACTION;
  std::shared_ptr<BnImsMediaSessionListener> _aidl_impl = std::static_pointer_cast<BnImsMediaSessionListener>(::ndk::ICInterface::asInterface(_aidl_binder));
  switch (_aidl_code) {
    case (FIRST_CALL_TRANSACTION + 0 /*onModifySessionResponse*/): {
      ::aidl::android::hardware::radio::ims::media::RtpConfig in_config;
      ::aidl::android::hardware::radio::ims::media::RtpError in_error;

      _aidl_ret_status = ::ndk::AParcel_readData(_aidl_in, &in_config);
      if (_aidl_ret_status != STATUS_OK) break;

      _aidl_ret_status = ::ndk::AParcel_readData(_aidl_in, &in_error);
      if (_aidl_ret_status != STATUS_OK) break;

      ::ndk::ScopedAStatus _aidl_status = _aidl_impl->onModifySessionResponse(in_config, in_error);
      _aidl_ret_status = STATUS_OK;
      break;
    }
    case (FIRST_CALL_TRANSACTION + 1 /*onFirstMediaPacketReceived*/): {
      ::aidl::android::hardware::radio::ims::media::RtpConfig in_config;

      _aidl_ret_status = ::ndk::AParcel_readData(_aidl_in, &in_config);
      if (_aidl_ret_status != STATUS_OK) break;

      ::ndk::ScopedAStatus _aidl_status = _aidl_impl->onFirstMediaPacketReceived(in_config);
      _aidl_ret_status = STATUS_OK;
      break;
    }
    case (FIRST_CALL_TRANSACTION + 2 /*onHeaderExtensionReceived*/): {
      std::vector<::aidl::android::hardware::radio::ims::media::RtpHeaderExtension> in_extensions;

      _aidl_ret_status = ::ndk::AParcel_readData(_aidl_in, &in_extensions);
      if (_aidl_ret_status != STATUS_OK) break;

      ::ndk::ScopedAStatus _aidl_status = _aidl_impl->onHeaderExtensionReceived(in_extensions);
      _aidl_ret_status = STATUS_OK;
      break;
    }
    case (FIRST_CALL_TRANSACTION + 3 /*notifyMediaQualityStatus*/): {
      ::aidl::android::hardware::radio::ims::media::MediaQualityStatus in_quality;

      _aidl_ret_status = ::ndk::AParcel_readData(_aidl_in, &in_quality);
      if (_aidl_ret_status != STATUS_OK) break;

      ::ndk::ScopedAStatus _aidl_status = _aidl_impl->notifyMediaQualityStatus(in_quality);
      _aidl_ret_status = STATUS_OK;
      break;
    }
    case (FIRST_CALL_TRANSACTION + 4 /*triggerAnbrQuery*/): {
      ::aidl::android::hardware::radio::ims::media::RtpConfig in_config;

      _aidl_ret_status = ::ndk::AParcel_readData(_aidl_in, &in_config);
      if (_aidl_ret_status != STATUS_OK) break;

      ::ndk::ScopedAStatus _aidl_status = _aidl_impl->triggerAnbrQuery(in_config);
      _aidl_ret_status = STATUS_OK;
      break;
    }
    case (FIRST_CALL_TRANSACTION + 5 /*onDtmfReceived*/): {
      char16_t in_dtmfDigit;
      int32_t in_durationMs;

      _aidl_ret_status = ::ndk::AParcel_readData(_aidl_in, &in_dtmfDigit);
      if (_aidl_ret_status != STATUS_OK) break;

      _aidl_ret_status = ::ndk::AParcel_readData(_aidl_in, &in_durationMs);
      if (_aidl_ret_status != STATUS_OK) break;

      ::ndk::ScopedAStatus _aidl_status = _aidl_impl->onDtmfReceived(in_dtmfDigit, in_durationMs);
      _aidl_ret_status = STATUS_OK;
      break;
    }
    case (FIRST_CALL_TRANSACTION + 6 /*onCallQualityChanged*/): {
      ::aidl::android::hardware::radio::ims::media::CallQuality in_callQuality;

      _aidl_ret_status = ::ndk::AParcel_readData(_aidl_in, &in_callQuality);
      if (_aidl_ret_status != STATUS_OK) break;

      ::ndk::ScopedAStatus _aidl_status = _aidl_impl->onCallQualityChanged(in_callQuality);
      _aidl_ret_status = STATUS_OK;
      break;
    }
  }
  return _aidl_ret_status;
}

static AIBinder_Class* _g_aidl_android_hardware_radio_ims_media_IImsMediaSessionListener_clazz = ::ndk::ICInterface::defineClass(IImsMediaSessionListener::descriptor, _aidl_android_hardware_radio_ims_media_IImsMediaSessionListener_onTransact);

BpImsMediaSessionListener::BpImsMediaSessionListener(const ::ndk::SpAIBinder& binder) : BpCInterface(binder) {}
BpImsMediaSessionListener::~BpImsMediaSessionListener() {}

::ndk::ScopedAStatus BpImsMediaSessionListener::onModifySessionResponse(const ::aidl::android::hardware::radio::ims::media::RtpConfig& in_config, ::aidl::android::hardware::radio::ims::media::RtpError in_error) {
  binder_status_t _aidl_ret_status = STATUS_OK;
  ::ndk::ScopedAStatus _aidl_status;
  ::ndk::ScopedAParcel _aidl_in;
  ::ndk::ScopedAParcel _aidl_out;

  _aidl_ret_status = AIBinder_prepareTransaction(asBinder().get(), _aidl_in.getR());
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_ret_status = ::ndk::AParcel_writeData(_aidl_in.get(), in_config);
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_ret_status = ::ndk::AParcel_writeData(_aidl_in.get(), in_error);
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_ret_status = AIBinder_transact(
    asBinder().get(),
    (FIRST_CALL_TRANSACTION + 0 /*onModifySessionResponse*/),
    _aidl_in.getR(),
    _aidl_out.getR(),
    FLAG_ONEWAY
    #ifdef BINDER_STABILITY_SUPPORT
    | FLAG_PRIVATE_LOCAL
    #endif  // BINDER_STABILITY_SUPPORT
    );
  if (_aidl_ret_status == STATUS_UNKNOWN_TRANSACTION && IImsMediaSessionListener::getDefaultImpl()) {
    _aidl_status = IImsMediaSessionListener::getDefaultImpl()->onModifySessionResponse(in_config, in_error);
    goto _aidl_status_return;
  }
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_error:
  _aidl_status.set(AStatus_fromStatus(_aidl_ret_status));
  _aidl_status_return:
  return _aidl_status;
}
::ndk::ScopedAStatus BpImsMediaSessionListener::onFirstMediaPacketReceived(const ::aidl::android::hardware::radio::ims::media::RtpConfig& in_config) {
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
    (FIRST_CALL_TRANSACTION + 1 /*onFirstMediaPacketReceived*/),
    _aidl_in.getR(),
    _aidl_out.getR(),
    FLAG_ONEWAY
    #ifdef BINDER_STABILITY_SUPPORT
    | FLAG_PRIVATE_LOCAL
    #endif  // BINDER_STABILITY_SUPPORT
    );
  if (_aidl_ret_status == STATUS_UNKNOWN_TRANSACTION && IImsMediaSessionListener::getDefaultImpl()) {
    _aidl_status = IImsMediaSessionListener::getDefaultImpl()->onFirstMediaPacketReceived(in_config);
    goto _aidl_status_return;
  }
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_error:
  _aidl_status.set(AStatus_fromStatus(_aidl_ret_status));
  _aidl_status_return:
  return _aidl_status;
}
::ndk::ScopedAStatus BpImsMediaSessionListener::onHeaderExtensionReceived(const std::vector<::aidl::android::hardware::radio::ims::media::RtpHeaderExtension>& in_extensions) {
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
    (FIRST_CALL_TRANSACTION + 2 /*onHeaderExtensionReceived*/),
    _aidl_in.getR(),
    _aidl_out.getR(),
    FLAG_ONEWAY
    #ifdef BINDER_STABILITY_SUPPORT
    | FLAG_PRIVATE_LOCAL
    #endif  // BINDER_STABILITY_SUPPORT
    );
  if (_aidl_ret_status == STATUS_UNKNOWN_TRANSACTION && IImsMediaSessionListener::getDefaultImpl()) {
    _aidl_status = IImsMediaSessionListener::getDefaultImpl()->onHeaderExtensionReceived(in_extensions);
    goto _aidl_status_return;
  }
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_error:
  _aidl_status.set(AStatus_fromStatus(_aidl_ret_status));
  _aidl_status_return:
  return _aidl_status;
}
::ndk::ScopedAStatus BpImsMediaSessionListener::notifyMediaQualityStatus(const ::aidl::android::hardware::radio::ims::media::MediaQualityStatus& in_quality) {
  binder_status_t _aidl_ret_status = STATUS_OK;
  ::ndk::ScopedAStatus _aidl_status;
  ::ndk::ScopedAParcel _aidl_in;
  ::ndk::ScopedAParcel _aidl_out;

  _aidl_ret_status = AIBinder_prepareTransaction(asBinder().get(), _aidl_in.getR());
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_ret_status = ::ndk::AParcel_writeData(_aidl_in.get(), in_quality);
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_ret_status = AIBinder_transact(
    asBinder().get(),
    (FIRST_CALL_TRANSACTION + 3 /*notifyMediaQualityStatus*/),
    _aidl_in.getR(),
    _aidl_out.getR(),
    FLAG_ONEWAY
    #ifdef BINDER_STABILITY_SUPPORT
    | FLAG_PRIVATE_LOCAL
    #endif  // BINDER_STABILITY_SUPPORT
    );
  if (_aidl_ret_status == STATUS_UNKNOWN_TRANSACTION && IImsMediaSessionListener::getDefaultImpl()) {
    _aidl_status = IImsMediaSessionListener::getDefaultImpl()->notifyMediaQualityStatus(in_quality);
    goto _aidl_status_return;
  }
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_error:
  _aidl_status.set(AStatus_fromStatus(_aidl_ret_status));
  _aidl_status_return:
  return _aidl_status;
}
::ndk::ScopedAStatus BpImsMediaSessionListener::triggerAnbrQuery(const ::aidl::android::hardware::radio::ims::media::RtpConfig& in_config) {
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
    (FIRST_CALL_TRANSACTION + 4 /*triggerAnbrQuery*/),
    _aidl_in.getR(),
    _aidl_out.getR(),
    FLAG_ONEWAY
    #ifdef BINDER_STABILITY_SUPPORT
    | FLAG_PRIVATE_LOCAL
    #endif  // BINDER_STABILITY_SUPPORT
    );
  if (_aidl_ret_status == STATUS_UNKNOWN_TRANSACTION && IImsMediaSessionListener::getDefaultImpl()) {
    _aidl_status = IImsMediaSessionListener::getDefaultImpl()->triggerAnbrQuery(in_config);
    goto _aidl_status_return;
  }
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_error:
  _aidl_status.set(AStatus_fromStatus(_aidl_ret_status));
  _aidl_status_return:
  return _aidl_status;
}
::ndk::ScopedAStatus BpImsMediaSessionListener::onDtmfReceived(char16_t in_dtmfDigit, int32_t in_durationMs) {
  binder_status_t _aidl_ret_status = STATUS_OK;
  ::ndk::ScopedAStatus _aidl_status;
  ::ndk::ScopedAParcel _aidl_in;
  ::ndk::ScopedAParcel _aidl_out;

  _aidl_ret_status = AIBinder_prepareTransaction(asBinder().get(), _aidl_in.getR());
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_ret_status = ::ndk::AParcel_writeData(_aidl_in.get(), in_dtmfDigit);
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_ret_status = ::ndk::AParcel_writeData(_aidl_in.get(), in_durationMs);
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_ret_status = AIBinder_transact(
    asBinder().get(),
    (FIRST_CALL_TRANSACTION + 5 /*onDtmfReceived*/),
    _aidl_in.getR(),
    _aidl_out.getR(),
    FLAG_ONEWAY
    #ifdef BINDER_STABILITY_SUPPORT
    | FLAG_PRIVATE_LOCAL
    #endif  // BINDER_STABILITY_SUPPORT
    );
  if (_aidl_ret_status == STATUS_UNKNOWN_TRANSACTION && IImsMediaSessionListener::getDefaultImpl()) {
    _aidl_status = IImsMediaSessionListener::getDefaultImpl()->onDtmfReceived(in_dtmfDigit, in_durationMs);
    goto _aidl_status_return;
  }
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_error:
  _aidl_status.set(AStatus_fromStatus(_aidl_ret_status));
  _aidl_status_return:
  return _aidl_status;
}
::ndk::ScopedAStatus BpImsMediaSessionListener::onCallQualityChanged(const ::aidl::android::hardware::radio::ims::media::CallQuality& in_callQuality) {
  binder_status_t _aidl_ret_status = STATUS_OK;
  ::ndk::ScopedAStatus _aidl_status;
  ::ndk::ScopedAParcel _aidl_in;
  ::ndk::ScopedAParcel _aidl_out;

  _aidl_ret_status = AIBinder_prepareTransaction(asBinder().get(), _aidl_in.getR());
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_ret_status = ::ndk::AParcel_writeData(_aidl_in.get(), in_callQuality);
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_ret_status = AIBinder_transact(
    asBinder().get(),
    (FIRST_CALL_TRANSACTION + 6 /*onCallQualityChanged*/),
    _aidl_in.getR(),
    _aidl_out.getR(),
    FLAG_ONEWAY
    #ifdef BINDER_STABILITY_SUPPORT
    | FLAG_PRIVATE_LOCAL
    #endif  // BINDER_STABILITY_SUPPORT
    );
  if (_aidl_ret_status == STATUS_UNKNOWN_TRANSACTION && IImsMediaSessionListener::getDefaultImpl()) {
    _aidl_status = IImsMediaSessionListener::getDefaultImpl()->onCallQualityChanged(in_callQuality);
    goto _aidl_status_return;
  }
  if (_aidl_ret_status != STATUS_OK) goto _aidl_error;

  _aidl_error:
  _aidl_status.set(AStatus_fromStatus(_aidl_ret_status));
  _aidl_status_return:
  return _aidl_status;
}
// Source for BnImsMediaSessionListener
BnImsMediaSessionListener::BnImsMediaSessionListener() {}
BnImsMediaSessionListener::~BnImsMediaSessionListener() {}
::ndk::SpAIBinder BnImsMediaSessionListener::createBinder() {
  AIBinder* binder = AIBinder_new(_g_aidl_android_hardware_radio_ims_media_IImsMediaSessionListener_clazz, static_cast<void*>(this));
  #ifdef BINDER_STABILITY_SUPPORT
  AIBinder_markVintfStability(binder);
  #endif  // BINDER_STABILITY_SUPPORT
  return ::ndk::SpAIBinder(binder);
}
// Source for IImsMediaSessionListener
const char* IImsMediaSessionListener::descriptor = "android.hardware.radio.ims.media.IImsMediaSessionListener";
IImsMediaSessionListener::IImsMediaSessionListener() {}
IImsMediaSessionListener::~IImsMediaSessionListener() {}


std::shared_ptr<IImsMediaSessionListener> IImsMediaSessionListener::fromBinder(const ::ndk::SpAIBinder& binder) {
  if (!AIBinder_associateClass(binder.get(), _g_aidl_android_hardware_radio_ims_media_IImsMediaSessionListener_clazz)) { return nullptr; }
  std::shared_ptr<::ndk::ICInterface> interface = ::ndk::ICInterface::asInterface(binder.get());
  if (interface) {
    return std::static_pointer_cast<IImsMediaSessionListener>(interface);
  }
  return ::ndk::SharedRefBase::make<BpImsMediaSessionListener>(binder);
}

binder_status_t IImsMediaSessionListener::writeToParcel(AParcel* parcel, const std::shared_ptr<IImsMediaSessionListener>& instance) {
  return AParcel_writeStrongBinder(parcel, instance ? instance->asBinder().get() : nullptr);
}
binder_status_t IImsMediaSessionListener::readFromParcel(const AParcel* parcel, std::shared_ptr<IImsMediaSessionListener>* instance) {
  ::ndk::SpAIBinder binder;
  binder_status_t status = AParcel_readStrongBinder(parcel, binder.getR());
  if (status != STATUS_OK) return status;
  *instance = IImsMediaSessionListener::fromBinder(binder);
  return STATUS_OK;
}
bool IImsMediaSessionListener::setDefaultImpl(const std::shared_ptr<IImsMediaSessionListener>& impl) {
  // Only one user of this interface can use this function
  // at a time. This is a heuristic to detect if two different
  // users in the same process use this function.
  assert(!IImsMediaSessionListener::default_impl);
  if (impl) {
    IImsMediaSessionListener::default_impl = impl;
    return true;
  }
  return false;
}
const std::shared_ptr<IImsMediaSessionListener>& IImsMediaSessionListener::getDefaultImpl() {
  return IImsMediaSessionListener::default_impl;
}
std::shared_ptr<IImsMediaSessionListener> IImsMediaSessionListener::default_impl = nullptr;
::ndk::ScopedAStatus IImsMediaSessionListenerDefault::onModifySessionResponse(const ::aidl::android::hardware::radio::ims::media::RtpConfig& /*in_config*/, ::aidl::android::hardware::radio::ims::media::RtpError /*in_error*/) {
  ::ndk::ScopedAStatus _aidl_status;
  _aidl_status.set(AStatus_fromStatus(STATUS_UNKNOWN_TRANSACTION));
  return _aidl_status;
}
::ndk::ScopedAStatus IImsMediaSessionListenerDefault::onFirstMediaPacketReceived(const ::aidl::android::hardware::radio::ims::media::RtpConfig& /*in_config*/) {
  ::ndk::ScopedAStatus _aidl_status;
  _aidl_status.set(AStatus_fromStatus(STATUS_UNKNOWN_TRANSACTION));
  return _aidl_status;
}
::ndk::ScopedAStatus IImsMediaSessionListenerDefault::onHeaderExtensionReceived(const std::vector<::aidl::android::hardware::radio::ims::media::RtpHeaderExtension>& /*in_extensions*/) {
  ::ndk::ScopedAStatus _aidl_status;
  _aidl_status.set(AStatus_fromStatus(STATUS_UNKNOWN_TRANSACTION));
  return _aidl_status;
}
::ndk::ScopedAStatus IImsMediaSessionListenerDefault::notifyMediaQualityStatus(const ::aidl::android::hardware::radio::ims::media::MediaQualityStatus& /*in_quality*/) {
  ::ndk::ScopedAStatus _aidl_status;
  _aidl_status.set(AStatus_fromStatus(STATUS_UNKNOWN_TRANSACTION));
  return _aidl_status;
}
::ndk::ScopedAStatus IImsMediaSessionListenerDefault::triggerAnbrQuery(const ::aidl::android::hardware::radio::ims::media::RtpConfig& /*in_config*/) {
  ::ndk::ScopedAStatus _aidl_status;
  _aidl_status.set(AStatus_fromStatus(STATUS_UNKNOWN_TRANSACTION));
  return _aidl_status;
}
::ndk::ScopedAStatus IImsMediaSessionListenerDefault::onDtmfReceived(char16_t /*in_dtmfDigit*/, int32_t /*in_durationMs*/) {
  ::ndk::ScopedAStatus _aidl_status;
  _aidl_status.set(AStatus_fromStatus(STATUS_UNKNOWN_TRANSACTION));
  return _aidl_status;
}
::ndk::ScopedAStatus IImsMediaSessionListenerDefault::onCallQualityChanged(const ::aidl::android::hardware::radio::ims::media::CallQuality& /*in_callQuality*/) {
  ::ndk::ScopedAStatus _aidl_status;
  _aidl_status.set(AStatus_fromStatus(STATUS_UNKNOWN_TRANSACTION));
  return _aidl_status;
}
::ndk::SpAIBinder IImsMediaSessionListenerDefault::asBinder() {
  return ::ndk::SpAIBinder();
}
bool IImsMediaSessionListenerDefault::isRemote() {
  return false;
}
}  // namespace media
}  // namespace ims
}  // namespace radio
}  // namespace hardware
}  // namespace android
}  // namespace aidl
