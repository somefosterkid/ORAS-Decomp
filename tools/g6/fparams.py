"""fparams (g6t156): float parameters of the game's functions from their own VFP use, for typed callee prototypes.

The game is hard-float (VFP registers carry float arguments: 797 code.bin functions read s0-s15 before writing them,
28 move an incoming r0-r3 to an s register), so a draft that calls an untyped callee (extern "C" T f(...)) with a
float argument promotes it to double and passes it in core registers (vcvt.f64.f32 + vmov rX, rY, dZ). A callee's
float parameter count is the highest s0-s15 it reads before writing (scanned to its first branch: a lower bound;
d0-d7 reads count as two s registers and mark the function double: left alone).
  table() -> {"Module:MAINHEX": nfloat}   (v1.4 / ledger addresses, code.bin as code.bin; cached by input mtimes)
  floats(name) -> nfloat or None for a draft callee name (sub_main_X, sub_X, sub_<Module>_<X>, import stubs too)
  python3 -I tools/g6/fparams.py [NAME...]
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv
import json
import os
import re
import sys
import time
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
CACHE = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}")) / "cache" / "fparams.v3.json"   # g6t315: versioned (v2 worktrees share the dir)
CFG = ROOT / "config" / "as-rev2"
SR = re.compile(r"\b([sd])(\d+)\b")
_tab = None


def scan(md, data, s, e):
    """(nfloat, double?) of one function's head"""
    sw, fh, dbl = set(), set(), False
    for i in md.disasm(data[s:min(e, s + 0x200)], s):
        mn, ops = i.mnemonic, i.op_str
        if mn[0] == "b" and mn not in ("bic", "bics", "bfc", "bfi") or mn.startswith("pop") or "pc" in ops.split(",")[0]:
            # g6t225: a conditional branch / return leaves the fall-through path reading the entry registers
            if not (re.fullmatch(r"bx?(?:eq|ne|cs|cc|hs|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le)", mn)
                    or re.fullmatch(r"pop(?:eq|ne|cs|cc|hs|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le)", mn)):
                break
            continue
        if not mn.startswith("v"):
            continue
        parts = [x.strip() for x in re.split(r",\s*(?![^\[{]*[\]}])", ops)] if ops else []
        store = mn.startswith(("vstr", "vstm", "vpush", "vcmp"))
        if mn.startswith(("vldm", "vpop")):
            # g6t315: vldmia rN, {s0-s3} / vpop {d8} WRITE their register list (read as arguments before: 30 of 34
            # floatdecl hits were callees that load a vector with vldm)
            for x in parts:
                if x.startswith("{"):
                    for m in SR.finditer(x):
                        sw.update([int(m.group(2))] if m.group(1) == "s" else [2 * int(m.group(2)), 2 * int(m.group(2)) + 1])
            continue
        srcs = parts if store else parts[1:]
        for x in srcs:
            for m in SR.finditer(x):
                regs = [int(m.group(2))] if m.group(1) == "s" else [2 * int(m.group(2)), 2 * int(m.group(2)) + 1]
                for r in regs:
                    if r < 16 and r not in sw:
                        fh.add(r)
                        dbl |= m.group(1) == "d"
        if not store and parts:
            for m in SR.finditer(parts[0]):
                for r in ([int(m.group(2))] if m.group(1) == "s" else [2 * int(m.group(2)), 2 * int(m.group(2)) + 1]):
                    sw.add(r)
    return (max(fh) + 1 if fh else 0), dbl


def table():
    global _tab
    if _tab is not None:
        return _tab
    fc = CFG / "functions.csv"
    import hashlib
    stamp = "v3:" + hashlib.sha1(fc.read_bytes()).hexdigest()   # g6t225: content, not mtime (worktrees differ)
    if CACHE.exists():
        j = json.loads(CACHE.read_text())
        if j.get("stamp") == stamp:
            _tab = j["t"]
            return _tab
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM
    t0 = time.time()
    md = Cs(CS_ARCH_ARM, CS_MODE_ARM)
    by = {}
    for r in csv.DictReader(open(fc)):
        if r["mode"] == "arm" and r["main"]:
            by.setdefault(r["module"], []).append((int(r["start"], 16), int(r["end"], 16), r["main"]))
    out = {}
    for mod, fl in by.items():
        p = ROOT / "orig/as-rev2/exefs/code.bin" if mod == "code.bin" else ROOT / "orig/as-rev2/romfs" / (mod + ".cro")
        if not p.exists():
            continue
        data, base = p.read_bytes(), (0x100000 if mod == "code.bin" else 0)
        for s, e, main in fl:
            if 0 <= s - base < len(data):
                n, dbl = scan(md, data, s - base, e - base) if True else (0, False)
                if n and not dbl:
                    out["%s:%X" % (mod, int(main, 16))] = n
    CACHE.parent.mkdir(parents=True, exist_ok=True)
    CACHE.write_text(json.dumps({"stamp": stamp, "t": out}))
    print("fparams: %d functions take floats (%.1f s)" % (len(out), time.time() - t0), file=sys.stderr)
    _tab = out
    return out


_stubs = None


def floats(name):
    global _stubs
    t = table()
    m = re.fullmatch(r"sub_(?:main_)?([0-9A-Fa-f]{8})", name)
    if m:
        return t.get("code.bin:%X" % int(m.group(1), 16))
    m = re.fullmatch(r"sub_(\w+?)_([0-9A-Fa-f]{8})", name)
    if not m:
        return None
    k = "%s:%X" % (m.group(1), int(m.group(2), 16))
    if k in t:
        return t[k]
    if _stubs is None:
        # g6t315: imports.csv 'stub' is the Rev 2 stub start, but a sub_<Module>_<X> name is the v1.4 (main) address:
        # map it through functions.csv 'main' first (6 of 9 remaining floatdecl hits were another stub's target)
        rev2 = {}
        with open(CFG / "functions.csv", newline="") as f:
            for r in csv.DictReader(f):
                if r["kind"] == "stub" and r["main"]:
                    rev2["%s:%X" % (r["module"], int(r["main"], 16))] = "%s:%X" % (r["module"], int(r["start"], 16))
        byrev2 = {}
        with open(CFG / "imports.csv", newline="") as f:
            for r in csv.DictReader(f):
                if r["main"]:
                    byrev2["%s:%X" % (r["module"], int(r["stub"], 16))] = "%s:%X" % (r["tmodule"], int(r["main"], 16))
        _stubs = {m: byrev2[s] for m, s in rev2.items() if s in byrev2}
    s = _stubs.get(k)
    return t.get(s) if s else None


if __name__ == "__main__":
    t = table()
    print("fparams: %d functions" % len(t))
    for n in sys.argv[1:]:
        print(n, floats(n))
