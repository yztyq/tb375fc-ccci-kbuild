#pragma once

#include <cstdint>
#include <memory>
#include <optional>
#include <string>
#include <vector>
#include <android/binder_interface_utils.h>
#include <android/binder_parcelable_utils.h>
#include <android/binder_to_string.h>
#ifdef BINDER_STABILITY_SUPPORT
#include <android/binder_stability.h>
#endif  // BINDER_STABILITY_SUPPORT

namespace aidl {
namespace android {
namespace hardware {
namespace radio {
namespace ims {
namespace media {
class CallQuality {
public:
  typedef std::false_type fixed_size;
  static const char* descriptor;

  int32_t downlinkCallQualityLevel = 0;
  int32_t uplinkCallQualityLevel = 0;
  int32_t callDuration = 0;
  int32_t numRtpPacketsTransmitted = 0;
  int32_t numRtpPacketsReceived = 0;
  int32_t numRtpPacketsTransmittedLost = 0;
  int32_t numRtpPacketsNotReceived = 0;
  int32_t averageRelativeJitter = 0;
  int32_t maxRelativeJitter = 0;
  int32_t averageRoundTripTime = 0;
  int32_t codecType = 0;
  bool rtpInactivityDetected = false;
  bool rxSilenceDetected = false;
  bool txSilenceDetected = false;
  int32_t numVoiceFrames = 0;
  int32_t numNoDataFrames = 0;
  int32_t numDroppedRtpPackets = 0;
  int64_t minPlayoutDelayMillis = 0L;
  int64_t maxPlayoutDelayMillis = 0L;
  int32_t numRtpSidPacketsReceived = 0;
  int32_t numRtpDuplicatePackets = 0;

  binder_status_t readFromParcel(const AParcel* parcel);
  binder_status_t writeToParcel(AParcel* parcel) const;

