"""g6t442 nopad: when armcc 4.1 b1049 emits the v6K NOP (E320F000), and draft variants that give the game's padding.

The rule (probes: tools/g6/probe_specs/nop6.py; measured on every game ARM function of shapeclust's scope):
  1 Only -O3 -Otime pads. -O2 -Otime, -O3 -Ospace and -O1 never do (same source, probe nop6 'flags' rows).
  2 Only code AFTER A LABEL pads: a block that is a branch target (an else arm, the code after an if/else join,
    a loop head, a switch case, the block a forward 'beq' skips to) and the straight code that follows it up to
    the next label. The entry region (function start up to the first label) never pads, whatever it holds
    (bl; cmp; beq and bl; pop; b stay adjacent there). A conditional call 'if (c) f();' is 'blne' (no label).
  3 In a padded region a branch (b, bCC, bl, blx imm, blx reg) must be at least 2 instructions after a direct bl/blx
    imm of the same region: 'bl; cmp; nop; beq', 'bl; nop; nop; bl', 'bl; pop {r4,lr}; nop; b' (a tail call).
    blx rN does not start the gap; a pop {pc} or bx lr is not a branch here.
  4 A label whose first instruction is a bl/blx/b gets one NOP in front ('nop; bl' at an else arm, a loop head,
    a switch case), so a taken branch never lands on a branch.
  Game check (14,373 ARM functions, 'stats', 2.7 s; mov r0,r0 = inlined bl counts as a bl): 26,695 of 27,285 v6K
  NOPs explained (97.8%: 25,471 gap pads, 1,224 label pads); close bl->branch pairs after a label in the same
  region: 20,317, 377 unpadded (98.1% padded); before the first label: 7,061, 695 padded (90% unpadded).
  Why O2 drafts of padded functions stay O2: at -O3 -Otime armcc UNROLLS leaf loops (x2: tst n,#1; strne; lsrs;
  str; str!), -O2 never does; 119 such drafts grew 1,209 words at O3 (nops only 388): ldr/add/str of unrolled
  bodies. Not unrolled at -O3: loops with a call, the top-test 'for (;;) { if (!c) break; .. }' and the guarded
  bottom-test 'if (c) for (;;) { ..; if (!c) break; }' (= the -O2 rotated loop, probe nop6 noroll rows).
So a draft whose game function has v6K NOPs is -O3 -Otime (the O2 set cannot pad), and a NOP the draft lacks
means the draft has that code before its first label (a join, loop or branch-target arm missing earlier), or the
call/branch distance differs (scheduling).
Variants (variants(text) API: bucketrun / beam), only for drafts whose game function has a v6K NOP:
  flag      a //@flags: set that cannot pad (O2, fpregO2) -> its -O3 -Otime twin (default / fpreg)
  noroll*   flag plus for/while loops rewritten to the guarded bottom-break form (all sites / site N)
  o3loopN   o3 plus loopfix's loop-shape variants (-O3 rotates and unrolls loops -O2 leaves alone)
  o3ifN     o3 plus ifswap's arm swaps (moves which arm is the branch target, so which code pads)
  python3 -I tools/g6/scout_g6t442_nopad.py stats            # the rule against the game (above numbers)
  python3 -I tools/g6/scout_g6t442_nopad.py WHERE..          # game pad facts + variant labels of the best drafts
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import collections
import re
import sys
import time
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parent.parent)]

ORIGIN = "nopad"
NOP = 0xE320F000
PADLESS = {"O2": None, "fpregO2": "fpreg"}        # flag set -> its -O3 -Otime twin (None: the default set)
FLAGS = re.compile(r"^//@flags:[ \t]*([\w.-]+)[^\n]*\n?", re.M)
MARK = re.compile(r"^//! (\S+) (\S+)", re.M)
TOP = 6
_FM = None
_IMG = {}
_GAME = {}


def kind(w):
    """b / bc (conditional b) / bl (bl, blCC, blx imm, and mov r0,r0 = a bl armlink inlined, idiom 7) / blxr / x"""
    if (w & 0xFE000000) == 0xFA000000 or w == 0xE1A00000:
        return "bl"
    if w >> 28 == 0xF:
        return "x"
    if (w & 0x0F000000) == 0x0B000000:
        return "bl"
    if (w & 0x0F000000) == 0x0A000000:
        return "b" if w >> 28 == 0xE else "bc"
    if (w & 0x0FFFFFF0) == 0x012FFF30:
        return "blxr"
    return "x"


def labels(ws):
    """word indexes that are targets of a function-internal b/bCC (a relocated b to itself is a call, not a label)"""
    out = set()
    for i, w in enumerate(ws):
        if kind(w) in ("b", "bc"):
            off = w & 0xFFFFFF
            if off & 0x800000:
                off -= 0x1000000
            t = i + 2 + off
            if 0 <= t < len(ws) and t != i:
                out.add(t)
    return out


def explain(ws):
    """Counter: nop, gap (rule 3), lab (rule 4), other (unexplained NOPs), close (bl->branch < 2 apart after a label,
    same region), unpadded (of those, without a NOP), entry (close pairs before the first label)"""
    ks = [kind(w) for w in ws]
    lab = labels(ws)
    first = min(lab) if lab else len(ws)
    st = collections.Counter()
    reg = 0
    BR = ("b", "bc", "bl", "blxr")
    for i, w in enumerate(ws):
        if i in lab:
            reg = i
        if w == NOP:
            st["nop"] += 1
            j = i
            while j < len(ws) and ws[j] == NOP:
                j += 1
            nk = ks[j] if j < len(ws) else "x"
            h = i
            while h > 0 and ws[h - 1] == NOP:
                h -= 1
            if h in lab and nk in BR:
                st["lab"] += 1
                continue
            p, nn = h - 1, 0
            while p >= 0 and ks[p] not in BR and nn < 3:
                nn += ws[p] != NOP
                p -= 1
            st["gap" if p >= 0 and ks[p] == "bl" and nk in BR and nn < 2 else "other"] += 1
            continue
        if ks[i] in BR:
            p, nn, hn = i - 1, 0, 0
            while p >= 0 and nn < 3 and ks[p] not in BR:
                if ws[p] == NOP:
                    hn += 1
                else:
                    nn += 1
                p -= 1
            if p >= 0 and ks[p] == "bl" and nn < 2:
                if p < first:
                    st["entry"] += 1
                    st["entry_padded"] += hn > 0
                elif p >= reg:
                    st["close"] += 1
                    st["unpadded"] += not hn
    return st


def _words(b):
    return [int.from_bytes(b[i:i + 4], "little") for i in range(0, len(b) // 4 * 4, 4)]


def game(where):
    """explain() of the game function (as-rev2 scope body), None when it is not an ARM function of the scope"""
    global _FM
    if where in _GAME:
        return _GAME[where]
    import config
    import shapeclust
    if _FM is None:
        _FM = shapeclust.all_markers()
    k = shapeclust.canon(where)
    r = None
    if k in _FM:
        s, body, m = _FM[k]
        mod = k.rpartition(":")[0] or "code.bin"
        if mod not in _IMG:
            _IMG[mod] = config.Image(mod, "as-rev2")
        img = _IMG[mod]
        r = explain(_words(img.data[s - img.base: s - img.base + body]))
    _GAME[where] = r
    return r


def with_flags(text, name):
    m = FLAGS.search(text)
    line = "//@flags: %s\n" % name if name else ""
    if m:
        return text[:m.start()] + line + text[m.end():]
    return line + text if line else text


FORL = re.compile(r"^(\s*)for \(([^;]*);([^;]+);([^;]*)\) \{\s*$")
WHILEL = re.compile(r"^(\s*)while \((.+)\) \{\s*$")
CALL = re.compile(r"\b(?!if\b|while\b|for\b|sizeof\b)[A-Za-z_]\w*\s*\(|\+\+|--|[^=!<>]=[^=]")


def _close(lines, i, ind):
    for j in range(i + 1, len(lines)):
        if lines[j].rstrip() == ind + "}":
            return j
        if lines[j].strip() and not lines[j].startswith(ind + " ") and lines[j].strip() != "}":
            return None
    return None


def noroll_sites(text):
    """[(open line, close line, new lines)]: 'for (A; C; B) {X}' / 'while (C) {X}' -> 'A; if (C) { for (;;) { X B;
    if (!(C)) break; } }'. The guarded loop with its test at the bottom of a forever loop is what armcc -O3 -Otime
    does NOT unroll (probe nop6 notes: for/while/do-while leaf loops unroll x2 at -O3, -O2 never; this form keeps the
    -O2 rotated loop). Skipped: a body with continue, a condition with a call, ++/-- or an assignment."""
    lines = text.split("\n")
    out = []
    for i, l in enumerate(lines):
        m = FORL.match(l)
        w = WHILEL.match(l) if not m else None
        if not (m or w):
            continue
        ind = (m or w).group(1)
        a, c, b = (m.group(2).strip(), m.group(3).strip(), m.group(4).strip()) if m else ("", w.group(2).strip(), "")
        if not c or CALL.search(" " + c + " "):
            continue
        j = _close(lines, i, ind)
        if j is None or any(re.search(r"\bcontinue\b", x) for x in lines[i + 1:j]):
            continue
        body = ["    " + x if x.strip() else x for x in lines[i + 1:j]]
        new = []
        pre = ind
        if a:
            new += [ind + "{", ind + "    " + a + ";"]
            pre = ind + "    "
            body = ["    " + x if x.strip() else x for x in body]
        new += [pre + "if (" + c + ") {", pre + "    for (;;) {"] + body
        if b:
            new += [pre + "        " + s.strip() + ";" for s in b.split(",")]
        new += [pre + "        if (!(" + c + ")) break;", pre + "    }", pre + "}"]
        if a:
            new += [ind + "}"]
        out.append((i, j, new))
    return out


def noroll(text, which=None):
    lines = text.split("\n")
    sites = noroll_sites(text)
    if which is not None:
        sites = [sites[which]]
    taken = []
    for i, j, new in sorted(sites, reverse=True):
        if any(i < tj and ti < j for ti, tj in taken):     # nested: outer one only once inner changed text
            continue
        lines[i:j + 1] = new
        taken.append((i, j))
    return "\n".join(lines)


def variants(text):
    m = MARK.search(text)
    if not m:
        return []
    import match
    g = game(match.canon_where(m.group(1)))
    if not g or not g["nop"]:
        return []
    f = FLAGS.search(text)
    if not f or f.group(1) not in PADLESS:
        return []
    base = with_flags(text, PADLESS[f.group(1)])
    out = [("flag", base)]
    seen = {base}
    ns = noroll_sites(base)
    if ns:
        v = noroll(base)
        if v not in seen:
            seen.add(v)
            out.append(("norollall", v))
        for k in range(min(len(ns), TOP)) if len(ns) > 1 else ():
            v = noroll(base, k)
            if v not in seen:
                seen.add(v)
                out.append(("noroll%d" % (k + 1), v))
    for tag, modname in (("o3loop", "loopfix"), ("o3if", "scout_g6t423_ifswap")):
        try:
            mod = __import__(modname)
            vs = mod.variants(base)
        except Exception:
            vs = []
        n = 0
        for lab, v in vs:
            if v in seen or n >= TOP:
                continue
            seen.add(v)
            n += 1
            out.append(("%s%d" % (tag, n), v))
    return out


def stats():
    import config
    import shapeclust
    t0 = time.time()
    tot = collections.Counter()
    fm = shapeclust.all_markers()
    for k, (s, body, m) in fm.items():
        mod = k.rpartition(":")[0] or "code.bin"
        if mod not in _IMG:
            _IMG[mod] = config.Image(mod, "as-rev2")
        img = _IMG[mod]
        tot += explain(_words(img.data[s - img.base: s - img.base + body]))
    tot["fns"] = len(fm)
    print(dict(tot))
    print("explained %.1f%% of v6K NOPs (%.1f s)" % (100.0 * (tot["gap"] + tot["lab"]) / max(tot["nop"], 1),
                                                     time.time() - t0))


def test():
    B = 0xEA000000
    bl, cmp, mov, beq = 0xEB000000, 0xE3500000, 0xE1A00004, 0x0A000000
    # entry: bl; cmp; beq +0 -> label at 3? (beq to i+2) ; region after label: bl; cmp; nop; beq
    ws = [bl, cmp, beq | 0, mov, bl, cmp, NOP, beq | 0xFFFFFF, mov]
    st = explain(ws)
    assert st["nop"] == 1 and st["gap"] == 1 and st["entry"] == 1, st
    ws = [cmp, beq | 1, bl, B | 1, NOP, bl, mov]      # else arm: label at 4 'nop; bl'
    st = explain(ws)
    assert st["lab"] == 1, st
    t = "//! 0x00100000 f\n//@flags: O2\nvoid f() {}\n"
    assert with_flags(t, None) == "//! 0x00100000 f\nvoid f() {}\n"
    assert with_flags(t, "fpreg").count("//@flags: fpreg") == 1
    src = "void f(u32 *p, u32 n) {\n    for (i = 0; i < n; i++) {\n        p[i] = 0;\n    }\n}\n"
    want = ("void f(u32 *p, u32 n) {\n    {\n        i = 0;\n        if (i < n) {\n            for (;;) {\n"
            "                p[i] = 0;\n                i++;\n                if (!(i < n)) break;\n            }\n"
            "        }\n    }\n}\n")
    assert noroll(src) == want, noroll(src)
    assert noroll_sites(src.replace("p[i] = 0;", "continue;")) == []
    assert noroll_sites(src.replace("i < n", "g(i) < n")) == []
    print("ok")


def main():
    if sys.argv[1:2] == ["stats"]:
        return stats()
    if sys.argv[1:2] == ["test"]:
        return test()
    import csv
    import match
    best = {}
    for r in csv.DictReader(open(f"{_G6_ROOT}/cache/sweep/best.tsv", encoding="utf-8"), delimiter="\t"):
        best[r["where"]] = r
    for w in sys.argv[1:]:
        w = match.canon_where(w)
        print(w, dict(game(w) or {}))
        r = best.get(w)
        if r:
            print("  ", [lab for lab, _ in variants(Path(r["path"]).read_text(encoding="utf-8", errors="replace"))])


if __name__ == "__main__":
    main()
