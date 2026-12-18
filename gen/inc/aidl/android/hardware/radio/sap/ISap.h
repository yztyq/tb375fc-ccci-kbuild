#pragma once

#include <cstdint>
#include <memory>
#include <optional>
#include <string>
#include <vector>
#include <android/binder_interface_utils.h>
#include <aidl/android/hardware/radio/sap/ISapCallback.h>
#include <aidl/android/hardware/radio/sap/SapApduType.h>
#include <aidl/android/hardware/radio/sap/SapTransferProtocol.h>
#ifdef BINDER_STABILITY_SUPPORT
#include <android/binder_stability.h>
#endif  // BINDER_STABILITY_SUPPORT

namespace aidl::android::hardware::radio::sap {
class ISapCallback;
}  // namespace aidl::android::hardware::radio::sap
namespace aidl {
namespace android {
namespace hardware {
namespace radio {
namespace sap {
class ISapDelegator;

class ISap : public ::ndk::ICInterface {
public:
  typedef ISapDelegator DefaultDelegator;
  static const char* descriptor;
  ISap();
  virtual ~ISap();

  static constexpr uint32_t TRANSACTION_apduReq = FIRST_CALL_TRANSACTION + 0;
  static constexpr uint32_t TRANSACTION_connectReq = FIRST_CALL_TRANSACTION + 1;
  static constexpr uint32_t TRANSACTION_disconnectReq = FIRST_CALL_TRANSACTION + 2;
  static constexpr uint32_t TRANSACTION_powerReq = FIRST_CALL_TRANSACTION + 3;
  static constexpr uint32_t TRANSACTION_resetSimReq = FIRST_CALL_TRANSACTION + 4;
  static constexpr uint32_t TRANSACTION_setCallback = FIRST_CALL_TRANSACTION + 5;
  static constexpr uint32_t TRANSACTION_setTransferProtocolReq = FIRST_CALL_TRANSACTION + 6;
  static constexpr uint32_t TRANSACTION_transferAtrReq = FIRST_CALL_TRANSACTION + 7;
  static constexpr uint32_t TRANSACTION_transferCardReaderStatusReq = FIRST_CALL_TRANSACTION + 8;

  static std::shared_ptr<ISap> fromBinder(const ::ndk::SpAIBinder& binder);
  static binder_status_t writeToParcel(AParcel* parcel, const std::shared_ptr<ISap>& instance);
  static binder_status_t readFromParcel(const AParcel* parcel, std::shared_ptr<ISap>* instance);
  static bool setDefaultImpl(const std::shared_ptr<ISap>& impl);
  static const std::shared_ptr<ISap>& getDefaultImpl();
  virtual ::ndk::ScopedAStatus apduReq(int32_t in_serial, ::aidl::android::hardware::radio::sap::SapApduType in_type, const std::vector<uint8_t>& in_command) = 0;
  virtual ::ndk::ScopedAStatus connectReq(int32_t in_serial, int32_t in_maxMsgSizeBytes) = 0;
  virtual ::ndk::ScopedAStatus disconnectReq(int32_t in_serial) = 0;
  virtual ::ndk::ScopedAStatus powerReq(int32_t in_serial, bool in_powerOn) = 0;
  virtual ::ndk::ScopedAStatus resetSimReq(int32_t in_serial) = 0;
  virtual ::ndk::ScopedAStatus setCallback(const std::shared_ptr<::aidl::android::hardware::radio::sap::ISapCallback>& in_sapCallback) = 0;
  virtual ::ndk::ScopedAStatus setTransferProtocolReq(int32_t in_serial, ::aidl::android::hardware::radio::sap::SapTransferProtocol in_transferProtocol) = 0;
  virtual ::ndk::ScopedAStatus transferAtrReq(int32_t in_serial) = 0;
  virtual ::ndk::ScopedAStatus transferCardReaderStatusReq(int32_t in_serial) = 0;
private:
  static std::shared_ptr<ISap> default_impl;
};
class ISapDefault : public ISap {
public:
  ::ndk::ScopedAStatus apduReq(int32_t in_serial, ::aidl::android::hardware::radio::sap::SapApduType in_type, const std::vector<uint8_t>& in_command) override;
  ::ndk::ScopedAStatus connectReq(int32_t in_serial, int32_t in_maxMsgSizeBytes) override;
  ::ndk::ScopedAStatus disconnectReq(int32_t in_serial) override;
  ::ndk::ScopedAStatus powerReq(int32_t in_serial, bool in_powerOn) override;
  ::ndk::ScopedAStatus resetSimReq(int32_t in_serial) override;
  ::ndk::ScopedAStatus setCallback(const std::shared_ptr<::aidl::android::hardware::radio::sap::ISapCallback>& in_sapCallback) override;
  ::ndk::ScopedAStatus setTransferProtocolReq(int32_t in_serial, ::aidl::android::hardware::radio::sap::SapTransferProtocol in_transferProtocol) override;
  ::ndk::ScopedAStatus transferAtrReq(int32_t in_serial) override;
  ::ndk::ScopedAStatus transferCardReaderStatusReq(int32_t in_serial) override;
  ::ndk::SpAIBinder asBinder() override;
  bool isRemote() override;
};
}  // namespace sap
}  // namespace radio
}  // namespace hardware
}  // namespace android
}  // namespace aidl
