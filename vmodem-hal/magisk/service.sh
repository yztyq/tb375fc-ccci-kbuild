#!/system/bin/sh
# 开机完成后的看护：vmodemd 若挂了就补起来（不重复启动）
MODDIR=${0%/*}
BIN=/system_ext/bin/vmodemd
LOG=/data/local/tmp/vmodemd.log

i=0
while [ "$(getprop sys.boot_completed)" != "1" ] && [ $i -lt 90 ]; do
    sleep 1
    i=$((i + 1))
done

pgrep -f "$BIN" > /dev/null 2>&1 && { echo "[vmodem] alive, skip" >> "$LOG"; exit 0; }

magiskpolicy --live "allow magisk hal_radio_service service_manager { add find }" 2>/dev/null
echo "[vmodem] $(date) restart (boot completed)" >> "$LOG"
nohup "$BIN" >> "$LOG" 2>&1 &
