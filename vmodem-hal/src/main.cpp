// vmodemd — TB375FC 最小虚拟 radio HAL（AIDL v2）
//
// 目标：在没有任何基带硬件的 WiFi-only 平板上注册一组 AIDL radio 服务，
// 让 ColorOS 17 的 telephony 认为"有一个 modem"，后续再把 DMTP（手机侧
// SIM / 网络）数据接进来。
//
// 命名策略（方案 A）：使用 OPPO 原生的虚拟 modem 实例名 vircomm1/vircomm2，
// 与 manifest_vcomm_aidl.xml 的声明一一对应；IMS 另注册 imsSlot1/imsSlot2。
// 设环境变量 VMODEMD_EXTRA_SLOT=1 可额外注册 slot1/slot2 用于对比实验。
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
#include <cstdlib>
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

int g_fail = 0;

template <typename T>
void publish(const std::string& name, const std::shared_ptr<T>& svc) {
    binder_status_t st = AServiceManager_addService(svc->asBinder().get(), name.c_str());
    fprintf(stderr, "[vmodemd] add %-66s -> %d\n", name.c_str(), (int)st);
    if (st != STATUS_OK) ++g_fail;
}

// 注册一整套 6 个接口在同一个实例名上
void publish_set(const std::string& in,
                 const std::shared_ptr<RadioModemAuto>& modem,
                 const std::shared_ptr<RadioSimAuto>& sim,
                 const std::shared_ptr<RadioNetworkAuto>& network,
                 const std::shared_ptr<RadioVoiceAuto>& voice,
                 const std::shared_ptr<RadioDataAuto>& data,
                 const std::shared_ptr<RadioMessagingAuto>& messaging) {
    publish("android.hardware.radio.modem.IRadioModem/" + in, modem);
    publish("android.hardware.radio.sim.IRadioSim/" + in, sim);
    publish("android.hardware.radio.network.IRadioNetwork/" + in, network);
    publish("android.hardware.radio.voice.IRadioVoice/" + in, voice);
    publish("android.hardware.radio.data.IRadioData/" + in, data);
    publish("android.hardware.radio.messaging.IRadioMessaging/" + in, messaging);
}

// IMS 侧只需要这 4 个接口
void publish_ims_set(const std::string& in,
                     const std::shared_ptr<RadioModemAuto>& modem,
                     const std::shared_ptr<RadioSimAuto>& sim,
                     const std::shared_ptr<RadioNetworkAuto>& network,
                     const std::shared_ptr<RadioVoiceAuto>& voice) {
    publish("android.hardware.radio.modem.IRadioModem/" + in, modem);
    publish("android.hardware.radio.sim.IRadioSim/" + in, sim);
    publish("android.hardware.radio.network.IRadioNetwork/" + in, network);
    publish("android.hardware.radio.voice.IRadioVoice/" + in, voice);
}

}  // namespace

int main(int /*argc*/, char** /*argv*/) {
    auto modem = ndk::SharedRefBase::make<RadioModemAuto>();
    auto sim = ndk::SharedRefBase::make<RadioSimAuto>();
    auto network = ndk::SharedRefBase::make<RadioNetworkAuto>();
    auto voice = ndk::SharedRefBase::make<RadioVoiceAuto>();
    auto data = ndk::SharedRefBase::make<RadioDataAuto>();
    auto messaging = ndk::SharedRefBase::make<RadioMessagingAuto>();

    // 方案 A：OPPO 原生虚拟 modem 实例名
    for (const char* inst : {"vircomm1", "vircomm2"}) {
        publish_set(inst, modem, sim, network, voice, data, messaging);
    }
    for (const char* inst : {"imsSlot1", "imsSlot2"}) {
        publish_ims_set(inst, modem, sim, network, voice);
    }

    // 可选：同时注册物理槽位名（仅用于对比实验，默认关闭）
    if (const char* extra = getenv("VMODEMD_EXTRA_SLOT")) {
        if (extra[0] == '1') {
            for (const char* inst : {"slot1", "slot2"}) {
                publish_set(inst, modem, sim, network, voice, data, messaging);
            }
        }
    }

    fprintf(stderr, "[vmodemd] up pid=%d fail=%d\n", (int)getpid(), g_fail);
    fflush(stderr);
    for (;;) sleep(3600);
    return 0;
}
