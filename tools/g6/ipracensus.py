"""ipracensus (g6t1118): game functions that keep a value in a CALLER-saved register across a bl to a function
of the same module, the signature of armcc's interprocedural register allocation (armcc_rules.md I1: a call to a
non-static function DEFINED IN THE SAME FILE only clobbers the registers that callee really writes, so the caller
keeps values in r2/r3/r12/s4-s15 across it instead of r4-r11/s16+ with a vpush).

  python3 -I tools/g6/ipracensus.py [--where W ...] [--best $G6_ROOT/cache/sweep/best.tsv] [--out TSV]

Prints a count by best.tsv status and writes one line per hit: where, status, callees (same-module targets the
value survives), regs kept. Straight-line scan after each bl up to the next branch; r0/r1/s0-s3 are not counted
(return registers). Game bytes come from scope.tsv bodies (shapeclust cache); nothing is compiled.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))
import config
import shapeclust
import timing

RE_REG = re.compile(r"\b([rsd])(\d+)\b|\b(ip|lr|sb|sl|fp)\b")
ALIAS = {"ip": "r12", "lr": "r14", "sb": "r9", "sl": "r10", "fp": "r11"}
KEEP = {"r2", "r3", "r12"} | {f"s{i}" for i in range(4, 16)}
NOWRITE = ("str", "cmp", "cmn", "tst", "teq", "vstr", "vcmp", "vstm", "stm", "b", "bl", "bx", "blx", "vcmpe", "vmsr")
ACC = ("vmla", "vmls", "vnmla", "vnmls", "vfma", "vfms")


def regs(text):
    out = []
    for m in RE_REG.finditer(text):
        if m.group(3):
            out.append(ALIAS[m.group(3)])
            continue
        k, n = m.group(1), int(m.group(2))
        if k == "d":
            if n < 16:
                out += [f"s{2 * n}", f"s{2 * n + 1}"]
        else:
            out.append(f"{k}{n}")
    return out


def rw(mn, op):
    """(reads, writes) of one instruction, a coarse model good enough for a census."""
    base = re.sub(r"(eq|ne|cs|hs|cc|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le|al)$", "", mn) if len(mn) > 3 else mn
    save = "pu" + "sh"
    if base in (save, "v" + save) or base.startswith("stm") or base.startswith("vstm"):
        return set(regs(op)), set()
    if base in ("pop", "vpop") or base.startswith("ldm") or base.startswith("vldm"):
        head, _, lst = op.partition("{")
        return set(regs(head)), set(regs(lst))
    rs = regs(op)
    if not rs or base.startswith(NOWRITE) and not base.startswith(("bic",)):
        return set(rs), set()
    if base.startswith(("vmov", "vmrs")) and op.count(",") >= 2 and op.split(",")[0].strip()[0] == "r":
        parts = [p.strip() for p in op.split(",")]   # vmov r0, r1, d0: two cores written
        return set(regs(",".join(parts[2:]))), set(regs(",".join(parts[:2])))
    first = op.split(",")[0]
    if base.startswith(("umull", "smull", "umlal", "smlal")):   # RdLo, RdHi both written
        first = ",".join(op.split(",")[:2])
    w = set(regs(first))
    r = set(regs(op[len(first):]))
    if base.startswith(ACC) or base.startswith(("mla", "mls")) and False:
        r |= w
    return r, w


def scan(lines, starts):
    """lines = [(addr, mn, op)]; starts = set of same-module function starts. -> [(callee, regs)]"""
    hits = []
    written = {"r2", "r3"}      # g6t1143: a parameter in r2/r3 read after a bl (0x004C7D9C) counts too
    for i, (a, mn, op) in enumerate(lines):
        if mn == "bl":
            m = re.match(r"#(0x[0-9a-f]+|\d+)", op)
            t = int(m.group(1), 0) if m else None
            kept = set()
            if t in starts:
                seen = set()
                for a2, mn2, op2 in lines[i + 1:]:
                    if mn2.startswith("b") and not mn2.startswith(("bic", "bfc", "bfi")):
                        break
                    if "pc" in op2.split(",")[0] or mn2.startswith(("pop", "ldm")) and "pc" in op2:
                        break   # a return: what follows is the literal pool or another block
                    r, w = rw(mn2, op2)
                    kept |= {x for x in r if x in KEEP and x not in seen and x in written}
                    seen |= w
                if kept:
                    hits.append((t, kept))
            written -= ({f"r{n}" for n in (0, 1, 2, 3, 12)} | {f"s{n}" for n in range(16)}) - kept
            continue
        r, w = rw(mn, op)
        written |= w
    return hits


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--where", action="append", default=[])
    ap.add_argument("--best", default=f"{_G6_ROOT}/cache/sweep/best.tsv")
    ap.add_argument("--out")
    a = ap.parse_args()
    t0, c0 = time.time(), time.process_time()
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM
    md = Cs(CS_ARCH_ARM, CS_MODE_ARM)
    md.skipdata = True
    fm = shapeclust.all_markers()
    status = {}
    for ln in open(a.best, encoding="utf-8"):
        p = ln.rstrip("\n").split("\t")
        if len(p) > 2:
            status[p[0]] = p[2]
    bymod = {}
    name = {}       # g6t1143: (module, rev2 address) -> WHERE key, so the callee column can be looked up in best.tsv
    for w, (s, body, _) in fm.items():
        name[w.rpartition(":")[0], s] = w
        bymod.setdefault(w.rpartition(":")[0], set()).add(s)
    imgs = {}
    todo = [shapeclust.canon(w) for w in a.where] or sorted(fm)
    rows, count = [], {}
    for w in todo:
        if w not in fm:
            continue
        mod = w.rpartition(":")[0]
        s, body, _ = fm[w]
        img = imgs.get(mod)
        if img is None:
            img = imgs[mod] = config.Image(mod or "code.bin", shapeclust.VER)
        data = img.data[s - img.base: s - img.base + body]
        lines = [(x, mn, op) for x, _, mn, op in md.disasm_lite(data, s)]
        hits = scan(lines, bymod[mod])
        if hits:
            st = status.get(w, "-")
            count[st] = count.get(st, 0) + 1
            regs_ = sorted(set().union(*[k for _, k in hits]))
            rows.append((w, st, ",".join(dict.fromkeys(name[mod, t] for t, _ in hits)), ",".join(regs_)))
    for k in sorted(count):
        print(f"{k}\t{count[k]}")
    if a.out:
        Path(a.out).write_text("".join("\t".join(r) + "\n" for r in rows), encoding="utf-8")
    elif a.where:
        for r in rows:
            print("\t".join(r))
    timing.log("ipracensus", time.time() - t0, time.process_time() - c0, len(todo), f"hits={len(rows)}")
    print(f"[ipracensus {len(todo)} functions, {len(rows)} hits, {time.time() - t0:.1f} s]")


if __name__ == "__main__":
    main()
