"""nopsplit: function-table rows that begin with the previous function's tail (g6t208).

  python3 -I tools/g6/nopsplit.py scan     # list them (both games' bytes must agree)
  python3 -I tools/g6/nopsplit.py apply    # addstart.py add MODULE:START+8 for each unclaimed row

A row that opens 'ldr rX,[rY,#n]; mov r0,r0' (the NOP is a tail call armlink removed, idiom 5/7) and then
a push is the one-load leaf 'ldr; nop' glued in front of the next function: the real function starts 8
bytes later. Rows already in a matched.csv are listed but not applied.
"""
import os
import subprocess
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE.parent))
sys.path.insert(0, str(HERE))
NOP = 0xE1A00000


def scan_game():
    import functable
    import match
    out = {}
    for module, funcs in functable.table().items():
        for start, ent in funcs.items():
            if ent[2] != "arm" or ent[0] - start < 16:
                continue
            try:
                image, at, _ = match.locate(f"{module}:{start:08X}")
                w = [image.word(at + 4 * i) for i in range(3)]
            except Exception:
                continue
            if (w[0] & 0x0C500000) == 0x04100000 and w[0] >> 28 == 0xE and w[1] == NOP and (w[2] & 0xFFFF0000) == 0xE92D0000:
                out[(module, start)] = (w[0], ent[0] - start)
    return out


def scan(games=("as", "or")):
    t0 = time.time()
    sets = []
    for g in games:
        env = dict(os.environ, MATCH_VERSION=f"{g}-rev2")
        r = subprocess.run([sys.executable, "-I", __file__, "_one"], env=env, capture_output=True, text=True)
        if r.returncode:
            raise SystemExit(r.stderr[-800:])
        sets.append({tuple(l.split()[:2]): l.split() for l in r.stdout.splitlines() if l.startswith(("code.bin", "Dll"))})
    keys = sorted(set.intersection(*[set(s) for s in sets]), key=lambda k: (k[0], int(k[1], 16)))
    print(f"nopsplit: {len(keys)} rows in both games ({time.time() - t0:.1f} s)", file=sys.stderr)
    return [(m, int(a, 16), sets[0][(m, a)][2], sets[0][(m, a)][3]) for m, a in keys]


def claimed_set():
    """(module, start) of rows that are matched (not to be re-cut)."""
    import config
    import csv
    import match
    out = set()
    for r in csv.DictReader(open(config.ROOT / "config" / "as-v1.4" / "matched.csv", encoding="utf-8", newline="")):
        try:
            out.add(match.split_where(r["where"]))
        except Exception:
            pass
    return out


def main():
    a = sys.argv[1:]
    if a[:1] == ["_one"]:
        for (m, s), (w, n) in sorted(scan_game().items()):
            print(m, f"{s:08X}", f"{w:08X}", n)
        return 0
    if a[:1] == ["scan"]:
        rows = scan()
        done = claimed_set()
        for m, s, w, n in rows:
            print(f"{m}\t{s:08X}\t{w}\t{n}\t{'matched' if (m, s) in done else ''}")
        return 0
    if a[:1] == ["apply"]:
        rows = scan()
        done = claimed_set()
        import addstart
        n = 0
        for m, s, w, size in rows:
            if (m, s) in done:
                continue
            sys.argv = ["addstart.py", "add", f"{m}:{s + 8:08X}"]
            try:
                addstart.main()
                n += 1
            except SystemExit as e:
                print(f"{m}:{s:08X}: {e}")
        print(f"applied {n}")
        return 0
    raise SystemExit(__doc__)


if __name__ == "__main__":
    sys.exit(main())