  inline bool operator!=(const CallQuality& rhs) const {
    return std::tie(downlinkCallQualityLevel, uplinkCallQualityLevel, callDuration, numRtpPacketsTransmitted, numRtpPacketsReceived, numRtpPacketsTransmittedLost, numRtpPacketsNotReceived, averageRelativeJitter, maxRelativeJitter, averageRoundTripTime, codecType, rtpInactivityDetected, rxSilenceDetected, txSilenceDetected, numVoiceFrames, numNoDataFrames, numDroppedRtpPackets, minPlayoutDelayMillis, maxPlayoutDelayMillis, numRtpSidPacketsReceived, numRtpDuplicatePackets) != std::tie(rhs.downlinkCallQualityLevel, rhs.uplinkCallQualityLevel, rhs.callDuration, rhs.numRtpPacketsTransmitted, rhs.numRtpPacketsReceived, rhs.numRtpPacketsTransmittedLost, rhs.numRtpPacketsNotReceived, rhs.averageRelativeJitter, rhs.maxRelativeJitter, rhs.averageRoundTripTime, rhs.codecType, rhs.rtpInactivityDetected, rhs.rxSilenceDetected, rhs.txSilenceDetected, rhs.numVoiceFrames, rhs.numNoDataFrames, rhs.numDroppedRtpPackets, rhs.minPlayoutDelayMillis, rhs.maxPlayoutDelayMillis, rhs.numRtpSidPacketsReceived, rhs.numRtpDuplicatePackets);
  }
  inline bool operator<(const CallQuality& rhs) const {
    return std::tie(downlinkCallQualityLevel, uplinkCallQualityLevel, callDuration, numRtpPacketsTransmitted, numRtpPacketsReceived, numRtpPacketsTransmittedLost, numRtpPacketsNotReceived, averageRelativeJitter, maxRelativeJitter, averageRoundTripTime, codecType, rtpInactivityDetected, rxSilenceDetected, txSilenceDetected, numVoiceFrames, numNoDataFrames, numDroppedRtpPackets, minPlayoutDelayMillis, maxPlayoutDelayMillis, numRtpSidPacketsReceived, numRtpDuplicatePackets) < std::tie(rhs.downlinkCallQualityLevel, rhs.uplinkCallQualityLevel, rhs.callDuration, rhs.numRtpPacketsTransmitted, rhs.numRtpPacketsReceived, rhs.numRtpPacketsTransmittedLost, rhs.numRtpPacketsNotReceived, rhs.averageRelativeJitter, rhs.maxRelativeJitter, rhs.averageRoundTripTime, rhs.codecType, rhs.rtpInactivityDetected, rhs.rxSilenceDetected, rhs.txSilenceDetected, rhs.numVoiceFrames, rhs.numNoDataFrames, rhs.numDroppedRtpPackets, rhs.minPlayoutDelayMillis, rhs.maxPlayoutDelayMillis, rhs.numRtpSidPacketsReceived, rhs.numRtpDuplicatePackets);
  }
  inline bool operator<=(const CallQuality& rhs) const {
    return std::tie(downlinkCallQualityLevel, uplinkCallQualityLevel, callDuration, numRtpPacketsTransmitted, numRtpPacketsReceived, numRtpPacketsTransmittedLost, numRtpPacketsNotReceived, averageRelativeJitter, maxRelativeJitter, averageRoundTripTime, codecType, rtpInactivityDetected, rxSilenceDetected, txSilenceDetected, numVoiceFrames, numNoDataFrames, numDroppedRtpPackets, minPlayoutDelayMillis, maxPlayoutDelayMillis, numRtpSidPacketsReceived, numRtpDuplicatePackets) <= std::tie(rhs.downlinkCallQualityLevel, rhs.uplinkCallQualityLevel, rhs.callDuration, rhs.numRtpPacketsTransmitted, rhs.numRtpPacketsReceived, rhs.numRtpPacketsTransmittedLost, rhs.numRtpPacketsNotReceived, rhs.averageRelativeJitter, rhs.maxRelativeJitter, rhs.averageRoundTripTime, rhs.codecType, rhs.rtpInactivityDetected, rhs.rxSilenceDetected, rhs.txSilenceDetected, rhs.numVoiceFrames, rhs.numNoDataFrames, rhs.numDroppedRtpPackets, rhs.minPlayoutDelayMillis, rhs.maxPlayoutDelayMillis, rhs.numRtpSidPacketsReceived, rhs.numRtpDuplicatePackets);
  }
  inline bool operator==(const CallQuality& rhs) const {
    return std::tie(downlinkCallQualityLevel, uplinkCallQualityLevel, callDuration, numRtpPacketsTransmitted, numRtpPacketsReceived, numRtpPacketsTransmittedLost, numRtpPacketsNotReceived, averageRelativeJitter, maxRelativeJitter, averageRoundTripTime, codecType, rtpInactivityDetected, rxSilenceDetected, txSilenceDetected, numVoiceFrames, numNoDataFrames, numDroppedRtpPackets, minPlayoutDelayMillis, maxPlayoutDelayMillis, numRtpSidPacketsReceived, numRtpDuplicatePackets) == std::tie(rhs.downlinkCallQualityLevel, rhs.uplinkCallQualityLevel, rhs.callDuration, rhs.numRtpPacketsTransmitted, rhs.numRtpPacketsReceived, rhs.numRtpPacketsTransmittedLost, rhs.numRtpPacketsNotReceived, rhs.averageRelativeJitter, rhs.maxRelativeJitter, rhs.averageRoundTripTime, rhs.codecType, rhs.rtpInactivityDetected, rhs.rxSilenceDetected, rhs.txSilenceDetected, rhs.numVoiceFrames, rhs.numNoDataFrames, rhs.numDroppedRtpPackets, rhs.minPlayoutDelayMillis, rhs.maxPlayoutDelayMillis, rhs.numRtpSidPacketsReceived, rhs.numRtpDuplicatePackets);
  }
  inline bool operator>(const CallQuality& rhs) const {
    return std::tie(downlinkCallQualityLevel, uplinkCallQualityLevel, callDuration, numRtpPacketsTransmitted, numRtpPacketsReceived, numRtpPacketsTransmittedLost, numRtpPacketsNotReceived, averageRelativeJitter, maxRelativeJitter, averageRoundTripTime, codecType, rtpInactivityDetected, rxSilenceDetected, txSilenceDetected, numVoiceFrames, numNoDataFrames, numDroppedRtpPackets, minPlayoutDelayMillis, maxPlayoutDelayMillis, numRtpSidPacketsReceived, numRtpDuplicatePackets) > std::tie(rhs.downlinkCallQualityLevel, rhs.uplinkCallQualityLevel, rhs.callDuration, rhs.numRtpPacketsTransmitted, rhs.numRtpPacketsReceived, rhs.numRtpPacketsTransmittedLost, rhs.numRtpPacketsNotReceived, rhs.averageRelativeJitter, rhs.maxRelativeJitter, rhs.averageRoundTripTime, rhs.codecType, rhs.rtpInactivityDetected, rhs.rxSilenceDetected, rhs.txSilenceDetected, rhs.numVoiceFrames, rhs.numNoDataFrames, rhs.numDroppedRtpPackets, rhs.minPlayoutDelayMillis, rhs.maxPlayoutDelayMillis, rhs.numRtpSidPacketsReceived, rhs.numRtpDuplicatePackets);
  }
  inline bool operator>=(const CallQuality& rhs) const {
    return std::tie(downlinkCallQualityLevel, uplinkCallQualityLevel, callDuration, numRtpPacketsTransmitted, numRtpPacketsReceived, numRtpPacketsTransmittedLost, numRtpPacketsNotReceived, averageRelativeJitter, maxRelativeJitter, averageRoundTripTime, codecType, rtpInactivityDetected, rxSilenceDetected, txSilenceDetected, numVoiceFrames, numNoDataFrames, numDroppedRtpPackets, minPlayoutDelayMillis, maxPlayoutDelayMillis, numRtpSidPacketsReceived, numRtpDuplicatePackets) >= std::tie(rhs.downlinkCallQualityLevel, rhs.uplinkCallQualityLevel, rhs.callDuration, rhs.numRtpPacketsTransmitted, rhs.numRtpPacketsReceived, rhs.numRtpPacketsTransmittedLost, rhs.numRtpPacketsNotReceived, rhs.averageRelativeJitter, rhs.maxRelativeJitter, rhs.averageRoundTripTime, rhs.codecType, rhs.rtpInactivityDetected, rhs.rxSilenceDetected, rhs.txSilenceDetected, rhs.numVoiceFrames, rhs.numNoDataFrames, rhs.numDroppedRtpPackets, rhs.minPlayoutDelayMillis, rhs.maxPlayoutDelayMillis, rhs.numRtpSidPacketsReceived, rhs.numRtpDuplicatePackets);
  }

