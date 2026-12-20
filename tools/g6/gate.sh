#!/bin/bash
# tools/g6/gate.sh quick|full [--base REF]: see tools/g6/gate.py. runs at nice 10 in $G6_SLICE when it can.
cd "$(dirname "$0")/../.." || exit 2
run=(nice -n 10)
if [ -n "$G6_SLICE" ] && command -v systemd-run >/dev/null && systemd-run --scope "--slice=$G6_SLICE" --quiet true 2>/dev/null; then
  run=(systemd-run --scope "--slice=$G6_SLICE" --quiet nice -n 10)
fi
exec "${run[@]}" "${G6_PYTHON:-python3}" -I tools/g6/gate.py "$@"
