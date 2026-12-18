#pragma once

#include "aidl/android/hardware/radio/sap/ISap.h"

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
class BnSap : public ::ndk::BnCInterface<ISap> {
public:
  BnSap();
  virtual ~BnSap();
protected:
  ::ndk::SpAIBinder createBinder() override;
private:
};
class ISapDelegator : public BnSap {
public:
  explicit ISapDelegator(const std::shared_ptr<ISap> &impl) : _impl(impl) {
  }

  ::ndk::ScopedAStatus apduReq(int32_t in_serial, ::aidl::android::hardware::radio::sap::SapApduType in_type, const std::vector<uint8_t>& in_command) override {
    return _impl->apduReq(in_serial, in_type, in_command);
  }
  ::ndk::ScopedAStatus connectReq(int32_t in_serial, int32_t in_maxMsgSizeBytes) override {
    return _impl->connectReq(in_serial, in_maxMsgSizeBytes);
  }
  ::ndk::ScopedAStatus disconnectReq(int32_t in_serial) override {
    return _impl->disconnectReq(in_serial);
  }
  ::ndk::ScopedAStatus powerReq(int32_t in_serial, bool in_powerOn) override {
    return _impl->powerReq(in_serial, in_powerOn);
  }
  ::ndk::ScopedAStatus resetSimReq(int32_t in_serial) override {
    return _impl->resetSimReq(in_serial);
  }
  ::ndk::ScopedAStatus setCallback(const std::shared_ptr<::aidl::android::hardware::radio::sap::ISapCallback>& in_sapCallback) override {
    return _impl->setCallback(in_sapCallback);
  }
  ::ndk::ScopedAStatus setTransferProtocolReq(int32_t in_serial, ::aidl::android::hardware::radio::sap::SapTransferProtocol in_transferProtocol) override {
    return _impl->setTransferProtocolReq(in_serial, in_transferProtocol);
  }
  ::ndk::ScopedAStatus transferAtrReq(int32_t in_serial) override {
    return _impl->transferAtrReq(in_serial);
  }
  ::ndk::ScopedAStatus transferCardReaderStatusReq(int32_t in_serial) override {
    return _impl->transferCardReaderStatusReq(in_serial);
  }
protected:
private:
  std::shared_ptr<ISap> _impl;
};

}  // namespace sap
}  // namespace radio
}  // namespace hardware
}  // namespace android
}  // namespace aidl
