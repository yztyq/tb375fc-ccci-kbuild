# vmodem-hal — TB375FC 最小虚拟 radio HAL（AIDL v2 / vircomm 命名）

TB375FC 是 WiFi-only 平板（无 ccci/mipc 驱动、无 modem 固件、设备树无 modem 节点、
分区表里连 `md1img` 都没有），TB711 的 `lib-virtual-modem-radio-aidl.so` 是**代理型**虚拟 modem，
需要一个本地 radio 底座，在本机必然 `SIGABRT`（`RadioVoiceImpl::init+540`）。

本目录自写一份最小 AIDL radio HAL，注册 `android.hardware.radio.*` 的 AIDL v2 服务，
数据后续从 DMTP（手机侧 SIM/网络）来。

## 为什么是 AIDL v2 + vircomm（取证结论）

| 对象 | 形态 | 实例名 |
|---|---|---|
| **TB375FC（本机，ColorOS 17）** | `format="aidl"`，radio.* **v2** | 物理槽位：`slot1`/`slot2`/`se1`/`imsSlot1`/`imsSlot2`（见 `/odm/etc/vintf/manifest_dsds.xml`） |
| OPD2405（ColorOS 15 代） | HIDL `<name>IRadio</name>` | `vircommslot1`/`vircommslot2`/`imsAospSlot1`（从其 `odm` 镜像扫出） |
| 本机 `/odm/lib64/lib-virtual-modem-radio.so` | HIDL 1.x（`NEEDED: android.hardware.radio@1.0…1.5 + libhidlbase`） | 无（`virtual-ril-daemon-0/1` 在跑但注册不到服务） |
| TB711 v9.9 | AIDL v2 | `vircomm1`/`vircomm2` + `imsSlot1/2` |

结论：
- 官方在数（OPD2405）与本机 `/odm` 里的虚拟 modem 都是 **HIDL 1.x 时代**的产物，二进制不能直接搬到 AIDL v2 的框架上。
- 但 TB711 证明 ColorOS 17 的框架**愿意用 vircomm 这套实例名**（它的 `manifest_tb711_vcomm.xml` 就是这么声明的）。
- 所以本工程选择**方案 A**：注册 `vircomm1`/`vircomm2`（+ `imsSlot1`/`imsSlot2`），并自带一份 AIDL v2 的 VINTF 声明，与注册名严格对齐。

## 结构

```
vmodem-hal/
├── src/main.cpp                       # 注册 6 接口 × vircomm1/2，4 接口 × imsSlot1/2
├── tools/gen_stubs.py                 # 从 aidl 生成的头里抽纯虚方法，生成全兜底子类
├── vintf/manifest_vcomm_aidl.xml      # AIDL v2 声明（type="framework"，对齐 TB711 写法）
├── magisk/                            # Magisk 模块骨架（未上机验证）
│   ├── module.prop
│   ├── post-fs-data.sh                # 早期注册
│   ├── service.sh                     # 开机后看护/补启
│   ├── sepolicy.rule
│   └── system_ext/etc/vintf/manifest/manifest_vcomm_aidl.xml
├── libs/arm64-v8a/libbinder_ndk.so    # 链接用（从设备 /system/lib64 拉取）
└── autogen/                           # CI 生成，不入库
```

## 构建

`.github/workflows/build-vmodem-hal.yml`：

1. 装 NDK r27c
2. 稀疏克隆 `prebuilts/build-tools` 拿 `aidl`
3. 稀疏克隆 `hardware/interfaces` 的 `radio/aidl`（`android-14.0.0_r1` = radio AIDL v2）
4. `aidl --lang=ndk --structured --stability=vintf` 生成 **libbinder_ndk 后端**绑定
   （注意：`--lang=cpp` 生成的是 `android::binder::Status` + `BnInterface`，那是 libbinder 版，链接 `libbinder_ndk` 必失败）
5. `gen_stubs.py` 生成全兜底子类（每个方法返回 `EX_UNSUPPORTED_OPERATION`）
6. 交叉编译出 `vmodemd`（arm64 PIE）
7. 失败时把 `build.log` 和 `gen/` 压缩包推回 `ci-log` 分支，便于本地复现

## 部署（Magisk 模块，尚未上机验证）

```sh
# 模块目录：vmodem-hal/magisk/
# 1) 把 CI 产物放进 system_ext/bin/
cp vmodemd vmodem-hal/magisk/system_ext/bin/vmodemd && chmod 755 ...
# 2) 打包（模块根 = magisk/ 的内容）
cd vmodem-hal/magisk && zip -r ../vmodem_hal.zip . -x '.*'
# 3) 推送到平板，Magisk 里安装并重启
```

启动后验证：

```sh
adb shell 'su -c "service list | grep -E \"vircomm|imsSlot\""'
adb shell 'cat /data/local/tmp/vmodemd.log'
adb shell 'logcat -b all | grep -E "IRadioSim|vircomm"'
```

## 风险点（上机前需要知道）

1. **VINTF 生效时机**：Magisk 的 `system_ext` 覆盖在 post-fs-data 挂载，`servicemanager` 若在更早时候已缓存 manifest，新声明可能不生效；若不认，走 super 重打包把 xml 真正放进 `system_ext/etc/vintf/manifest/`。
2. **servicemanager 校验**：AIDL HAL 注册要求 VINTF 已声明，名字必须逐字一致。
3. **`vircomm` 是否真被框架查询**：TB711 用了这套名字，但本机 `manifest_dsds.xml` 只声明 `slot1/slot2`。上机时用 `VMODEMD_EXTRA_SLOT=1` 同时注册 slot 名做对照，看 logcat 哪个名字有 transaction。

## 路线

- v0.1（已完成）：只注册服务名，验证 SELinux 与 service_manager 通路（36 个服务全部返回 0）
- v0.2（当前）：AIDL 生成 + 全兜底实现，跑通 `vircomm1/2` 12 个服务 + `imsSlot1/2` 8 个
- v0.3：实现 `IRadioSim.getIccCardStatus` / `IRadioModem.getImei` 等少数方法，让 `getSimState()` 变 READY
- v0.4：接 DMTP（commcenterd）取真实 SIM / 网络，补 IRadioData / IRadioVoice
