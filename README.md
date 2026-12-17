# tb375fc-ccci-kbuild

用联想小新 Pad TB375FC 的完整内核源码 + vendor 模块源码（kquieter-debug 两个仓库）在 GitHub Actions 里用 Kleaf 编出 MTK CCCI 模块：

- 内核/GKI 构建：https://github.com/kquieter-debug/Android_kernel_source_TB375FC
- vendor modules：https://github.com/kquieter-debug/android_kernel_modules_tb375fc

## 背景

设备 ColorOS 17 运行 `6.1.183-aphelion-v1.7.0+`，缺 `/dev/ttyCMIPC*`，根因是出厂 vendor_dlkm 没有 modem/CCCI 内核模块，`mddriver` 节点又被 LK 置 disabled。

此前在 Moto 6.1.78 内核包上编 CCCI 模块，缺符号：
`__dynamic_no_printk / preempt_count_add / preempt_count_sub / debug_smp_processor_id / __might_sleep / __might_fault`。

本仓库改用 TB375FC 自己的内核树（6.1.138-android14-11，KMI CRC 与原厂 GKI / vendor_boot 一致，`module_layout = 0xea759d7f`）和 TB375FC 自己的 vendor 模块 Kconfig（`mgk_64_k61_defconfig` 里本来就开了 `CONFIG_MTK_CCCI_DEVICES=y` + `CONFIG_MTK_ECCI_DRIVER=m`，会自动带出 ccci_util/ccci_md_all/ccci_ccif/ccci_dpmaif/ccci_cldma/ccci_fsm_scp/ccmni）。

> 注意：kquieter 的内核仓库当前 main 实际是 **6.1.138**（README/commit 可见），设备内核是 6.1.183-aphelion。GKI 的 `CONFIG_MODVERSIONS` 只比较 vermagic 第一个空格后的部分，KMI 符号 CRC 一致即可加载；此前 vnet 与 md_force_probe 已在设备上验证过这一点。

## 流程

`.github/workflows/build-ccci.yml`：

1. `repo init/sync` AOSP Kleaf 工作区 `common-android14-6.1-2025-07`
2. 替换 `common` 和 `common-modules/mediatek` 为上面两个仓库
3. `tools/bazel build //common-modules/mediatek/kernel_device_modules-6.1:mgk_device_modules`
4. 收集 `ccci_util_lib.ko / ccci_md_all.ko / ccci_auxadc.ko / ccci_ccif.ko / ccci_cldma.ko / ccci_dpmaif.ko / ccci_fsm_scp.ko / ccmni.ko`（以及 `c2k_usb*.ko`）
5. 打印各模块 vermagic、依赖和 `module_layout` CRC，检查是否还引用未导出 debug 符号
6. 上传 artifact `tb375fc-ccci-ko`

## 后续

- 与现有 `md_force_probe.ko`（`rewrite_status=0 reg_device=1`）+ `oplus_network_vnet.ko` 一起打包进 vendor 分区，由 `/vendor/etc/init` 早期 insmod，注意模块体积与加载顺序。
- `md_force_probe` 本身无需重编，6.1.78 编译的版本已实机验证可加载。