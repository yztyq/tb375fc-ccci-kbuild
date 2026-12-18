#pragma once

#include <array>
#include <cassert>
#include <cstdint>
#include <memory>
#include <optional>
#include <string>
#include <type_traits>
#include <utility>
#include <variant>
#include <vector>
#include <android/binder_enums.h>
#include <android/binder_interface_utils.h>
#include <android/binder_parcelable_utils.h>
#include <android/binder_to_string.h>
#include <aidl/android/hardware/radio/ims/media/AmrParams.h>
#include <aidl/android/hardware/radio/ims/media/EvsParams.h>
#ifdef BINDER_STABILITY_SUPPORT
#include <android/binder_stability.h>
#endif  // BINDER_STABILITY_SUPPORT

#ifndef __BIONIC__
#define __assert2(a,b,c,d) ((void)0)
#endif

namespace aidl::android::hardware::radio::ims::media {
class AmrParams;
class EvsParams;
}  // namespace aidl::android::hardware::radio::ims::media
namespace aidl {
namespace android {
namespace hardware {
namespace radio {
namespace ims {
namespace media {
class CodecSpecificParams {
public:
  typedef std::false_type fixed_size;
  static const char* descriptor;

  enum class Tag : int32_t {
    amr = 0,
    evs = 1,
  };

  // Expose tag symbols for legacy code
  static const inline Tag amr = Tag::amr;
  static const inline Tag evs = Tag::evs;

  template<typename _Tp>
  static constexpr bool _not_self = !std::is_same_v<std::remove_cv_t<std::remove_reference_t<_Tp>>, CodecSpecificParams>;

  CodecSpecificParams() : _value(std::in_place_index<static_cast<size_t>(amr)>, ::aidl::android::hardware::radio::ims::media::AmrParams()) { }

  template <typename _Tp, typename = std::enable_if_t<_not_self<_Tp>>>
  // NOLINTNEXTLINE(google-explicit-constructor)
  constexpr CodecSpecificParams(_Tp&& _arg)
      : _value(std::forward<_Tp>(_arg)) {}

  template <size_t _Np, typename... _Tp>
  constexpr explicit CodecSpecificParams(std::in_place_index_t<_Np>, _Tp&&... _args)
      : _value(std::in_place_index<_Np>, std::forward<_Tp>(_args)...) {}

  template <Tag _tag, typename... _Tp>
  static CodecSpecificParams make(_Tp&&... _args) {
    return CodecSpecificParams(std::in_place_index<static_cast<size_t>(_tag)>, std::forward<_Tp>(_args)...);
  }

  template <Tag _tag, typename _Tp, typename... _Up>
  static CodecSpecificParams make(std::initializer_list<_Tp> _il, _Up&&... _args) {
    return CodecSpecificParams(std::in_place_index<static_cast<size_t>(_tag)>, std::move(_il), std::forward<_Up>(_args)...);
  }

  Tag getTag() const {
    return static_cast<Tag>(_value.index());
  }

  template <Tag _tag>
  const auto& get() const {
    if (getTag() != _tag) { __assert2(__FILE__, __LINE__, __PRETTY_FUNCTION__, "bad access: a wrong tag"); }
    return std::get<static_cast<size_t>(_tag)>(_value);
  }

  template <Tag _tag>
  auto& get() {
    if (getTag() != _tag) { __assert2(__FILE__, __LINE__, __PRETTY_FUNCTION__, "bad access: a wrong tag"); }
    return std::get<static_cast<size_t>(_tag)>(_value);
  }

  template <Tag _tag, typename... _Tp>
  void set(_Tp&&... _args) {
    _value.emplace<static_cast<size_t>(_tag)>(std::forward<_Tp>(_args)...);
  }

  binder_status_t readFromParcel(const AParcel* _parcel);
  binder_status_t writeToParcel(AParcel* _parcel) const;

  inline bool operator!=(const CodecSpecificParams& rhs) const {
    return _value != rhs._value;
  }
  inline bool operator<(const CodecSpecificParams& rhs) const {
    return _value < rhs._value;
  }
  inline bool operator<=(const CodecSpecificParams& rhs) const {
    return _value <= rhs._value;
  }
  inline bool operator==(const CodecSpecificParams& rhs) const {
    return _value == rhs._value;
  }
  inline bool operator>(const CodecSpecificParams& rhs) const {
    return _value > rhs._value;
  }
  inline bool operator>=(const CodecSpecificParams& rhs) const {
    return _value >= rhs._value;
  }

  static const ::ndk::parcelable_stability_t _aidl_stability = ::ndk::STABILITY_VINTF;
  inline std::string toString() const {
    std::ostringstream os;
    os << "CodecSpecificParams{";
    switch (getTag()) {
    case amr: os << "amr: " << ::android::internal::ToString(get<amr>()); break;
    case evs: os << "evs: " << ::android::internal::ToString(get<evs>()); break;
    }
    os << "}";
    return os.str();
  }
private:
  std::variant<::aidl::android::hardware::radio::ims::media::AmrParams, ::aidl::android::hardware::radio::ims::media::EvsParams> _value;
};
}  // namespace media
}  // namespace ims
}  // namespace radio
}  // namespace hardware
}  // namespace android
}  // namespace aidl
namespace aidl {
namespace android {
namespace hardware {
namespace radio {
namespace ims {
namespace media {
[[nodiscard]] static inline std::string toString(CodecSpecificParams::Tag val) {
  switch(val) {
  case CodecSpecificParams::Tag::amr:
    return "amr";
  case CodecSpecificParams::Tag::evs:
    return "evs";
  default:
    return std::to_string(static_cast<int32_t>(val));
  }
}
}  // namespace media
}  // namespace ims
}  // namespace radio
}  // namespace hardware
}  // namespace android
}  // namespace aidl
namespace ndk {
namespace internal {
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wc++17-extensions"
template <>
constexpr inline std::array<aidl::android::hardware::radio::ims::media::CodecSpecificParams::Tag, 2> enum_values<aidl::android::hardware::radio::ims::media::CodecSpecificParams::Tag> = {
  aidl::android::hardware::radio::ims::media::CodecSpecificParams::Tag::amr,
  aidl::android::hardware::radio::ims::media::CodecSpecificParams::Tag::evs,
};
#pragma clang diagnostic pop
}  // namespace internal
}  // namespace ndk
