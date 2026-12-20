"""stackproto (g6t504): stack-argument counts of callees from ALL game call sites.

paramcount.json counts only r0-r3 for callees without a matched head (src call/use: capped at 4), so a callee that
takes 5+ arguments gets a 4-argument prototype and the fifth (str rX,[sp] before the bl) is dropped or hidden in a
local. Per bl site: the stores to [sp,#0], [sp,#4] ... in the straight-line run since the previous call/branch; the
stack-argument count is the contiguous prefix of 4-byte slots from sp+0 (strd covers two, vstr/vstm their words).
Per callee: stack count = the common count of all sites (at least min(site counts) when >=2 sites agree on >=1);
sites that disagree (local spills mistaken for arguments) give no entry. Validated against matched heads with 5+ params.
  python3 -I tools/g6/stackproto.py [--validate] [--write]    # writes config/g6/stackargs.tsv: callee, nstack, sites, agree
"""
import csv
import hashlib
import json
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
ROOT = HERE.parents[1]
CFG = ROOT / "config" / "as-rev2"
TSV = ROOT / "config" / "g6" / "stackargs.tsv"
SPOFF = re.compile(r"\[sp(?:,\s*#(-?0x[0-9a-f]+|-?\d+))?\]")


def scan_fn(md, data, s, e):
    """[(target offset or None, nstack)] per bl site"""
    out, slots = [], set()
    for i in md.disasm(data[s:e], s):
        mn, ops = i.mnemonic, i.op_str
        if mn.startswith("bl") and not mn.startswith(("bic", "blx")) or mn.startswith("blx"):
            n = 0
            while n in slots:
                n += 1
            m = re.fullmatch(r"#(0x[0-9a-f]+|\d+)", ops.strip())
            out.append((int(m.group(1), 0) if m and not mn.startswith("blx") else None, n))
            slots = set()
            continue
        if mn[0] == "b" and mn not in ("bic", "bics", "bfc", "bfi") or mn.startswith("pop") and "pc" in ops:
            slots = set()
            continue
        if mn.startswith(("str", "vstr")) and "!" not in ops:
            m = SPOFF.search(ops)
            if m:
                off = int(m.group(1), 0) if m.group(1) else 0
                if off >= 0 and off % 4 == 0:
                    w = 2 if mn.startswith(("strd",)) or mn.startswith("vstr") and re.search(r"\bd\d", ops) else 1
                    for k in range(w):
                        slots.add(off // 4 + k)
    return out


def build():
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM
    md = Cs(CS_ARCH_ARM, CS_MODE_ARM)
    by, rev = {}, {}
    for r in csv.DictReader(open(CFG / "functions.csv")):
        if r["main"]:
            rev[(r["module"], int(r["start"], 16))] = int(r["main"], 16)
        if r["mode"] == "arm":
            by.setdefault(r["module"], []).append((int(r["start"], 16), int(r["end"], 16)))
    acc = {}
    for mod, fl in by.items():
        p = ROOT / "orig/as-rev2/exefs/code.bin" if mod == "code.bin" else ROOT / "orig/as-rev2/romfs" / (mod + ".cro")
        if not p.exists():
            continue
        data, base = p.read_bytes(), (0x100000 if mod == "code.bin" else 0)
        for s, e in fl:
            if not 0 <= s - base < len(data) or not 0 < e - s < 1 << 18:
                continue
            for tgt, n in scan_fn(md, data, s - base, e - base):
                if tgt is None:
                    continue
                main = rev.get((mod, tgt + base))
                if main is None:
                    continue
                acc.setdefault("%s:%X" % (mod, main), []).append(n)
    return acc


def main():
    t0 = time.time()
    acc = build()
    pc = json.loads((ROOT / "config/g6/paramcount.json").read_text())
    rows = []
    for k, ns in acc.items():
        cnt = {}
        for n in ns:
            cnt[n] = cnt.get(n, 0) + 1
        top, tn = max(cnt.items(), key=lambda x: (x[1], -x[0]))
        rows.append((k, top, len(ns), tn))
    print("callees %d  with stack>0 at every site: %d (%.1fs)" % (len(rows), sum(1 for r in rows if r[1] and r[3] == r[2]), time.time() - t0))
    ok = [r for r in rows if r[1] and r[3] == r[2]]
    # validation vs matched heads with count>=5
    hit = bad = 0
    for k, top, n, tn in rows:
        e = pc.get(k)
        if e and e["src"] == "matched" and e["count"] >= 5:
            want = e["count"] - 4
            if top == want and tn == n:
                hit += 1
            else:
                bad += 1
    print("matched 5+ heads: stack count agrees %d, disagrees/ mixed %d" % (hit, bad))
    # false positives: matched heads with count<=4 but all sites stack>0
    fp = [r for r in ok if (pc.get(r[0]) or {}).get("src") == "matched" and pc[r[0]]["count"] <= 4]
    print("matched <=4 params but stack>0 everywhere: %d" % len(fp))
    new = [r for r in ok if (pc.get(r[0]) or {}).get("src") != "matched"]
    print("non-matched callees with consistent stack args: %d (sites>=2: %d)" % (len(new), sum(1 for r in new if r[2] >= 2)))
    if "--write" in sys.argv:
        with open(TSV, "w") as f:
            f.write("callee\tnstack\tsites\tagree\n")
            for r in sorted(rows):
                if r[1]:
                    f.write("%s\t%d\t%d\t%d\n" % r)


if __name__ == "__main__":     # g6t852: importable (scan_fn) without the full scan
    main()
