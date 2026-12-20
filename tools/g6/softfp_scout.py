"""softfp_scout (g6t1019): kept drafts of functions whose float argument arrives on the caller stack -> try __softfp.

  python3 -I tools/g6/softfp_scout.py census            list work rows (best.tsv, not matched) whose game prologue reads
                                                        vldr sN, [sp, #off] with off >= the frame built so far (push, vpush,
                                                        sub sp) and whose kept draft has no __softfp
  python3 -I tools/g6/softfp_scout.py try [--limit N] [--offer] [--skip-done]
                                                        add __softfp (+ the //softfp-evidence comment portlint wants) to the
                                                        extern "C" definition of each census row, judge it with hand_judge.py,
                                                        offer it when --offer and the aligned distance drops (or it matches)

Evidence (g6t991, g6t1019): DllField 0x000E6584 61 -> 12 aligned and 0x000E6A6C 62 -> 34 with __softfp; a 25-row sample of
this census gave 7 rows closer (one match, DllContest 0x00000994), 5 worse, 13 equal. A hard-float function would read
its float in s0-s15; a load from the caller's stack area at entry means the float was passed the soft-float way (or the
function is variadic / takes a non-HFA struct by value: those just come out equal or worse and are not offered).
Outputs: cache/g6t1019/softfp_census.tsv, softfp_try.tsv (where origin kept_aligned status words aligned).
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import csv
import os
import re
import subprocess
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
OUT = G6 / "cache" / "g6t1019"
RL = re.compile(r"\{([^}]*)\}")
VLDR = re.compile(r"vldr (s\d+), \[sp, #(0x[0-9a-f]+|\d+)\]")


def stack_float_reads(lines):
    """prologue lines (disassembly text in address order) -> the vldr sN,[sp,#off] lines that read above the frame"""
    fr = 0
    hits = []
    caller = {}
    for t in lines[:24]:
        if t.startswith("push "):
            fr += 4 * len(RL.search(t).group(1).split(","))
        elif t.startswith("vpush "):
            fr += sum(8 if r.strip().startswith("d") else 4 for r in RL.search(t).group(1).split(","))
        elif t.startswith("sub sp, sp, #"):
            fr += int(t.split("#")[1], 0)
        elif t.startswith(("add sp", "bl ", "blx", "pop", "b ", "bx ")):
            break
        m = VLDR.match(t)
        if m and int(m.group(2), 0) >= fr:
            hits.append(t)
        m = ADDSP.match(t)      # g6t1031: add rX, sp, #off (caller area) then vldmia rX: a float record by value
        if m and int(m.group(2), 0) >= fr:
            caller[m.group(1)] = t
        m = VLDM.match(t)
        if m and m.group(1) in caller:
            hits.append(caller[m.group(1)] + "; " + t)
    return hits


ADDSP = re.compile(r"add (r\d+|ip), sp, #(0x[0-9a-f]+|\d+)$")
VLDM = re.compile(r"vldmia (r\d+|ip), \{s")


VMOVIN = re.compile(r"vmov (s\d+), (r[0-3])$")
VMOVDIN = re.compile(r"vmov (d\d+), (r[0-3]), (r[0-3])$")
WRITES = re.compile(r"^(?!str|cmp|cmn|tst|teq|push|stm|vstr|vmov s|vmov d|vcmp|b )\w+ (r\d+)")


def core_float_reads(lines):
    """g6t1031: prologue vmov sN, rK / vmov dN, rA, rB with rK still holding its incoming value (an argument float
    passed the soft-float way: a hard-float callee gets it in s0-s15 and never moves it in from r0-r3)"""
    dead = set()
    for t in lines[:24]:
        if t.startswith(("bl ", "blx", "pop", "b ", "bx ", "add sp")):
            break
        m = VMOVIN.match(t) or VMOVDIN.match(t)
        if m and not set(m.groups()[1:]) & dead:
            return [t]
        if t.startswith("ldm") or t.startswith("pop"):
            dead |= set(RL.search(t).group(1).replace(" ", "").split(",")) if RL.search(t) else set()
        w = WRITES.match(t)
        if w:
            dead.add(w.group(1))
    return []


def callee_evidence(where):
    """'vldr .../vmov ...' line showing the game callee WHERE (import stubs followed) takes a float soft-float, or None"""
    if where in _CEV:
        return _CEV[where]
    ev = None
    try:
        import argspill
        lines = argspill.game_ins(where)
        h = stack_float_reads(lines) or core_float_reads(lines)
        ev = h[0] if h else None
    except Exception:   # noqa: a callee the tables do not know is no evidence
        ev = None
    _CEV[where] = ev
    return ev


_CEV = {}
CDECL = re.compile(r'^((?:extern "C" )?)((?:[A-Za-z_][\w:]*[ \t*&]+)+)((?:sub|f|FUN)_\w+)\(([^()\n]*)\)', re.M)
FLOATP = re.compile(r"\b(?:f32|float|f64|double|Vec2|Vec3|Vec4|(?:nw::math::)?VEC[234])\b(?!\s*[*&])")


def callee_where(name):
    import stackagg
    return stackagg.callee_where(name)


def _evidence(name):
    """(game where, evidence) of a draft callee name: its game body (callee_evidence), else softfpscan's call sites"""
    w = callee_where(name)
    if not w:
        return None, None
    ev = callee_evidence(w)
    if not ev:
        import softfpfix
        t = softfpfix.table().get(name)
        if t:
            ev = "softfpscan: the caller at 0x%06X passes the float in a core register or at [sp]" % int(t[0], 16)
    return w, ev


def add_softfp_callees(src, evidence_of=None):
    """g6t1031: (text, [callee names]) with __softfp + a //softfp-evidence line on every declaration of a callee whose
    GAME body reads a float argument from r0-r3 or the caller stack (callee_evidence); the draft's own marker function
    is left to add_softfp.  Only declarations that list a float parameter are changed (__softfp changes nothing else)."""
    evidence_of = evidence_of or _evidence
    m = re.search(r"^//! \S+ (\S+)", src, re.M)
    own = m.group(1) if m else None
    done = []

    def one(dm):
        n = dm.group(3)
        if n == own or "__softfp" in dm.group(2) or not FLOATP.search(dm.group(4)):
            return dm.group(0)
        w, ev = evidence_of(n)
        if not ev:
            return dm.group(0)
        done.append(n)
        note = "//softfp-evidence: %s reads its float argument from a core register or the caller stack (%s)\n" % (
            w.split(":")[-1], ev)
        return note + dm.group(1) + "__softfp " + dm.group(0)[len(dm.group(1)):]
    return CDECL.sub(one, src), sorted(set(done))


def add_softfp(src, where, evidence):
    """the draft text with __softfp on its marker symbol's extern "C" definition, or None"""
    m = re.search(r"^//! \S+ (\S+)", src, re.M)
    if not m or "__softfp" in src:
        return None
    sym = re.escape(m.group(1))
    dm = re.search(r'^(extern "C" )([^\n(;]*?\b' + sym + r"\()(?=[^;]*?\)\s*\{)", src, re.M)
    if not dm:
        return None
    note = "//softfp-evidence: %s loads its float argument from the caller stack (%s)\n" % (where.split(":")[-1], evidence)
    src = src[:dm.start()] + note + src[dm.start():]
    # every declaration of the symbol (forward prototypes too) must agree on the calling convention
    return re.sub(r'^(extern "C" )([^\n(;]*?\b' + sym + r"\()", r"\1__softfp \2", src, flags=re.M)


def census():
    import match
    import workscope
    t0 = time.time()
    rows = [r for r in csv.DictReader(open(G6 / "cache/sweep/best.tsv"), delimiter="\t")
            if r["status"] != "match" and workscope.in_work_scope(r["where"])]
    out = []
    for r in rows:
        try:
            image, addr, _ = match.locate(r["where"])
            d = match.disasm(image.bytes(addr, 96), addr, False, skipdata=True)
        except Exception:   # noqa: unlocatable rows are not candidates
            continue
        lines = [d[o] for o in sorted(d)]
        h = stack_float_reads(lines) or core_float_reads(lines)     # g6t1031: vmov sN, rK of an argument too
        if not h:
            continue
        try:
            soft = "__softfp" in open(r["path"], errors="replace").read()
        except OSError:
            continue
        if not soft:
            out.append((r["where"], r["origin"], r["aligned"], r["diffs"], h[0]))
    OUT.mkdir(parents=True, exist_ok=True)
    with open(OUT / "softfp_census.tsv", "w") as f:
        for x in out:
            f.write("\t".join(x) + "\n")
    al = sum(int(x[2]) for x in out if x[2].isdigit())
    print("census: %d work rows, %d read a float from the caller stack without __softfp (aligned %d), %.1f s"
          % (len(rows), len(out), al, time.time() - t0))


def try_rows(limit, offer, skip_done, jobs=4):
    import bestof
    best = {r["where"]: r for r in csv.DictReader(open(G6 / "cache/sweep/best.tsv"), delimiter="\t")}
    rows = [l.rstrip("\n").split("\t") for l in open(OUT / "softfp_census.tsv")]
    tp = OUT / "softfp_try.tsv"
    done = {l.split("\t")[0] for l in open(tp)} if skip_done and tp.exists() else set()
    tmp = OUT / "softfp_src"
    tmp.mkdir(parents=True, exist_ok=True)
    todo = []
    for w, origin, kal, _, ev in rows:
        if limit and len(todo) >= limit:
            break
        if w in done or w not in best:
            continue
        old = open(best[w]["path"], errors="replace").read()
        if bestof.vtable_trick(old):
            continue        # the patched text would keep the hand vtable store: bestof never keeps it
        new = add_softfp(old, w, ev)
        if new is None:
            continue
        p = tmp / (w.replace(":", "_") + ".cpp")
        p.write_text(new)
        todo.append((w, origin, p))
    _pool_judge(todo, best, tp, offer, jobs, "try")


def _pool_judge(todo, best, tp, offer, jobs, tag):
    """g6t1031: judge TODO [(where, origin, file)] with JOBS hand_judge threads, append to TP, then offer the closer
    ones serially from this process (bestof writes are not pool-safe)"""
    from concurrent.futures import ThreadPoolExecutor
    t0 = time.time()
    with ThreadPoolExecutor(max(1, jobs)) as ex:
        res = list(ex.map(lambda x: _judge(x[0], x[2], offer), todo))
    better = []
    with open(tp, "a") as out:
        for (w, origin, p), (_, m) in zip(todo, res):
            if not m:
                out.write("\t".join([w, origin, best[w]["aligned"], "noresult", "", ""]) + "\n")
                continue
            st, words, al, _, kal = m.groups()
            out.write("\t".join([w, origin, kal, st, words, al]) + "\n")
            if st == "match" or (al.isdigit() and int(al) < int(kal)):
                better.append((w, p, kal, al))
    print("%s: %d rows judged, %d closer, %.1f s" % (tag, len(todo), len(better), time.time() - t0), flush=True)
    if offer:
        for w, p, kal, al in better:
            r = subprocess.run([sys.executable, str(HERE / "hand_judge.py"), w, str(p), "--offer"],
                               capture_output=True, text=True).stdout
            k = [x for x in r.split("\n") if x.startswith(("kept", "REFUSED", "GAME VERDICT"))]
            print(w, kal, "->", al, k[:1], flush=True)


VECT = {2: ("nw::lyt::Vec2", "main/Vec2.h"), 3: ("Vec3", "Vec3.h"), 4: ("Vec4", "MathTypes.h")}
AXES = "xyzw"


def stack_records(lines):
    """g6t1031: [(offset into the caller's argument area, float count)] of 'add rX, sp, #k; vldmia rX, {sA..}' at entry"""
    fr, caller, out = 0, {}, []
    for t in lines[:24]:
        if t.startswith("push "):
            fr += 4 * len(RL.search(t).group(1).split(","))
        elif t.startswith("vpush "):
            fr += sum(8 if r.strip().startswith("d") else 4 for r in RL.search(t).group(1).split(","))
        elif t.startswith("sub sp, sp, #"):
            fr += int(t.split("#")[1], 0)
        elif t.startswith(("add sp", "bl ", "blx", "pop", "b ", "bx ")):
            break
        m = ADDSP.match(t)
        if m and int(m.group(2), 0) >= fr:
            caller[m.group(1)] = int(m.group(2), 0) - fr
        m = VLDM.match(t)
        if m and m.group(1) in caller:
            out.append((caller[m.group(1)], len(RL.search(t).group(1).split(","))))
    return out


def add_softrec(src, where, off, n, evidence):
    """g6t1031: an m2c draft whose stack argument argK (K = 4 + off/4) the game reads as a float record by value
    (vldmia from the caller's area: soft-float, a hard-float callee gets it in s-registers) and that the draft only
    reads as M2C_FIELD(&argK, f32 *, 4i) -> 'Vec2/Vec3/Vec4 argK' (shared math types), uses argK.x/.y/.z/.w, and
    __softfp on the function (add_softfp).  None when the draft spells the argument any other way."""
    if off % 4 or "param_" in src:
        return None
    k = 4 + off // 4
    a = "arg%d" % k
    m = re.search(r"^//! \S+ (\S+)", src, re.M)
    if not m:
        return None
    dm = re.search(r'^extern "C" [^\n(;]*?\b' + re.escape(m.group(1)) + r"\(([^)]*)\)\s*\{", src, re.M)
    if not dm or re.search(r"\barg%d\b" % (k + 1), dm.group(1)):
        return None
    pm = re.search(r"\b(?:s32|u32|M2C_UNK|M2C_UNK32|f32) (%s)\b" % a, dm.group(1))
    if not pm:
        return None
    body = src[dm.end():]
    uses = list(re.finditer(r"\b%s\b" % a, body))
    flds = list(re.finditer(r"M2C_FIELD\(&%s, f32 \*, (0x[0-9A-Fa-f]+|\d+)\)" % a, body))
    if not flds or len(flds) != len(uses):
        return None
    offs = [int(f.group(1), 0) for f in flds]
    size = max(n, max(offs) // 4 + 1)
    if any(o % 4 for o in offs) or size not in VECT:
        return None
    ty, hdr = VECT[size]
    body = re.sub(r"M2C_FIELD\(&%s, f32 \*, (0x[0-9A-Fa-f]+|\d+)\)" % a,
                  lambda f: "%s.%s" % (a, AXES[int(f.group(1), 0) // 4]), body)
    ps = dm.start(1)
    head = src[:ps + pm.start()] + ty + " " + a + src[ps + pm.end():dm.end()]
    new = head + body
    if '#include "%s"' % hdr not in new:
        new = re.sub(r'^(#include "types.h"\n)', r'\1#include "%s"\n' % hdr, new, count=1, flags=re.M)
    return add_softfp(new, where, evidence)


def rtry(limit, offer, skip_done, jobs):
    """judge add_softrec on the census rows whose evidence is a stack float record (add + vldmia)"""
    import argspill
    import bestof
    best = {r["where"]: r for r in csv.DictReader(open(G6 / "cache/sweep/best.tsv"), delimiter="\t")}
    rows = [l.rstrip("\n").split("\t") for l in open(OUT / "softfp_census.tsv")]
    tp = OUT / "softfp_rtry.tsv"
    done = {l.split("\t")[0] for l in open(tp)} if skip_done and tp.exists() else set()
    tmp = OUT / "softfp_rsrc"
    tmp.mkdir(parents=True, exist_ok=True)
    todo, seen = [], 0
    for w, origin, _, _, ev in rows:
        if "vldmia" not in ev or w in done or w not in best or (limit and len(todo) >= limit):
            continue
        seen += 1
        old = open(best[w]["path"], errors="replace").read()
        if bestof.vtable_trick(old):
            continue
        rec = stack_records(argspill.game_ins(w))
        if not rec:
            continue
        new = add_softrec(old, w, rec[0][0], rec[0][1], ev)
        if new is None:
            continue
        p = tmp / (w.replace(":", "_") + ".cpp")
        p.write_text(new)
        todo.append((w, origin, p))
    print("rtry: %d record rows, %d rewritten" % (seen, len(todo)), flush=True)
    _pool_judge(todo, best, tp, offer, jobs, "rtry")


def ccensus():
    """g6t1031: work rows whose kept draft declares a callee (float parameter, no __softfp) that the game callee takes
    soft-float -> cache/g6t1019/softfp_ccensus.tsv (where origin aligned words callees)"""
    import workscope
    t0 = time.time()
    rows = [r for r in csv.DictReader(open(G6 / "cache/sweep/best.tsv"), delimiter="\t")
            if r["status"] != "match" and workscope.in_work_scope(r["where"])]
    out = []
    seen = 0
    for r in rows:
        try:
            src = open(r["path"], errors="replace").read()
        except OSError:
            continue
        if not FLOATP.search(src):
            continue
        seen += 1
        new, names = add_softfp_callees(src)
        if names:
            out.append((r["where"], r["origin"], r["aligned"], r["diffs"], ",".join(names)))
    OUT.mkdir(parents=True, exist_ok=True)
    with open(OUT / "softfp_ccensus.tsv", "w") as f:
        for x in out:
            f.write("\t".join(x) + "\n")
    ev = sum(1 for v in _CEV.values() if v)
    print("ccensus: %d work rows, %d with float decls, %d callees probed (%d soft), %d rows to patch (aligned %d), %.1f s"
          % (len(rows), seen, len(_CEV), ev, len(out), sum(int(x[2]) for x in out if x[2].isdigit()), time.time() - t0))


def _judge(w, p, offer):
    res = subprocess.run([sys.executable, str(HERE / "hand_judge.py"), w, str(p)], capture_output=True, text=True).stdout
    return w, re.search(r"RESULT \S+ \('(\w+)', (\d+), \d+\) aligned (\w+) \| kept: (\d+) (\d+)", res)


def ctry(limit, offer, skip_done, jobs):
    """judge every ccensus row with its callees (and itself, when its own prologue reads a stack float) marked;
    offers run serially from this process after the pool (bestof writes are not pool-safe)"""
    import bestof
    best = {r["where"]: r for r in csv.DictReader(open(G6 / "cache/sweep/best.tsv"), delimiter="\t")}
    rows = [l.rstrip("\n").split("\t") for l in open(OUT / "softfp_ccensus.tsv")]
    own = {l.split("\t")[0]: l.rstrip("\n").split("\t")[4] for l in open(OUT / "softfp_census.tsv")} \
        if (OUT / "softfp_census.tsv").exists() else {}
    tp = OUT / "softfp_ctry.tsv"
    done = {l.split("\t")[0] for l in open(tp)} if skip_done and tp.exists() else set()
    tmp = OUT / "softfp_csrc"
    tmp.mkdir(parents=True, exist_ok=True)
    todo = []
    for w, origin, _, _, names in rows:
        if limit and len(todo) >= limit:
            break
        if w in done or w not in best:
            continue
        old = open(best[w]["path"], errors="replace").read()
        if bestof.vtable_trick(old):
            continue
        new, got = add_softfp_callees(old)
        if not got:
            continue
        if w in own:
            new = add_softfp(new, w, own[w]) or new
        p = tmp / (w.replace(":", "_") + ".cpp")
        p.write_text(new)
        todo.append((w, origin, p))
    _pool_judge(todo, best, tp, offer, jobs, "ctry")


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("cmd", choices=["census", "try", "ccensus", "ctry", "rtry"])
    ap.add_argument("--jobs", type=int, default=4, help="ctry judge workers (local: at most 4)")
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--offer", action="store_true")
    ap.add_argument("--skip-done", action="store_true")
    a = ap.parse_args()
    if a.cmd == "census":
        census()
    elif a.cmd == "ccensus":
        ccensus()
    elif a.cmd == "rtry":
        rtry(a.limit, a.offer, a.skip_done, min(a.jobs, 4))
    elif a.cmd == "ctry":
        ctry(a.limit, a.offer, a.skip_done, min(a.jobs, 4))
    else:
        try_rows(a.limit, a.offer, a.skip_done, min(a.jobs, 4))


if __name__ == "__main__":
    main()
