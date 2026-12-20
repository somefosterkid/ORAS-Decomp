"""which functions keep r0-r3 in their stack home slots, and why (g6t290).

  python3 -I tools/g6/argspill.py [--all] [--sample FILE] [--out $G6_ROOT/farm/argspill.tsv]

armcc stores the argument registers r0-r3 in the frame on entry for three different reasons, which need three
different source fixes. Measured on armcc 4.1 -O3 -Otime:
  vararg    push {r0-r3} on its own, then push {saved, lr}: the function is variadic (... in its prototype; va_start
            needs the home slots next to the caller's stack arguments)
  addr      push {r0..ri, saved, lr} and an add rX, sp, #home (or mov rX, sp) pointing into the home slots: the
            address of parameter i is taken (f(&param)), so the source must pass &param, not a local copy
  vfparg    (g6t303) push {r0..} then vpush {d0-d7 ...}: VFP argument registers stored too, a float aggregate
            passed by value whose memory is read (a prototype/aggregate fault, not pressure)
  pressure  push {r0-r3, r4-fp, lr} and the parameters only reloaded from their home slots (ldr rX, [sp, #home]):
            every callee-saved register is busy and armcc uses the home slots as spill slots; not a prototype fault
            (our draft keeps fewer values live, or the structure differs)
Reads the game's code only (no compile): default every unmatched game-scope function; --sample: a list of wheres.
TSV: where kind params (address-taken parameter indexes, or the reloaded ones for pressure) push size origin.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES  # g6t800: one work-scope rule (game + lib-nw)
import argparse
import csv
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE.parent))
sys.path.insert(0, str(HERE))
from closeness import canon, tsv  # noqa: E402

G6 = Path(__import__("os").environ.get("G6_ROOT", f"{_G6_ROOT}"))
ROOT = HERE.parent.parent
RNAME = ["r0", "r1", "r2", "r3", "r4", "r5", "r6", "r7", "r8", "sb", "sl", "fp", "ip", "sp", "lr", "pc"]
PUSH = re.compile(r"^(?:push|stmdb sp!,) \{([^}]*)\}$")
SUB = re.compile(r"^sub sp, sp, #(0x[0-9a-f]+|\d+)$")
ADDSP = re.compile(r"^add (\w+), sp, #(0x[0-9a-f]+|\d+)$")
MOVSP = re.compile(r"^mov (\w+), sp$")
LDRSP = re.compile(r"^ldr(?:d|b|h|sb|sh)? (\w+)(?:, \w+)?, \[sp(?:, #(0x[0-9a-f]+|\d+))?\]$")


def regs(text):
    out = []
    for part in text.split(","):
        part = part.strip()
        if "-" in part:
            a, b = part.split("-")
            out += RNAME[RNAME.index(a):RNAME.index(b) + 1]
        elif part:
            out.append(part)
    return out


def classify(ins):
    """(kind, params, push text) of one disassembly (list of instruction texts) or None: no r0-r3 home slots"""
    if not ins:
        return None
    m = PUSH.match(ins[0])
    if not m or "r0" not in regs(m.group(1)):
        return None
    first = regs(m.group(1))
    homes = [r for r in first if r in ("r0", "r1", "r2", "r3")]
    i = 1
    above = 0           # bytes pushed below the home slots after them
    kind = None
    if first == ["r0", "r1", "r2", "r3"] and len(ins) > 1 and PUSH.match(ins[1]):
        kind = "vararg"
        above = 4 * len(regs(PUSH.match(ins[1]).group(1)))
        i = 2
    sub = 0
    if i < len(ins):
        s = SUB.match(ins[i])
        if s:
            sub = int(s.group(1), 0)
            i += 1
    base = sub + above          # sp offset of r0's home slot
    taken, loaded = set(), set()
    for t in ins[i:]:
        if t.startswith(("push", "pop", "ldm", "add sp", "sub sp")) and "sp" in t and not t.startswith("pop"):
            if t.startswith(("push", "sub sp", "add sp")):
                break       # the frame moves: stop (rare in armcc bodies)
        a = ADDSP.match(t) or MOVSP.match(t)
        if a:
            off = int(a.group(2), 0) if a.re is ADDSP else 0
            k = (off - base) // 4
            if 0 <= off - base < 4 * len(homes):
                taken.add(k)
            continue
        ld = LDRSP.match(t)
        if ld:
            off = int(ld.group(2), 0) if ld.group(2) else 0
            if 0 <= off - base < 4 * len(homes):
                loaded.add((off - base) // 4)
    if kind is None and any(t.startswith("vpush") and re.search(r"\bd[0-7]\b", t) for t in ins[1:8]):
        kind = "vfparg"     # g6t303: VFP argument registers saved on entry: a float aggregate by value (s0-s15) whose
        #                     memory the body reads; the r0-r3 push then holds the core args next to it, not spills
    if kind is None:
        kind = "addr" if taken else "pressure" if len(first) >= 12 or loaded else "other"
    return kind, ",".join(str(k) for k in sorted(taken or loaded)), ins[0] + (" / " + ins[1] if kind == "vararg" else "")


def game_ins(where):
    import match
    import functable
    image, addr, main = match.locate(where)
    module = image.name[:-4] if image.name.endswith(".cro") else image.name
    entry = functable.table().get(module, {}).get(main)
    tlen = image.translate_end(entry[0]) - addr if entry else 0
    if not 0 < tlen < 1 << 16:
        return []
    d = match.disasm(image.bytes(addr, tlen), addr, False)
    return [d[o] for o in sorted(d)]


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--sample", help="file: one where per line (first column)")
    ap.add_argument("--all", action="store_true", help="matched functions too (calibration: what the source did)")
    ap.add_argument("--out", default=str(G6 / "farm/argspill.tsv"))
    a = ap.parse_args()
    t0 = time.time()
    matched = set()
    for v in ("as-rev2", "or-rev2"):
        matched |= {canon(r["where"]) for r in csv.DictReader(open(ROOT / "config" / v / "matched.csv", newline=""))}
    if a.sample:
        want = [canon(x.split("\t")[0]) for x in Path(a.sample).read_text().split("\n") if x.strip()]
    else:
        want = [canon(r["where"]) for r in tsv(ROOT / "config" / "scope.tsv") if r["class"] in WORK_CLASSES and r["mode"] == "arm"
                and (a.all or canon(r["where"]) not in matched)]
    best = {canon(r["where"]): r for r in tsv(G6 / "cache/sweep/best.tsv")}
    import collections
    count = collections.Counter()
    rows = []
    for w in want:
        try:
            ins = game_ins(w)
        except Exception:  # noqa
            continue
        c = classify(ins)
        if not c:
            continue
        b = best.get(w, {})
        rows.append((w, c[0], c[1], c[2], str(len(ins) * 4), "matched" if w in matched else b.get("origin", ""), b.get("diffs", "")))
        count[c[0]] += 1
    with open(a.out, "w") as f:
        f.write("where\tkind\tparams\tpush\tsize\torigin\tdiffs\n")
        for r in rows:
            f.write("\t".join(r) + "\n")
    print(f"argspill: {len(want)} functions read, {len(rows)} keep r0-r3: " + ", ".join(f"{k} {v}" for k, v in count.most_common())
          + f"; {time.time() - t0:.1f} s -> {a.out}")


if __name__ == "__main__":
    main()
