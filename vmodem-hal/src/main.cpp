// vmodemd — TB375FC 最小虚拟 radio HAL
//
// 目标：在没有任何基带硬件的 WiFi-only 平板上，注册一组 AIDL radio 服务
// (android.hardware.radio.*/vircomm1|vircomm2)，先让框架看到"有个 modem"，
// 后续再把 DMTP（手机侧 SIM / 网络）数据接进来。
//
// 本文件只做骨架：所有方法由 gen_stubs.py 生成的全兜底实现处理（返回
// EX_UNSUPPORTED_OPERATION）。真实数据在后续版本里逐方法覆盖。

#include <android/hardware/radio/data/IRadioData.h>
#include <android/hardware/radio/messaging/IRadioMessaging.h>
#include <android/hardware/radio/modem/IRadioModem.h>
#include <android/hardware/radio/network/IRadioNetwork.h>
#include <android/hardware/radio/sim/IRadioSim.h>
#include <android/hardware/radio/voice/IRadioVoice.h>

#include <android/binder_auto_utils.h>
#include <android/binder_interface_utils.h>

#include "RadioDataAuto.h"
#include "RadioMessagingAuto.h"
#include "RadioModemAuto.h"
#include "RadioNetworkAuto.h"
#include "RadioSimAuto.h"
#include "RadioVoiceAuto.h"

#include <cstdio>
#include <memory>
#include <string>
#include <unistd.h>

extern "C" binder_status_t AServiceManager_addService(AIBinder* binder, const char* instance);

using aidl::android::hardware::radio::data::RadioDataAuto;
using aidl::android::hardware::radio::messaging::RadioMessagingAuto;
using aidl::android::hardware::radio::modem::RadioModemAuto;
using aidl::android::hardware::radio::network::RadioNetworkAuto;
using aidl::android::hardware::radio::sim::RadioSimAuto;
using aidl::android::hardware::radio::voice::RadioVoiceAuto;

namespace {

template <typename T>
int publish(const std::string& name, const std::shared_ptr<T>& svc) {
    binder_status_t st = AServiceManager_addService(svc->asBinder().get(), name.c_str());
    fprintf(stderr, "[vmodemd] add %-70s -> %d\n", name.c_str(), (int)st);
    return st == STATUS_OK ? 0 : 1;
}

}  // namespace

int main(int /*argc*/, char** /*argv*/) {
    auto modem = ndk::SharedRefBase::make<RadioModemAuto>();
    auto sim = ndk::SharedRefBase::make<RadioSimAuto>();
    auto network = ndk::SharedRefBase::make<RadioNetworkAuto>();
    auto voice = ndk::SharedRefBase::make<RadioVoiceAuto>();
    auto data = ndk::SharedRefBase::make<RadioDataAuto>();
    auto messaging = ndk::SharedRefBase::make<RadioMessagingAuto>();

    int fail = 0;
    for (const char* inst : {"vircomm1", "vircomm2"}) {
        const std::string in(inst);
        fail += publish("android.hardware.radio.modem.IRadioModem/" + in, modem);
        fail += publish("android.hardware.radio.sim.IRadioSim/" + in, sim);
        fail += publish("android.hardware.radio.network.IRadioNetwork/" + in, network);
        fail += publish("android.hardware.radio.voice.IRadioVoice/" + in, voice);
        fail += publish("android.hardware.radio.data.IRadioData/" + in, data);
        fail += publish("android.hardware.radio.messaging.IRadioMessaging/" + in, messaging);
    }

    fprintf(stderr, "[vmodemd] up pid=%d fail=%d\n", (int)getpid(), fail);
    for (;;) sleep(3600);
    return 0;
}
