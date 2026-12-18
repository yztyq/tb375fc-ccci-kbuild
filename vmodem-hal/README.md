# vmodem-hal — TB375FC 最小虚拟 radio HAL

TB375FC 是 WiFi-only 平板（无 ccci/mipc 驱动、无 modem 固件、设备树无 modem 节点、
`/dev/mipc*` 不存在），TB711 的 `lib-virtual-modem-radio-aidl.so` 是**代理型**虚拟 modem，
需要一个本地 radio 底座，在本机必然 `SIGABRT`（`RadioVoiceImpl::init+540`）。

本目录自写一份最小 AIDL radio HAL，直接注册 `android.hardware.radio.*/vircomm1|vircomm2`，
数据后续从 DMTP（手机侧 SIM/网络）来。

## 结构

```
vmodem-hal/
├── src/main.cpp                  # 注册 6 接口 × 2 实例
├── tools/gen_stubs.py            # 从生成的 Bn*.h 提取纯虚方法，生成全兜底子类
├── libs/arm64-v8a/libbinder_ndk.so  # 链接用（从设备 /system/lib64 拉取）
└── autogen/                      # CI 生成，不入库
```

## 构建

`.github/workflows/build-vmodem-hal.yml`（手动触发 / 改本目录自动触发）：

1. 装 NDK r27c
2. 稀疏克隆 `prebuilts/build-tools` 拿 `aidl` 编译器
3. 稀疏克隆 `hardware/interfaces` 的 `radio/aidl`（`android-14.0.0_r1` = radio AIDL v2，与设备 `/vendor/lib64/android.hardware.radio.*-V2-ndk.so` 对齐）
4. `aidl --lang=cpp --structured` 生成 C++ 绑定
5. `gen_stubs.py` 生成全兜底子类（每个方法返回 `EX_UNSUPPORTED_OPERATION`）
6. 交叉编译出 `vmodemd`（arm64 PIE）
7. 产物：`vmodemd` + `gen/inc`（生成的 AIDL 头，用于下一步写真实实现）

## 部署（临时验证）

```sh
adb push vmodemd /data/local/tmp/
adb shell su -c 'chmod 755 /data/local/tmp/vmodemd; \
  magiskpolicy --live "allow magisk hal_radio_service service_manager { add find }"; \
  setsid /data/local/tmp/vmodemd > /data/local/tmp/vmodemd.log 2>&1 < /dev/null &'
adb shell 'service list | grep vircomm'
```

## 路线

- v0.1（已完成，本地编译）：只注册服务名，验证 SELinux 与 service_manager 通路
- v0.2（当前）：AIDL 生成 + 全兜底实现，跑通 `vircomm1/2` 12 个服务
- v0.3：用生成的头实现 `IRadioSim.getIccCardStatus` / `IRadioModem.getImei`
  等少数方法，让 `getSimState()` 变 READY
- v0.4：接 DMTP（commcenterd）取真实 SIM / 网络，补 IRadioData / IRadioVoice
