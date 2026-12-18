#pragma once

#include <cstdint>
#include <memory>
#include <optional>
#include <string>
#include <vector>
#include <android/binder_interface_utils.h>
#include <aidl/android/hardware/radio/sap/SapConnectRsp.h>
#include <aidl/android/hardware/radio/sap/SapDisconnectType.h>
#include <aidl/android/hardware/radio/sap/SapResultCode.h>
#include <aidl/android/hardware/radio/sap/SapStatus.h>
#ifdef BINDER_STABILITY_SUPPORT
#include <android/binder_stability.h>
#endif  // BINDER_STABILITY_SUPPORT

namespace aidl {
namespace android {
namespace hardware {
namespace radio {
namespace sap {
class ISapCallbackDelegator;

class ISapCallback : public ::ndk::ICInterface {
public:
  typedef ISapCallbackDelegator DefaultDelegator;
  static const char* descriptor;
  ISapCallback();
  virtual ~ISapCallback();

  static constexpr uint32_t TRANSACTION_apduResponse = FIRST_CALL_TRANSACTION + 0;
  static constexpr uint32_t TRANSACTION_connectResponse = FIRST_CALL_TRANSACTION + 1;
  static constexpr uint32_t TRANSACTION_disconnectIndication = FIRST_CALL_TRANSACTION + 2;
  static constexpr uint32_t TRANSACTION_disconnectResponse = FIRST_CALL_TRANSACTION + 3;
  static constexpr uint32_t TRANSACTION_errorResponse = FIRST_CALL_TRANSACTION + 4;
  static constexpr uint32_t TRANSACTION_powerResponse = FIRST_CALL_TRANSACTION + 5;
  static constexpr uint32_t TRANSACTION_resetSimResponse = FIRST_CALL_TRANSACTION + 6;
  static constexpr uint32_t TRANSACTION_statusIndication = FIRST_CALL_TRANSACTION + 7;
  static constexpr uint32_t TRANSACTION_transferAtrResponse = FIRST_CALL_TRANSACTION + 8;
  static constexpr uint32_t TRANSACTION_transferCardReaderStatusResponse = FIRST_CALL_TRANSACTION + 9;
  static constexpr uint32_t TRANSACTION_transferProtocolResponse = FIRST_CALL_TRANSACTION + 10;

  static std::shared_ptr<ISapCallback> fromBinder(const ::ndk::SpAIBinder& binder);
  static binder_status_t writeToParcel(AParcel* parcel, const std::shared_ptr<ISapCallback>& instance);
  static binder_status_t readFromParcel(const AParcel* parcel, std::shared_ptr<ISapCallback>* instance);
  static bool setDefaultImpl(const std::shared_ptr<ISapCallback>& impl);
  static const std::shared_ptr<ISapCallback>& getDefaultImpl();
  virtual ::ndk::ScopedAStatus apduResponse(int32_t in_serial, ::aidl::android::hardware::radio::sap::SapResultCode in_resultCode, const std::vector<uint8_t>& in_apduRsp) = 0;
  virtual ::ndk::ScopedAStatus connectResponse(int32_t in_serial, ::aidl::android::hardware::radio::sap::SapConnectRsp in_sapConnectRsp, int32_t in_maxMsgSizeBytes) = 0;
  virtual ::ndk::ScopedAStatus disconnectIndication(int32_t in_serial, ::aidl::android::hardware::radio::sap::SapDisconnectType in_disconnectType) = 0;
  virtual ::ndk::ScopedAStatus disconnectResponse(int32_t in_serial) = 0;
  virtual ::ndk::ScopedAStatus errorResponse(int32_t in_serial) = 0;
  virtual ::ndk::ScopedAStatus powerResponse(int32_t in_serial, ::aidl::android::hardware::radio::sap::SapResultCode in_resultCode) = 0;
  virtual ::ndk::ScopedAStatus resetSimResponse(int32_t in_serial, ::aidl::android::hardware::radio::sap::SapResultCode in_resultCode) = 0;
  virtual ::ndk::ScopedAStatus statusIndication(int32_t in_serial, ::aidl::android::hardware::radio::sap::SapStatus in_status) = 0;
  virtual ::ndk::ScopedAStatus transferAtrResponse(int32_t in_serial, ::aidl::android::hardware::radio::sap::SapResultCode in_resultCode, const std::vector<uint8_t>& in_atr) = 0;
  virtual ::ndk::ScopedAStatus transferCardReaderStatusResponse(int32_t in_serial, ::aidl::android::hardware::radio::sap::SapResultCode in_resultCode, int32_t in_cardReaderStatus) = 0;
  virtual ::ndk::ScopedAStatus transferProtocolResponse(int32_t in_serial, ::aidl::android::hardware::radio::sap::SapResultCode in_resultCode) = 0;
private:
  static std::shared_ptr<ISapCallback> default_impl;
};
class ISapCallbackDefault : public ISapCallback {
public:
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
  ::ndk::SpAIBinder asBinder() override;
  bool isRemote() override;
};
}  // namespace sap
}  // namespace radio
}  // namespace hardware
}  // namespace android
}  // namespace aidl
