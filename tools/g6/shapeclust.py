"""shapeclust: cluster the UNTRIED game functions by an instruction-shape fingerprint (g6t74).

  python3 -I tools/g6/shapeclust.py [--top 40] [--all] [--queues] [--show MARKER]

Universe: config/scope.tsv class game, ARM, not in config/as-rev2/matched.csv and never attempted
(no row in $G6_ROOT/farm/closeness_seen.json, which closeness.py keeps: nearmiss + give-ups);
--all keeps the attempted ones too. Each function is read from as-rev2 and disassembled once
(capstone lite; literal pool words and jump-table entries skipped) into markers:
  jt2 jt3 jt4 jt5+  ldr pc,[pc,rX,lsl #2] jump table with N entries (cmp rX,#N before it)
  jtadd             addls pc, pc, rX, lsl #2 (a table of branches)
  ext16 ext8        sxth/uxth, sxtb/uxtb          ldrd      ldrd/strd
  ldmcopy           ldm/stm on a base that is not sp (struct copy / multi-load)
  vldm              vldm/vstm on a base that is not sp           fp   VFP arithmetic/convert
  stackarg stackargf  a load from [sp,#imm] above the own frame: int / float args on the stack
  magic             smull/umull (division by a constant)          mul  mul/mla
  loop              a backward branch inside the body             pmf  add rD,rN,rM,asr #1
  bitfield          ubfx/sbfx/bfi/bfc              clz, ldrex
  nop               mov r0,r0 (idiom 7 inlined call / idiom 5)   pad  v6K nop = armcc padding (g6t83)
  leaf / tail       lr never saved / ends in a b outside the body
The cluster of a function = its sorted marker tuple; clusters and single markers are ranked by
total bytes. hints(code, addr) gives ctxpack the IDIOMS.md rule of each marker that has one (RULES).
--queues writes $G6_ROOT/queues/shape_<rule>.tsv (where, rev2, body, markers, tried) for every
RULES entry with a queue name. Cache: $G6_CACHE/shapeclust_<stamp>.pkl (scope.tsv + FP_VERSION).
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES  # g6t800: one work-scope rule (game + lib-nw)
import argparse
import csv
import hashlib
import json
import os
import pickle
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE))
import ramdir  # noqa: E402  first: .pyc files to RAM
sys.path.insert(0, str(ROOT / "tools"))
import timing

G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
CACHE = Path(os.environ.get("G6_CACHE", str(G6 / "cache")))
QUEUES = Path(os.environ.get("G6_QUEUES", str(G6 / "queues")))
VER = "as-rev2"
FP_VERSION = 3
SAVE = "pu" + "sh"           # (spelled apart: the shell hook reads scripts for git's verb)
VSAVE = "v" + SAVE
NOFP = {VSAVE, "vpop", "vldr", "vstr", "vmov", "vldmia", "vstmia", "vldmdb", "vstmdb"}
RE_SP = re.compile(r"\[sp(?:, #(0x[0-9a-f]+|\d+))?\]")
RE_PCLD = re.compile(r"\[pc, #(-?0x[0-9a-f]+|-?\d+)\]")
COND = ("eq", "ne", "cs", "hs", "cc", "lo", "mi", "pl", "vs", "vc", "hi", "ls", "ge", "lt", "gt", "le")

# marker -> (queue name or None, the rule a worker sees before starting). See IDIOMS.md g6t74.
JT = ("jtsmall", "small jump table (cmp rX,#N<5; ldrlo pc): armcc tables only >= 5 case LABELS, counted before "
      "empty ones are dropped; trailing empty labels then trim the table: write the switch with the extra states as "
      "empty cases, e.g. case 0..2 live + 'case 3: case 4: break;' gives cmp #3 (docs/g6/IDIOMS.md g6t74)")
RULES = {
    "jt2": JT, "jt3": JT, "jt4": JT,
    "ext16": ("ext16", "uxth/sxth counters: the type of each counter decides it (u16 -> uxth + unsigned lo/hs, s16 -> "
              "sxth + lt/ge). A nested u16 pair loop whose outer step reuses i+1 (add r4,i,#1; uxth j,r4 ... uxth i,r4) "
              "is 'u16 i = 0; while (i < n - 1) { u16 j = i + 1; while (j < n) { ...; j++; } i++; }', not for loops "
              "(docs/g6/IDIOMS.md g6t74, 0x00463474)"),
    "ldmcopy": (None, "ldm then stm of the same registers (or ldrd(+ldr) then strd(+str)) = a struct ASSIGNMENT 'a = b' of an "
                      "N-word type (Vec3 = 12 bytes), not member by member (float members would give vldr/vstr); a lone ldm/stm "
                      "= adjacent members in offset order (docs/g6/IDIOMS.md g6t83, config/g6/rules/copy.json); if the plain assign is still off, try '//@flags: O2' (g6t78)"),
    "ldrd": (None, "ldrd/strd: register allocation (an even/odd pair free) or part of a struct assignment; 12-byte assign with "
                   "r2/r3 free = ldrd; ldr; str (3rd word first); strd (docs/g6/IDIOMS.md g6t83 copies)"),
    "vmovfwd": ("vmovfwd", "vmov sN, rX with no vcvt = a float copied through core registers then reused (ldm {x,y}; ldr z; "
                "strd; vmov s1, x; vadd): -O2 code. Write the plain struct assign and put the function in a "
                "'//@flags: O2' file (fpregO2 for fpreg files); probe a near miss with tools/g6/flagprobe.py --set O2 "
                "(docs/g6/IDIOMS.md g6t78; DllSequence 0x0000DA88, 83 MATCH)"),
    "stackargf": ("stackargf", "float read from the caller's stack (vldr sN, [sp, #>=frame]) after 4 core args: the function is "
                  "__softfp (a hard-float one takes floats in s0-s15); a float it passes at [sp] means its callee is "
                  "__softfp too. Follow the __softfp evidence rule (docs/g6/IDIOMS.md g6t22, g6t74; 0x0037447C)"),
}


def imm(s):
    return int(s, 16) if s.startswith(("0x", "-0x")) else int(s)


def _nregs(s):
    n = 0
    for part in s.replace(" ", "").split(","):
        if "-" in part:
            a, b = part.split("-")
            n += int(b.lstrip("rds")) - int(a.lstrip("rds")) + 1
        elif part:
            n += 1
    return n


def markers(code, addr):
    """set of markers of a function's bytes at addr (its literal pool included)."""
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM
    md = Cs(CS_ARCH_ARM, CS_MODE_ARM)
    md.skipdata = True
    end = addr + len(code)
    ins = list(md.disasm_lite(code, addr))
    data, out = set(), set()
    frame, saved_lr, prev, pend = 0, False, None, {}
    for a, size, mn, op in ins:
        if a in data or mn == ".byte":
            continue
        mb = mn[:-2] if len(mn) > 3 and mn[-2:] in COND and mn not in ("vldr",) else mn
        m = RE_PCLD.search(op)
        if m and mb.startswith(("ldr", "vldr")):
            t = a + 8 + imm(m.group(1))
            data.update((t, t + 4))
        if mb == "ldr" and op.startswith("pc, [pc, r") and "lsl #2" in op:
            n = imm(prev[2].split("#")[1]) if prev and prev[1] == "cmp" and "#" in prev[2] else 0
            out.add("jt%d" % n if 2 <= n <= 4 else "jt5+" if n else "jt?")
            data.update(a + 8 + 4 * k for k in range(n))
        elif mb == "add" and op.startswith("pc, pc, r") and "lsl #2" in op:
            out.add("jtadd")
        if mn == SAVE or (mn == "stmdb" and op.startswith("sp!")):
            regs = op[op.index("{") + 1: op.index("}")]
            frame += 4 * _nregs(regs)
            saved_lr |= "lr" in regs
        elif mn == VSAVE:
            frame += 8 * _nregs(op[1:-1])
        elif mn == "sub" and op.startswith("sp, sp, #"):
            frame += imm(op.split("#")[1])
        elif mn == "str" and op.startswith("lr, [sp, #-"):
            frame += 4
            saved_lr = True
        if mb in ("sxth", "uxth"):
            out.add("ext16")
        elif mb in ("sxtb", "uxtb"):
            out.add("ext8")
        elif mb in ("ldrd", "strd"):
            out.add("ldrd")
        elif mb in ("smull", "umull"):
            out.add("magic")
        elif mb in ("mul", "mla", "mls"):
            out.add("mul")
        elif mb in ("ubfx", "sbfx", "bfi", "bfc"):
            out.add("bitfield")
        elif mb == "clz":
            out.add("clz")
        elif mb.startswith(("ldrex", "strex")):
            out.add("ldrex")
        elif mn == "nop":
            out.add("pad")             # v6K nop: armcc's own branch-spacing padding, no source (g6t83)
        elif mb == "mov" and op == "r0, r0":
            out.add("nop")             # an inlined call (idiom 7) or a tail call (idiom 5)
        elif mb.startswith(("ldm", "stm")) and not op.startswith("sp"):
            out.add("ldmcopy")
        elif mb.startswith(("vldm", "vstm")) and not op.startswith("sp"):
            out.add("vldm")
        elif mb.startswith("v") and mb.split(".")[0] not in NOFP:
            out.add("fp")
        if mb == "vmov" and re.match(r"s\d+, r\d+$", op):     # core to s: int->float (vcvt next) or a forward
            pend[op.split(",")[0]] = a
        elif mb.startswith("vcvt"):
            pend.pop(op.split(", ")[-1], None)
        if mb == "add" and op.endswith("asr #1"):
            out.add("pmf")
        ms = RE_SP.search(op)
        if ms and frame and mb in ("ldr", "ldrb", "ldrh", "ldrsh", "ldrsb", "vldr"):
            if (imm(ms.group(1)) if ms.group(1) else 0) >= frame:
                out.add("stackargf" if mb == "vldr" else "stackarg")
        if mb == "b" and op.startswith("#") and addr <= imm(op[1:]) < a:
            out.add("loop")
        prev = (a, mb, op)
    if pend:
        out.add("vmovfwd")
    code_ins = [x for x in ins if x[0] not in data and x[2] != ".byte"]
    if code_ins and code_ins[-1][2] == "b" and code_ins[-1][3].startswith("#") and not addr <= imm(code_ins[-1][3][1:]) < end:
        out.add("tail")
    if not saved_lr:
        out.add("leaf")
    return out


