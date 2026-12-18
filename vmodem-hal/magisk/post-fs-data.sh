#!/system/bin/sh
# vmodemd 启动（post-fs-data 阶段，尽早注册，免得框架等超时）
MODDIR=${0%/*}
BIN=/system_ext/bin/vmodemd
LOG=/data/local/tmp/vmodemd.log

# SELinux：允许 magisk 域注册/查找 radio 服务
magiskpolicy --live "allow magisk hal_radio_service service_manager { add find }" 2>/dev/null
magiskpolicy --live "allow magisk hal_radio_service hal_radio_service { find }" 2>/dev/null

# 方案 A：只注册 vircomm1/vircomm2 + imsSlot1/2
# 想同时注册 slot1/slot2 做对比实验，改成 1
export VMODEMD_EXTRA_SLOT=0

[ -x "$BIN" ] || { echo "[vmodem] $(date) binary missing: $BIN" >> "$LOG"; exit 0; }
pgrep -f "$BIN" > /dev/null 2>&1 && exit 0

echo "[vmodem] $(date) start (post-fs-data)" >> "$LOG"
nohup "$BIN" >> "$LOG" 2>&1 &
