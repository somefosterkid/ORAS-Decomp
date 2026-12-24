#!/bin/bash
# tools/g6/gate.sh quick|full [--base REF]: see tools/g6/gate.py. runs at nice 10; G6_SLICE names a systemd slice for it.
cd "$(dirname "$0")/../.." || exit 2
# g6t1300: at most G6_GATE_MAX quick gates at once (default: one per 10 threads); the others wait in line and say so. Only the start waits, no check changes; full gates (merge queue) never wait.
if [ "$1" = quick ] && [ -z "$G6_GATE_HELD" ] && command -v flock >/dev/null; then
  max=${G6_GATE_MAX:-$(($(nproc) / 10))}; [ "$max" -ge 1 ] 2>/dev/null || max=1
  L=${G6_ROOT:-..}/locks/gateslot; mkdir -p "$(dirname "$L")"
  slot() { local i; for ((i = 0; i < max; i++)); do exec 8>"$L.$i"; flock -n 8 && return 0; done; exec 8>&-; return 1; }
  if ! slot; then
    echo "gate quick: $max quick gates already run, waiting in line"
    exec 7>"$L.line"; flock 7; until slot; do sleep 1; done; exec 7>&-      # one waiter looks, the rest sleep in flock
    echo "gate quick: my turn after $SECONDS s"
  fi
  export G6_GATE_HELD=1
fi
# g6t1486 (project rule): no copied game tables in the lines a branch adds (< 1 s, before the long part)
if [ "$1" = quick ] && ! "${G6_PYTHON:-python3}" -I tools/g6/tablecheck.py --gate "$@"; then
  echo "GATE quick FAIL"; exit 1
fi
run=(nice -n 10)
if [ -n "$G6_SLICE" ] && command -v systemd-run >/dev/null && systemd-run --scope "--slice=$G6_SLICE" --quiet true 2>/dev/null; then
  run=(systemd-run --scope "--slice=$G6_SLICE" --quiet nice -n 10)
fi
exec "${run[@]}" "${G6_PYTHON:-python3}" -I tools/g6/gate.py "$@"