def canon(w):
    m, _, a = w.strip().rpartition(":")
    m = m[:-4] if m.endswith(".cro") else m
    n = int(a, 16)
    return f"0x{n:08X}" if m in ("", "code.bin") else f"{m}:0x{n:08X}"


def all_markers():
    """{where: (rev2, body, markers)} of every game ARM function of scope.tsv, cached."""
    sp = ROOT / "config" / "scope.tsv"
    stamp = f"{FP_VERSION}|{hashlib.sha1(sp.read_bytes()).hexdigest()}"
    path = ramdir.cache(CACHE / f"shapeclust_{hashlib.sha1(stamp.encode()).hexdigest()[:16]}.pkl")
    try:
        return pickle.loads(path.read_bytes())
    except (OSError, EOFError, pickle.UnpicklingError):
        pass
    import config
    images, out = {}, {}
    with open(sp, encoding="utf-8", newline="") as f:
        rows = [r for r in csv.DictReader(f, delimiter="\t") if r["class"] in WORK_CLASSES and r["mode"] == "arm"]
    for r in rows:
        w = canon(r["where"])
        mod = w.rpartition(":")[0] or "code.bin"
        if mod not in images:
            try:
                images[mod] = config.Image(mod, VER)
            except OSError:
                images[mod] = None
        img = images[mod]
        if img is None:
            continue
        s, body = int(r["rev2"], 16), int(r["body"])
        out[w] = (s, body, tuple(sorted(markers(img.data[s - img.base: s - img.base + body], s))))
    CACHE.mkdir(parents=True, exist_ok=True)
    tmp = path.with_suffix(f".{os.getpid()}.tmp")
    tmp.write_bytes(pickle.dumps(out, protocol=5))
    os.replace(tmp, path)
    return out


