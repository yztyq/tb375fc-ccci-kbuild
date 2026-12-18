#pragma once

#include "aidl/android/hardware/radio/sap/ISap.h"

#include <android/binder_ibinder.h>

namespace aidl {
namespace android {
namespace hardware {
namespace radio {
namespace sap {
class BpSap : public ::ndk::BpCInterface<ISap> {
public:
  explicit BpSap(const ::ndk::SpAIBinder& binder);
  virtual ~BpSap();

  ::ndk::ScopedAStatus apduReq(int32_t in_serial, ::aidl::android::hardware::radio::sap::SapApduType in_type, const std::vector<uint8_t>& in_command) override;
  ::ndk::ScopedAStatus connectReq(int32_t in_serial, int32_t in_maxMsgSizeBytes) override;
  ::ndk::ScopedAStatus disconnectReq(int32_t in_serial) override;
  ::ndk::ScopedAStatus powerReq(int32_t in_serial, bool in_powerOn) override;
  ::ndk::ScopedAStatus resetSimReq(int32_t in_serial) override;
  ::ndk::ScopedAStatus setCallback(const std::shared_ptr<::aidl::android::hardware::radio::sap::ISapCallback>& in_sapCallback) override;
  ::ndk::ScopedAStatus setTransferProtocolReq(int32_t in_serial, ::aidl::android::hardware::radio::sap::SapTransferProtocol in_transferProtocol) override;
  ::ndk::ScopedAStatus transferAtrReq(int32_t in_serial) override;
  ::ndk::ScopedAStatus transferCardReaderStatusReq(int32_t in_serial) override;
};
}  // namespace sap
}  // namespace radio
}  // namespace hardware
}  // namespace android
}  // namespace aidl
