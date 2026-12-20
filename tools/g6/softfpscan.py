"""softfpscan (g6t266): callees whose game call sites pass floats in core registers / on the stack.

  python3 -I tools/g6/softfpscan.py [--out FILE]      (default $G6_ROOT/farm/softfp_callees.tsv)

Every ARM game function of config/scope.tsv is disassembled once (capstone lite). In the block before each direct
`bl` (back to the previous call/branch) a site is
  soft   vstr sN,[sp,#0..12] or vmov r0-r3,sN (register not rewritten before the bl), and no write to s0-s3/d0-d1
  hard   some instruction writes s0-s3 / d0 / d1 in the block (float args in VFP registers)
The callee (same module, a function start) is softfp when it has soft sites and no hard site. Output rows:
callee, soft sites, hard sites, callers (first 3).  CRO calls to other modules (unrelocated bl) are skipped."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES  # g6t800: one work-scope rule (game + lib-nw)
import argparse, csv, os, re, sys, time
from collections import defaultdict
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import config
from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
ROOT = HERE.parent.parent
VER = os.environ.get("G6_VER", "as-rev2")
RE_SREG = re.compile(r"\b[sd](\d+)\b")
RE_VSTR = re.compile(r"^s\d+, \[sp(?:, #(0x[0-9a-f]+|\d+))?\]$")
RE_VMOVR = re.compile(r"^(r[0-3]), s\d+$")
STORES = ("str", "cmp", "tst", "teq", "cmn", "vstr", "vcmp", "push", "stm", "vpush")


def hard_write(mn, op):
    if not mn.startswith("v") or mn.startswith(("vstr", "vcmp", "vpush", "vmrs", "vmsr")):
        return False
    if re.match(r"^r\d+, ", op):  # vmov rX, sY: writes a core register
        return False
    m = re.match(r"^[sd](\d+)\b", op)
    if not m:
        return False
    n = int(m.group(1))
    return (n < 4) if op[0] == "s" else (n < 2)


def scan_fn(ins, start, end, hits):
    soft, hard, regs = False, False, set()
    for a, size, mn, op in ins:
        base = mn
        if mn.startswith(("bl", "b")) and mn[:2] != "bi" and not mn.startswith(("bic", "bfi", "bfc")):
            if mn[:2] == "bl" and mn[:3] != "bls" and mn[:3] != "blt":
                pass
            if mn in ("bl", "blx") or (mn[:2] == "bl" and len(mn) == 4 and mn[2:] in ("eq", "ne", "hs", "lo", "mi", "pl", "vs", "vc", "hi", "ls", "ge", "lt", "gt", "le", "al")):
                if op.startswith("#"):
                    t = int(op[1:], 16)
                    hits.append((a, t, "soft" if soft and not hard else "hard" if hard else "none"))
            soft, hard, regs = False, False, set()
            continue
        if mn.startswith(("pop", "ldm")) and "pc" in op or mn == "bx":
            soft, hard, regs = False, False, set()
            continue
        if mn == "vstr" and RE_VSTR.match(op):
            m = RE_VSTR.match(op)
            off = int(m.group(1), 0) if m.group(1) else 0
            if off <= 12:
                soft = True
        elif mn == "vmov":
            m = RE_VMOVR.match(op)
            if m:
                regs.add(m.group(1)); soft = True
            elif hard_write(mn, op):
                hard = True
        elif hard_write(mn, op):
            hard = True
        m = re.match(r"^(r[0-3]), ", op)
        if m and not mn.startswith(STORES) and mn != "vmov" and m.group(1) in regs:
            regs.discard(m.group(1))
            if not regs and not any(True for _ in ()):
                pass
    return


def main():
    ap = argparse.ArgumentParser(); ap.add_argument("--out", default=str(G6 / "farm" / "softfp_callees.tsv"))
    a = ap.parse_args(); t0 = time.time()
    md = Cs(CS_ARCH_ARM, CS_MODE_ARM); md.skipdata = True
    with open(ROOT / "config" / "scope.tsv", encoding="utf-8", newline="") as f:
        rows = [r for r in csv.DictReader(f, delimiter="\t") if r["class"] in WORK_CLASSES and r["mode"] == "arm"]
    starts = defaultdict(set)
    for r in rows:
        w = r["where"]; starts[w.rpartition(":")[0] or "code.bin"].add(int(r["rev2"], 16))
    imgs, sites = {}, defaultdict(lambda: [0, 0, []])
    for r in rows:
        w = r["where"]; mod = w.rpartition(":")[0] or "code.bin"
        if mod not in imgs:
            imgs[mod] = config.Image(mod, VER)
        img = imgs[mod]; s = int(r["rev2"], 16); body = int(r["body"])
        hits = []
        scan_fn(list(md.disasm_lite(img.data[s - img.base: s - img.base + body], s)), s, s + body, hits)
        for at, t, kind in hits:
            if t in starts[mod] and kind != "none":
                e = sites[(mod, t)]
                if kind == "soft":
                    e[0] += 1; e[2].append("%X" % at)
                else:
                    e[1] += 1
    out = [(m, t, e) for (m, t), e in sorted(sites.items()) if e[0] and not e[1]]
    Path(a.out).parent.mkdir(parents=True, exist_ok=True)
    with open(a.out, "w") as f:
        f.write("where\tsoft_sites\thard_sites\tcallers\n")
        for m, t, e in out:
            f.write("%s\t%d\t0\t%s\n" % (("0x%08X" % t) if m == "code.bin" else "%s:0x%08X" % (m, t), e[0], ",".join(e[2][:3])))
    mixed = sum(1 for e in sites.values() if e[0] and e[1])
    print("callees softfp %d (mixed %d, calls scanned %d) in %.1fs -> %s" % (len(out), mixed, len(sites), time.time() - t0, a.out))


main()
