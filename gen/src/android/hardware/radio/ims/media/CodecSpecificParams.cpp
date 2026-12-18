#include "aidl/android/hardware/radio/ims/media/CodecSpecificParams.h"

#include <android/binder_parcel_utils.h>

namespace aidl {
namespace android {
namespace hardware {
namespace radio {
namespace ims {
namespace media {
const char* CodecSpecificParams::descriptor = "android.hardware.radio.ims.media.CodecSpecificParams";

binder_status_t CodecSpecificParams::readFromParcel(const AParcel* _parcel) {
  binder_status_t _aidl_ret_status;
  int32_t _aidl_tag;
  if ((_aidl_ret_status = ::ndk::AParcel_readData(_parcel, &_aidl_tag)) != STATUS_OK) return _aidl_ret_status;
  switch (static_cast<Tag>(_aidl_tag)) {
  case amr: {
    ::aidl::android::hardware::radio::ims::media::AmrParams _aidl_value;
    if ((_aidl_ret_status = ::ndk::AParcel_readData(_parcel, &_aidl_value)) != STATUS_OK) return _aidl_ret_status;
    if constexpr (std::is_trivially_copyable_v<::aidl::android::hardware::radio::ims::media::AmrParams>) {
      set<amr>(_aidl_value);
    } else {
      // NOLINTNEXTLINE(performance-move-const-arg)
      set<amr>(std::move(_aidl_value));
    }
    return STATUS_OK; }
  case evs: {
    ::aidl::android::hardware::radio::ims::media::EvsParams _aidl_value;
    if ((_aidl_ret_status = ::ndk::AParcel_readData(_parcel, &_aidl_value)) != STATUS_OK) return _aidl_ret_status;
    if constexpr (std::is_trivially_copyable_v<::aidl::android::hardware::radio::ims::media::EvsParams>) {
      set<evs>(_aidl_value);
    } else {
      // NOLINTNEXTLINE(performance-move-const-arg)
      set<evs>(std::move(_aidl_value));
    }
    return STATUS_OK; }
  }
  return STATUS_BAD_VALUE;
}
binder_status_t CodecSpecificParams::writeToParcel(AParcel* _parcel) const {
  binder_status_t _aidl_ret_status = ::ndk::AParcel_writeData(_parcel, static_cast<int32_t>(getTag()));
  if (_aidl_ret_status != STATUS_OK) return _aidl_ret_status;
  switch (getTag()) {
  case amr: return ::ndk::AParcel_writeData(_parcel, get<amr>());
  case evs: return ::ndk::AParcel_writeData(_parcel, get<evs>());
  }
  __assert2(__FILE__, __LINE__, __PRETTY_FUNCTION__, "can't reach here");
}

}  // namespace media
}  // namespace ims
}  // namespace radio
}  // namespace hardware
}  // namespace android
}  // namespace aidl
