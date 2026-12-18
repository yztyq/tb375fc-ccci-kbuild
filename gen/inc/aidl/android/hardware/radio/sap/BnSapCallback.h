#pragma once

#include "aidl/android/hardware/radio/sap/ISapCallback.h"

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
namespace sap {
class BnSapCallback : public ::ndk::BnCInterface<ISapCallback> {
public:
  BnSapCallback();
  virtual ~BnSapCallback();
protected:
  ::ndk::SpAIBinder createBinder() override;
private:
};
class ISapCallbackDelegator : public BnSapCallback {
public:
  explicit ISapCallbackDelegator(const std::shared_ptr<ISapCallback> &impl) : _impl(impl) {
  }

  ::ndk::ScopedAStatus apduResponse(int32_t in_serial, ::aidl::android::hardware::radio::sap::SapResultCode in_resultCode, const std::vector<uint8_t>& in_apduRsp) override {
    return _impl->apduResponse(in_serial, in_resultCode, in_apduRsp);
  }
  ::ndk::ScopedAStatus connectResponse(int32_t in_serial, ::aidl::android::hardware::radio::sap::SapConnectRsp in_sapConnectRsp, int32_t in_maxMsgSizeBytes) override {
    return _impl->connectResponse(in_serial, in_sapConnectRsp, in_maxMsgSizeBytes);
  }
  ::ndk::ScopedAStatus disconnectIndication(int32_t in_serial, ::aidl::android::hardware::radio::sap::SapDisconnectType in_disconnectType) override {
    return _impl->disconnectIndication(in_serial, in_disconnectType);
  }
  ::ndk::ScopedAStatus disconnectResponse(int32_t in_serial) override {
    return _impl->disconnectResponse(in_serial);
  }
  ::ndk::ScopedAStatus errorResponse(int32_t in_serial) override {
    return _impl->errorResponse(in_serial);
  }
  ::ndk::ScopedAStatus powerResponse(int32_t in_serial, ::aidl::android::hardware::radio::sap::SapResultCode in_resultCode) override {
    return _impl->powerResponse(in_serial, in_resultCode);
  }
  ::ndk::ScopedAStatus resetSimResponse(int32_t in_serial, ::aidl::android::hardware::radio::sap::SapResultCode in_resultCode) override {
    return _impl->resetSimResponse(in_serial, in_resultCode);
  }
  ::ndk::ScopedAStatus statusIndication(int32_t in_serial, ::aidl::android::hardware::radio::sap::SapStatus in_status) override {
    return _impl->statusIndication(in_serial, in_status);
  }
  ::ndk::ScopedAStatus transferAtrResponse(int32_t in_serial, ::aidl::android::hardware::radio::sap::SapResultCode in_resultCode, const std::vector<uint8_t>& in_atr) override {
    return _impl->transferAtrResponse(in_serial, in_resultCode, in_atr);
  }
  ::ndk::ScopedAStatus transferCardReaderStatusResponse(int32_t in_serial, ::aidl::android::hardware::radio::sap::SapResultCode in_resultCode, int32_t in_cardReaderStatus) override {
    return _impl->transferCardReaderStatusResponse(in_serial, in_resultCode, in_cardReaderStatus);
  }
  ::ndk::ScopedAStatus transferProtocolResponse(int32_t in_serial, ::aidl::android::hardware::radio::sap::SapResultCode in_resultCode) override {
    return _impl->transferProtocolResponse(in_serial, in_resultCode);
  }
protected:
private:
  std::shared_ptr<ISapCallback> _impl;
};

}  // namespace sap
}  // namespace radio
}  // namespace hardware
}  // namespace android
}  // namespace aidl