  static const ::ndk::parcelable_stability_t _aidl_stability = ::ndk::STABILITY_VINTF;
  inline std::string toString() const {
    std::ostringstream os;
    os << "CallQuality{";
    os << "downlinkCallQualityLevel: " << ::android::internal::ToString(downlinkCallQualityLevel);
    os << ", uplinkCallQualityLevel: " << ::android::internal::ToString(uplinkCallQualityLevel);
    os << ", callDuration: " << ::android::internal::ToString(callDuration);
    os << ", numRtpPacketsTransmitted: " << ::android::internal::ToString(numRtpPacketsTransmitted);
    os << ", numRtpPacketsReceived: " << ::android::internal::ToString(numRtpPacketsReceived);
    os << ", numRtpPacketsTransmittedLost: " << ::android::internal::ToString(numRtpPacketsTransmittedLost);
    os << ", numRtpPacketsNotReceived: " << ::android::internal::ToString(numRtpPacketsNotReceived);
    os << ", averageRelativeJitter: " << ::android::internal::ToString(averageRelativeJitter);
    os << ", maxRelativeJitter: " << ::android::internal::ToString(maxRelativeJitter);
    os << ", averageRoundTripTime: " << ::android::internal::ToString(averageRoundTripTime);
    os << ", codecType: " << ::android::internal::ToString(codecType);
    os << ", rtpInactivityDetected: " << ::android::internal::ToString(rtpInactivityDetected);
    os << ", rxSilenceDetected: " << ::android::internal::ToString(rxSilenceDetected);
    os << ", txSilenceDetected: " << ::android::internal::ToString(txSilenceDetected);
    os << ", numVoiceFrames: " << ::android::internal::ToString(numVoiceFrames);
    os << ", numNoDataFrames: " << ::android::internal::ToString(numNoDataFrames);
    os << ", numDroppedRtpPackets: " << ::android::internal::ToString(numDroppedRtpPackets);
    os << ", minPlayoutDelayMillis: " << ::android::internal::ToString(minPlayoutDelayMillis);
    os << ", maxPlayoutDelayMillis: " << ::android::internal::ToString(maxPlayoutDelayMillis);
    os << ", numRtpSidPacketsReceived: " << ::android::internal::ToString(numRtpSidPacketsReceived);
    os << ", numRtpDuplicatePackets: " << ::android::internal::ToString(numRtpDuplicatePackets);
    os << "}";
    return os.str();
  }
};
}  // namespace media
}  // namespace ims
}  // namespace radio
}  // namespace hardware
}  // namespace android
}  // namespace aidl
