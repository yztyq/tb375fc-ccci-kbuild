#pragma once

#include "aidl/android/hardware/radio/sap/ISapCallback.h"

#include <android/binder_ibinder.h>

namespace aidl {
namespace android {
namespace hardware {
namespace radio {
namespace sap {
class BpSapCallback : public ::ndk::BpCInterface<ISapCallback> {
public:
  explicit BpSapCallback(const ::ndk::SpAIBinder& binder);
  virtual ~BpSapCallback();

  ::ndk::ScopedAStatus apduResponse(int32_t in_serial, ::aidl::android::hardware::radio::sap::SapResultCode in_resultCode, const std::vector<uint8_t>& in_apduRsp) override;
  ::ndk::ScopedAStatus connectResponse(int32_t in_serial, ::aidl::android::hardware::radio::sap::SapConnectRsp in_sapConnectRsp, int32_t in_maxMsgSizeBytes) override;
  ::ndk::ScopedAStatus disconnectIndication(int32_t in_serial, ::aidl::android::hardware::radio::sap::SapDisconnectType in_disconnectType) override;
  ::ndk::ScopedAStatus disconnectResponse(int32_t in_serial) override;
  ::ndk::ScopedAStatus errorResponse(int32_t in_serial) override;
  ::ndk::ScopedAStatus powerResponse(int32_t in_serial, ::aidl::android::hardware::radio::sap::SapResultCode in_resultCode) override;
  ::ndk::ScopedAStatus resetSimResponse(int32_t in_serial, ::aidl::android::hardware::radio::sap::SapResultCode in_resultCode) override;
  ::ndk::ScopedAStatus statusIndication(int32_t in_serial, ::aidl::android::hardware::radio::sap::SapStatus in_status) override;
  ::ndk::ScopedAStatus transferAtrResponse(int32_t in_serial, ::aidl::android::hardware::radio::sap::SapResultCode in_resultCode, const std::vector<uint8_t>& in_atr) override;
  ::ndk::ScopedAStatus transferCardReaderStatusResponse(int32_t in_serial, ::aidl::android::hardware::radio::sap::SapResultCode in_resultCode, int32_t in_cardReaderStatus) override;
  ::ndk::ScopedAStatus transferProtocolResponse(int32_t in_serial, ::aidl::android::hardware::radio::sap::SapResultCode in_resultCode) override;
};
}  // namespace sap
}  // namespace radio
}  // namespace hardware
}  // namespace android
}  // namespace aidl
