"""the v1.4 class tables re-addressed for a Rev 2 version (through map.csv and datamap.csv).

  MATCH_VERSION=as-rev2 python -I tools/g6/readdress.py   # config/as-rev2/{vtables,ctors,classes}.csv

vtables.csv: vtable (data) and target (Module:code) translated, the v1.4 vtable kept in
column main. ctors.csv: function and vtable translated. classes.csv: copied (no addresses).
the judge still reads config/as-v1.4 (the sources' addresses are v1.4's); these are for
people and tools that look at the Rev 2 dump.
"""
import csv
import os
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE.parent))
sys.path.insert(0, str(HERE))
import config
import timing

_img = {}


def tr(module, addr):
    if module not in _img:
        _img[module] = config.Image(module, config.VERSION)
    return _img[module].translate(addr)


def rewrite(name, fn):
    src, dst = config.CONFIG / name, config.ROOT / "config" / config.VERSION / name
    with open(src, encoding="utf-8", newline="") as f:
        rows = list(csv.DictReader(f))
    if not rows:
        return 0
    fields = list(rows[0].keys())
    out = [fn(dict(r)) for r in rows]
    fields += [k for k in out[0] if k not in fields]
    tmp = dst.with_suffix(".tmp")
    with open(tmp, "w", encoding="utf-8", newline="") as f:
        w = csv.DictWriter(f, fieldnames=fields, lineterminator="\n")
        w.writeheader()
        w.writerows(out)
    os.replace(tmp, dst)
    return len(out)


def vt(r):
    r["main"] = r["vtable"]
    r["vtable"] = f"{tr(r['module'], int(r['vtable'], 16)):08X}"
    mod, _, a = r["target"].rpartition(":")
    if mod and all(c in "0123456789ABCDEFabcdef" for c in a):
        r["target"] = f"{mod}:{tr(mod, int(a, 16)):08X}"
    return r


def ct(r):
    r["main"] = r["function"]
    r["function"] = f"{tr(r['module'], int(r['function'], 16)):08X}"
    if r["vtable"]:
        r["vtable"] = f"{tr(r['module'], int(r['vtable'], 16)):08X}"
    return r


def main():
    t0, c0 = time.time(), time.process_time()
    # g6t925: typeinfo is an address of this version (tools/g6/fhier.py fills it from the RTTI scan): kept per class
    old, dest = {}, config.ROOT / "config" / config.VERSION / "classes.csv"
    if dest.exists():
        with open(dest, newline="", encoding="utf-8") as f:
            old = {r["class"]: r.get("typeinfo", "") for r in csv.DictReader(f)}
    n = rewrite("vtables.csv", vt) + rewrite("ctors.csv", ct) + rewrite("classes.csv", lambda r: dict(r, typeinfo=old.get(r["class"]) or r["typeinfo"]))
    timing.log(f"readdress.{config.VERSION}", time.time() - t0, time.process_time() - c0, n)
    print(f"{config.VERSION}: {n} rows re-addressed, {time.time() - t0:.1f} s")


if __name__ == "__main__":
    main()