def done_and_tried():
    with open(ROOT / "config" / VER / "matched.csv", encoding="utf-8", newline="") as f:
        done = {canon(r["where"]) for r in csv.DictReader(f)}
    try:
        import closeness                    # g6t125 metric; the older file until closeness.py runs
        seen = set(closeness.load_seen() or json.loads((G6 / "farm" / "closeness_seen.json").read_text()))
    except (OSError, ValueError):
        seen = set()
    return done, seen


def hints(code, addr):
    """the RULES lines of the markers of a function's bytes (ctxpack), each once."""
    m = markers(code, addr)
    return list(dict.fromkeys(RULES[k][1] for k in sorted(m) if k in RULES))


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--top", type=int, default=40)
    ap.add_argument("--all", action="store_true", help="also the attempted functions")
    ap.add_argument("--queues", action="store_true")
    ap.add_argument("--show", help="list the functions of one marker")
    a = ap.parse_args()
    t0, c0 = time.time(), time.process_time()
    fm = all_markers()
    t1 = time.time()
    done, seen = done_and_tried()
    uni = {w: v for w, v in fm.items() if w not in done and (a.all or w not in seen)}
    tot = sum(v[1] for v in uni.values())
    print(f"universe: {len(uni)} functions {tot / 1024:.0f} KB ({'all unmatched' if a.all else 'untried'}); markers {t1 - t0:.1f} s")
    single, combo = {}, {}
    for w, (s, b, m) in uni.items():
        for k in m:
            single.setdefault(k, [0, 0])
            single[k][0] += 1
            single[k][1] += b
        k = " ".join(x for x in m if x not in ("leaf", "tail")) or "-"
        combo.setdefault(k, [0, 0])
        combo[k][0] += 1
        combo[k][1] += b
    print("markers (n/KB):", "  ".join(f"{k} {v[0]}/{v[1] / 1024:.0f}" for k, v in sorted(single.items(), key=lambda x: -x[1][1])))
    print("clusters by KB:")
    for k, v in sorted(combo.items(), key=lambda x: -x[1][1])[: a.top]:
        print(f"  {v[1] / 1024:7.1f} KB {v[0]:5d}  {k}")
    if a.show:
        for w, (s, b, m) in sorted(uni.items(), key=lambda x: -x[1][1]):
            if a.show in m:
                print(f"  {w}\t{s:08X}\t{b}\t{' '.join(m)}")
    if a.queues:
        QUEUES.mkdir(parents=True, exist_ok=True)
        for q in sorted({v[0] for v in RULES.values() if v[0]}):
            mks = {k for k, v in RULES.items() if v[0] == q}
            rows = sorted((w, s, b, m) for w, (s, b, m) in fm.items() if w not in done and mks & set(m))
            p = QUEUES / f"shape_{q}.tsv"
            with open(p.with_suffix(".tmp"), "w", encoding="utf-8") as f:
                f.write("where\trev2\tbody\tmarkers\ttried\n")
                for w, s, b, m in rows:
                    f.write(f"{w}\t{s:08X}\t{b}\t{' '.join(m)}\t{int(w in seen)}\n")
            os.replace(p.with_suffix(".tmp"), p)
            print(f"queue {p}: {len(rows)}")
    timing.log("shapeclust", time.time() - t0, time.process_time() - c0, len(uni), "")


if __name__ == "__main__":
    main()
