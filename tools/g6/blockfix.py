"""blockfix (g6t782, rule:blocklayout): put a draft's if/else arms in the order armcc 4.1 -O3 -Otime needs to lay
the blocks like the game.

  python3 -I tools/g6/blockfix.py --census [--sample N] [--where-file F] [WHERE...]   game-vs-ours branch polarity census
  python3 -I tools/g6/blockfix.py --validate [--sample N]                        BL1/BL2 hit rate on matched rows
  python3 -I tools/g6/blockfix.py --perm [--sample N] [--body LO-HI] [WHERE...]  block-order share: basic blocks of both
      sides paired by content, our blocks put in the game's order, aligned measured again (g6t804: 20.7k of the
      331.7k game aligned on 12,551 rows; the 112k "order across blocks" of g6t796 was a register-blind line bag).
      75% of it sits in goto drafts; m2c_draft --gotos (+go variants: m2c --gotos-only prints the blocks in address
      order and BL3 keeps them there) is the lever, not more arm rules.
  python3 -I tools/g6/blockfix.py --show WHERE                                   sites, their branches and the verdict
  python3 -I tools/g6/blockfix.py --run [--offer] [--where-file F] [WHERE...]    judge the directed variants, aligned first
  bucketrun module: variants(text) -> [(label, text)]  (labels bfall, bfalt, bford, bfeq, bfrel, bf<N>)

The layout rules (controlled experiments $G6_ROOT/tmp/g6t782/e1..e11.py, lessons reports/lessons/g6t782.tsv;
--validate: 88.6% of 3,382 if-sites of 2,887 matched rows, 93.5% of the '== imm' if/else sites; game side: 86% of
the 1,897 late blocks of 8.6k game functions hang on a 'cmp/tst #imm; beq'):
  BL1 if (C) {T} else {E} with a join or diverging arms: armcc branches to E on !C, T falls through, E follows T
      ('mid': T ends in a forward b over E).  EXCEPT when the last test of C is '== immediate' (cmp/cmn/tst #imm,
      !x, x == 0, (x & m) == 0): then it is 'beq T', E falls through and T goes to the END of the function ('late',
      in source order behind the last return, nested late blocks behind their parent), ending in a b BACK to the join.
  BL2 a triangle if (C) {T} is never moved: inverse branch over T, whatever C is.
  BL3 gotos: blocks stay in SOURCE order ('if (x == k) goto L;' is 'beq L' and L's block lies where the source has
      it, relations likewise), with one exception that is BL1 again: 'if (x != k) goto LF; T' (a bne on an immediate
      compare) becomes 'beq T', LF's code is pulled up behind the branch and T lands behind it (behind the return
      when T ends in a goto).  In one sentence: armcc keeps source order and turns 'cmp #imm; bne' into 'beq' with
      the two successors exchanged whenever that costs no extra branch (never for a triangle).
  BL4 else-if chains are nested BL1: every '== imm' arm goes late, the last else stays hot.  A compare-chain switch
      (< 5 labels) with its default LAST in the source does the same (default hot, join, return, cases late in source
      order); default first or in the middle: tests, default, b join, cases mid in source order; no default: tests end
      in 'bne join; b last case' (an if-chain without else: 'beq last arm; b join'), cases mid.
  BL5 an arm that is one bare return joins the shared exit block (out of line whatever the condition).
  BL7 a late block whose other arm is EMPTY (beq LATE; next code; ...; LATE: A; b back; 155 game sites, e.g. the
      three sub_main_0011F074(0,0) error calls of 0x0048FD1C) is a diamond whose else arm was merged away: 'if (x == k) { A; S; } else { S; }' (S = the next
      statement) gives it, and so does 'if (C) goto LATE; BACK: ...' with 'LATE: A; goto BACK;' behind the last
      return (any C); a plain triangle never does.
  BL6 identical instruction tails before a join are merged (even one BL with other arguments) and the join label
      moves into the last arm: arms ending in the same call change the picture.
So the game's branch tells the source polarity: 'cmp #k; beq T' with T late = 'if (x == k) {T} else {F}', with T
mid = 'if (x != k) {F} else {T}'; any other condition: the fall-through is the then-arm.
The tool compiles the draft once with -g (line table), gives every forward conditional branch a signature
(flag setter, condition, class late/mid/tri/ret), compares the multiset with the game's and swaps the arms of the
if-sites whose branch has the inverse signature of a branch only the game has (scout_g6t423_ifswap edits, here
game-directed and all sites at once).  Every step is timed.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES  # g6t800: one work-scope rule (game + lib-nw)
import argparse
import bisect
import collections
import csv
import os
import random
import re
import subprocess
import sys
import tempfile
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
ORIGIN = "blockfix"
BR = re.compile(r"^b(eq|ne|cs|hs|cc|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le)?(?:\.w)?\s+#0x([0-9a-f]+)$")
RET = re.compile(r"^(?:pop|ldm\w*\s+sp!).*\bpc\b|^bx\s+lr|^ldr\s+pc, \[sp\], #4")
INV = {"eq": "ne", "ne": "eq", "cs": "cc", "cc": "cs", "hs": "lo", "lo": "hs", "mi": "pl", "pl": "mi", "vs": "vc",
       "vc": "vs", "hi": "ls", "ls": "hi", "ge": "lt", "lt": "ge", "gt": "le", "le": "gt"}
FLAGS = re.compile(r"^(cmp|cmn|tst|teq|vmrs|vcmp\w*|\w+s)\s+(.*)$")
NOTS = {"bls", "bcs", "bhs", "blhs", "blls", "blcs", "bxls", "bxcs", "bxhs", "mrs", "vmrs", "pops"}


def setter(its, i):
    """normalised flag setter of the conditional branch at index i: ('cmp', imm) / ('cmp', 'r') / ('tst', ...) ..."""
    for k in range(i - 1, max(-1, i - 9), -1):
        raw = its[k][1]
        mn = raw.split()[0] if raw else ""
        if mn == "vmrs":
            return ("fp", "")
        m = FLAGS.match(raw)
        if not m or mn in NOTS or BR.match(raw):
            continue
        if mn in ("cmp", "cmn", "tst", "teq"):
            im = re.search(r"#(-?(?:0x)?[0-9a-f]+)\s*$", m.group(2))
            if im:
                v = int(im.group(1), 0)
                return (mn, -v if mn == "cmn" else v) if mn != "cmn" else ("cmp", -v)
            return (mn, "r")
        if len(mn) >= 4 and mn.endswith("s") and mn[:-1] in ("and", "sub", "add", "orr", "eor", "bic", "rsb", "mov",
                                                             "mvn", "lsl", "lsr", "asr", "adc", "sbc", "mul"):
            return ("z", mn[:-1])
    return ("?", "")


def eqimm(st):
    return st[0] in ("cmp", "tst") and st[1] != "r" or st[0] == "z"


def branches(its, addr):
    """forward conditional branches: [dict(i, off, set, cc, cls, tgt)]; cls: mid (the code before the target ends in
    a forward b over it), late (target not fallen into, its chain ends in a b back to behind the branch), ret (target
    not fallen into, chain ends in a return), tri (the code before the target falls into it), back (loop)"""
    offs = [o for o, _, _ in its]
    out = []
    for i, (o, raw, _) in enumerate(its):
        m = BR.match(raw)
        if not m or not m.group(1):
            continue
        t = int(m.group(2), 16) - addr
        j = bisect.bisect_left(offs, t)
        if j >= len(offs) or offs[j] != t:
            continue
        cc = {"hs": "cs", "lo": "cc"}.get(m.group(1), m.group(1))
        st = setter(its, i)
        if t <= o:
            out.append(dict(i=i, off=o, set=st, cc=cc, cls="back", tgt=t))
            continue
        prev = its[j - 1][1]
        pm = BR.match(prev)
        if pm and not pm.group(1) and int(pm.group(2), 16) - addr > t:
            cls = "mid"
        elif RET.match(prev) or pm and not pm.group(1):
            cls = "ret"
            for k in range(j, len(its)):
                r2 = its[k][1]
                m2 = BR.match(r2)
                if RET.match(r2):
                    break
                if m2 and not m2.group(1):
                    t2 = int(m2.group(2), 16) - addr
                    if o < t2 < t:
                        cls = "late"
                    break
        else:
            cls = "tri"
        out.append(dict(i=i, off=o, set=st, cc=cc, cls=cls, tgt=t))
    return out


def load(where, path, debug=None):
    """(game items, our items, addr, debug object or None); our object from objcache (debug: a -g compile, uncached)"""
    import match
    import functable
    import objcache
    import aligned
    import farclass
    import config
    sym = match.marker_symbol(path, where)
    dobj = None
    if debug:
        fl = config.source_flags(str(path), config.DEFAULT_FLAGS)
        d = debug          # a directory for the -g object
        cmd, env = objcache._cmd(config.DEFAULT_CC, fl + " -g", [str(path)], d)
        r = subprocess.run(cmd, env=env, capture_output=True, text=True)
        obj = Path(d) / (Path(path).stem + ".o")
        if r.returncode or not obj.exists():
            return None
        dobj = obj
    else:
        obj = (objcache.build([str(path)], log=False).get(str(path)) or (None,))[0]
        if not obj:
            return None
    o = match.Object(Path(obj))
    image, addr, main = match.locate(where)
    func = o.function(sym, f"{main:08X}") if sym else None
    if func is None:
        return None
    code, relocs, thumb = o.body(func)
    if thumb:
        return None
    module = image.name[:-4] if image.name.endswith(".cro") else image.name
    entry = functable.table().get(module, {}).get(main)
    tlen = image.translate_end(entry[0]) - addr if entry else 0
    if not 0 < tlen < 1 << 16:
        return None
    gl = farclass.items(match.disasm(image.bytes(addr, tlen), addr, thumb, skipdata=True), addr, thumb)
    lcode, _ = aligned.linked(image, addr, code, relocs, thumb)
    ml = farclass.items(match.disasm(lcode, addr, thumb, skipdata=True), addr, thumb)
    return gl, ml, addr, dobj


def sig(b):
    return (b["cc"], b["cls"])


def flipsig(b):
    """the signatures the same source site gives with its arms swapped (BL1)"""
    cc, cls = b["cc"], b["cls"]
    if eqimm(b["set"]) and cc == "eq":
        return [("eq", "mid" if cls == "late" else "late")] if cls in ("late", "mid") else []
    if eqimm(b["set"]) and cc == "ne" and cls == "tri":
        return [("eq", "late")]         # BL7: a triangle whose next statement is copied into both arms goes late
    if cls in ("mid", "ret"):
        # BL3: a relation's arm lies behind the return only when the source has it there (goto): cc late = our
        # else-arm goes to the end, INV cc late = our then-arm does (agoto sites)
        return [(INV[cc], "mid"), (INV[cc], "ret")] + ([(cc, "late"), (INV[cc], "late")] if cls == "mid" else [])
    return []


def wanted(gb, mb):
    """our branches whose arm swap would give a signature only the game has: [branch dict]"""
    out = []
    G, M = collections.defaultdict(list), collections.defaultdict(list)
    for b in gb:
        if b["cls"] != "back":
            G[b["set"]].append(b)
    for b in mb:
        if b["cls"] != "back":
            M[b["set"]].append(b)
    for st, ms in M.items():
        gc = collections.Counter(sig(b) for b in G.get(st, []))
        mc = collections.Counter(sig(b) for b in ms)
        need = gc - mc          # only the game has these
        extra = mc - gc         # only we have these
        for b in ms:
            if extra[sig(b)] <= 0:
                continue
            for f in flipsig(b):
                if need[f] > 0:
                    need[f] -= 1
                    extra[sig(b)] -= 1
                    b["to"] = f
                    b["multi"] = True
                    out.append(b)
                    break
    # order-aware pairing (label bford): the same setter's branches in address order, game against ours, when both
    # sides have the same number: the i-th of ours takes the i-th game signature. It also sees [late, mid] against
    # [mid, late], which the counts above call equal, and picks the site among equals by position.
    for st, ms in M.items():
        gs = G.get(st, [])
        gsig, msig = [sig(b) for b in gs], [sig(b) for b in ms]
        if gsig == msig or len(gs) != len(ms):
            continue
        for i in range(len(ms)):
            if gsig[i] != msig[i] and gsig[i] in flipsig(ms[i]):
                ms[i]["ord"] = gsig[i]
                if not ms[i].get("multi"):
                    out.append(ms[i])
    return out


# ---- source side -----------------------------------------------------------------------------------------------
IFANY = re.compile(r"^(\s*)((?:\}\s*)?else\s+)?if \((.*)\) \{\s*$")
GOTOIF = re.compile(r"^(\s*)if \((.*)\) goto (\w+);\s*$")


def _neg(c):
    c = c.strip()
    if c.startswith("!(") and c.endswith(")"):
        d = 0
        for k, ch in enumerate(c[1:]):
            d += ch == "("
            d -= ch == ")"
            if d == 0:
                if k == len(c) - 2:
                    return c[2:-1]
                break
    if re.fullmatch(r"![A-Za-z_]\w*(?:(?:->|\.)[A-Za-z_]\w*)*", c):
        return c[1:]
    return "!(%s)" % c


def sites(text):
    """{if line index: (kind, edit)}; edit = (a, b, new lines).  ifsw / elret from scout_g6t423_ifswap, plus
    'chain': an 'else if' arm or an if whose else is an 'else if' chain (the chain becomes a nested if)."""
    import scout_g6t423_ifswap as sw
    out = {}
    for kind, _, ed in sw.sites(text, labels=True, exits=True):
        out.setdefault(ed[0], (kind, ed))
    lines = text.split("\n")
    depth, st = sw._model(lines)

    def chain_end(c):
        """c = line closing an arm; (first line of the else part, last close line of the chain) or None"""
        if st[c].startswith("} else"):
            e0 = c
        elif st[c] == "}" and c + 1 < len(lines) and st[c + 1].startswith("else"):
            e0 = c + 1
        else:
            return None
        k = e0
        while True:
            c2 = sw._close(depth, st, k)
            if c2 is None:
                return None
            if st[c2].startswith("} else"):
                k = c2
            elif st[c2] == "}" and c2 + 1 < len(lines) and st[c2 + 1].startswith("else"):
                k = c2 + 1
            elif st[c2] == "}":
                return e0, c2
            else:
                return None
    for n, l in enumerate(lines):
        m = IFANY.match(l)
        if not m or n in out or not sw._balanced(re.sub(r"'(?:\\.|[^'\\])+'", "''", m.group(3))):
            continue
        ind, pre, cond = m.group(1), m.group(2) or "", m.group(3)
        c1 = sw._close(depth, st, n)
        if c1 is None:
            continue
        ce = chain_end(c1)
        if ce is None:
            continue
        e0, c2 = ce
        then = lines[n + 1:c1]
        em = re.match(r"^\s*(?:\}\s*)?else\s*(?:(if \(.*\) \{)|\{)\s*$", lines[e0])      # the raw line: st has no literals
        if not em:
            continue
        if em.group(1):          # else-if chain: wrap as a nested if
            els = ["%s  %s" % (ind, em.group(1))] + ["  " + x if x.strip() else x for x in lines[e0 + 1:c2]] + ["%s  }" % ind]
        else:
            if not pre:
                continue         # plain if/else: ifswap's site (refused there for a reason)
            els = lines[e0 + 1:c2]
        head = "%s%sif (%s) {" % (ind, pre, _neg(cond))
        new = [head] + els + ["%s}" % ind, "%selse {" % ind] + then + ["%s}" % ind]
        out[n] = ("chain", (n, c2 + 1, new))
    return out


SWL = re.compile(r"^\s*switch \(.*\) \{")
CASEL = re.compile(r"^(case\b.*|default)\s*:$")
TERML = re.compile(r"^(return\b[^;]*;|break;|goto \w+;|continue;)$")


def switch_groups(lines, depth, st, n):
    """(close line, [case group dict(a=first label line, labels, body=[line], term, dflt)]) of the switch opened at
    line n (>= 2 groups, nothing before the first label), or None.  depth/st: scout_g6t423_ifswap._model(lines)."""
    import scout_g6t423_ifswap as sw
    if not SWL.match(lines[n]):
        return None
    c = sw._close(depth, st, n)
    if c is None:
        return None
    d = depth[n] + 1
    groups, cur = [], None
    for k in range(n + 1, c):
        lab = depth[k] == d and CASEL.match(st[k])
        if lab and (cur is None or cur["body"]):
            cur = dict(a=k, labels=[st[k]], body=[])
            groups.append(cur)
        elif lab:
            cur["labels"].append(st[k])
        elif cur is None:
            if st[k]:
                return None
        else:
            cur["body"].append(k)
    if len(groups) < 2:
        return None
    for g in groups:
        body = [k for k in g["body"] if st[k]]
        g["term"] = bool(body) and depth[body[-1]] == d and bool(TERML.match(st[body[-1]]))
        g["dflt"] = any(x.startswith("default") for x in g["labels"])
    return c, groups


def switch_sites(text):
    """{switch line index: {'dlast': edit, 'dfirst': edit}}: the default group of a switch moved behind the last case
    group / before the first (BL4: default last = '== imm' cases late, default elsewhere = cases mid in source order).
    Only when the default group and its new neighbour end in break / return / goto / continue."""
    import scout_g6t423_ifswap as sw
    lines = text.split("\n")
    depth, st = sw._model(lines)
    out = {}
    for n, l in enumerate(lines):
        sg = switch_groups(lines, depth, st, n)
        if sg is None:
            continue
        c, groups = sg
        di = [i for i, g in enumerate(groups) if g["dflt"]]
        if len(di) != 1 or not groups[di[0]]["term"]:
            continue
        i = di[0]
        ends = [g["a"] for g in groups[1:]] + [c]
        chunks = [lines[g["a"]:e] for g, e in zip(groups, ends)]
        res = {}
        if i != len(groups) - 1 and groups[-1]["term"] and (i == 0 or groups[i - 1]["term"]):
            order = chunks[:i] + chunks[i + 1:] + [chunks[i]]
            res["dlast"] = (n + 1, c, [x for ch in order for x in ch])
        if i != 0 and groups[i - 1]["term"]:
            order = [chunks[i]] + chunks[:i] + chunks[i + 1:]
            res["dfirst"] = (n + 1, c, [x for ch in order for x in ch])
        if res:
            out[n] = res
    return out


DECL = re.compile(r"^[A-Za-z_][\w\s\*&:<>,]*\s+\**\w+(\s*=.*)?;$")
NOTS_STMT = re.compile(r"^(return|goto|break|continue|if|for|while|do|switch|case|default|else)\b|^[A-Za-z_]\w*:$")


def ltri_sites(text):
    """{if line index: edit}: 'if (C) { A }  S;'  ->  'if (C) { A  S; } else { S; }' for a one-line expression
    statement S (BL7: with C '== imm' armcc puts A behind the return and merges the two S again, which is the
    game's shape where an inlined check left a diamond: beq LATE; S...; LATE: A; b back)"""
    import scout_g6t423_ifswap as sw
    lines = text.split("\n")
    depth, st = sw._model(lines)
    out = {}
    for n, l in enumerate(lines):
        m = IFANY.match(l)
        if not m or m.group(2):
            continue
        c1 = sw._close(depth, st, n)
        if c1 is None or st[c1] != "}" or c1 + 1 >= len(lines):
            continue
        then = [x for x in lines[n + 1:c1] if x.strip()]
        k = k2 = c1 + 1
        while k2 < min(len(lines), k + 5) and not st[k2].endswith(";") and "{" not in st[k2] and "}" not in st[k2]:
            k2 += 1             # a statement Ghidra broke over lines
        if k2 >= len(lines):
            continue
        flat = " ".join(st[k:k2 + 1])
        if not then or EXITS.match(then[-1]) or depth[k] != depth[n] or not flat.endswith(";") or flat.count(";") != 1 \
                or "{" in flat or "}" in flat or flat.count("(") != flat.count(")") \
                or NOTS_STMT.match(flat) or DECL.match(flat) and "(" not in flat.split("=")[0]:
            continue
        ind = m.group(1)
        S = ["%s  %s" % (ind, x.strip()) for x in lines[k:k2 + 1]]
        new = lines[n:c1] + S + ["%s} else {" % ind] + S + ["%s}" % ind]
        out[n] = (n, k2 + 1, new)
    return out


def lgoto_sites(text):
    """{if line index: [edit, edit]}: 'if (C) { A }' -> 'if (C) goto bf_lateN; bf_backN: ;' and, behind the function's
    last return, 'bf_lateN: { A } goto bf_backN;' (BL7 by goto: with an empty fall-through arm armcc keeps the target
    block where the source has it, whatever C is).  A may not hold break / continue / case labels."""
    import scout_g6t423_ifswap as sw
    lines = text.split("\n")
    depth, st = sw._model(lines)
    out = {}
    for n, l in enumerate(lines):
        m = IFANY.match(l)
        if not m or m.group(2):
            continue
        c1 = sw._close(depth, st, n)
        if c1 is None or st[c1] != "}":
            continue
        then = lines[n + 1:c1]
        body = [st[k] for k in range(n + 1, c1)]
        if not any(body) or any(re.search(r"\b(break|continue|case|default)\b", x) or re.match(r"^[A-Za-z_]\w*:$", x) for x in body):
            continue
        j = next((k for k in range(n, -1, -1) if depth[k] == 0 and "{" in st[k]), None)
        if j is None:
            continue
        end = sw._close(depth, st, j)
        if end is None or st[end] != "}":
            continue
        last = next((st[k] for k in range(end - 1, j, -1) if st[k]), "")
        head = " ".join(st[max(0, j - 3):j + 1])
        pre = []
        if not re.match(r"^return\b[^;]*;$", last):
            if not re.search(r"\bvoid\s+\w+\s*\(", head):
                continue
            pre = ["  return;"]
        ind = m.group(1)
        tag = "%d" % n
        e1 = (n, c1 + 1, ["%sif (%s) goto bf_late%s;" % (ind, m.group(3), tag), "%sbf_back%s: ;" % (ind, tag)])
        e2 = (end, end, pre + ["bf_late%s: {" % tag] + then + ["  }", "  goto bf_back%s;" % tag])
        out[n] = [e1, e2]
    return out


def agoto_sites(text):
    """{if line index: {'elate': [edit, edit], 'tlate': [edit, edit]}} of 'if (C) {T} else {E}': one arm moved
    behind the function's last return by goto (BL3: source order holds for gotos):
      tlate  if (C) goto bf_lateN; { E } bf_backN: ;   ...  bf_lateN: { T } goto bf_backN;
      elate  if (!(C)) goto bf_lateN; { T } bf_backN: ;  ...  bf_lateN: { E } goto bf_backN;
    The moved arm may not hold break / continue / case labels."""
    import scout_g6t423_ifswap as sw
    lines = text.split("\n")
    depth, st = sw._model(lines)
    out = {}
    for n, l in enumerate(lines):
        m = IFANY.match(l)
        if not m or m.group(2):
            continue
        c1 = sw._close(depth, st, n)
        if c1 is None:
            continue
        if st[c1] == "} else {":
            e0 = c1
        elif st[c1] == "}" and c1 + 1 < len(lines) and st[c1 + 1] == "else {":
            e0 = c1 + 1
        else:
            continue
        c2 = sw._close(depth, st, e0)
        if c2 is None or st[c2] != "}":
            continue
        j = next((k for k in range(n, -1, -1) if depth[k] == 0 and "{" in st[k]), None)
        end = sw._close(depth, st, j) if j is not None else None
        if end is None or st[end] != "}":
            continue
        last = next((st[k] for k in range(end - 1, j, -1) if st[k]), "")
        pre = []
        if not re.match(r"^return\b[^;]*;$", last):
            if not re.search(r"\bvoid\s+\w+\s*\(", " ".join(st[max(0, j - 3):j + 1])):
                continue
            pre = ["  return;"]
        ind, cond, tag = m.group(1), m.group(3), "%d" % n
        then, els = lines[n + 1:c1], lines[e0 + 1:c2]

        def movable(a, b):
            return not any(re.search(r"\b(break|continue|case|default)\b", st[k]) or re.match(r"^[A-Za-z_]\w*:$", st[k])
                           for k in range(a, b))
        res = {}
        for kind, c, stay, go, rng in (("tlate", cond, els, then, (n + 1, c1)), ("elate", _neg(cond), then, els, (e0 + 1, c2))):
            if not movable(*rng) or not any(x.strip() for x in go):
                continue
            e1 = (n, c2 + 1, ["%sif (%s) goto bf_late%s;" % (ind, c, tag), "%s{" % ind] + stay + ["%s}" % ind, "%sbf_back%s: ;" % (ind, tag)])
            e2 = (end, end, pre + ["bf_late%s: {" % tag] + go + ["  }", "  goto bf_back%s;" % tag])
            res[kind] = [e1, e2]
        if res:
            out[n] = res
    return out


def line_table(dobj, path, clen):
    import hunklines
    rows = hunklines.function_rows(hunklines.line_seqs(dobj, path), clen)
    if rows is None:
        return None
    addrs = [a for a, _ in rows]

    def line_at(off):
        k = bisect.bisect_right(addrs, off) - 1
        return rows[k][1] if k >= 0 else None
    return line_at


def plan(where, path, text=None):
    """(wanted branches with 'line' and 'site' (kind, edit) or None, stats dict) or None"""
    t0 = time.time()
    with tempfile.TemporaryDirectory(prefix="bf", dir=str(G6 / "tmp" / "blockfix")) as d:
        r = load(where, path, debug=d)
        if r is None:
            return None
        gl, ml, addr, dobj = r
        gb, mb = branches(gl, addr), branches(ml, addr)
        w = wanted(gb, mb)
        st = dict(gbr=len(gb), mbr=len(mb), want=len(w), t=0.0)
        if w:
            la = line_table(dobj, path, ml[-1][0] + 4 if ml else 0)
            text = text if text is not None else Path(path).read_text(errors="replace")
            ss = sites(text)
            sws = switch_sites(text)
            tl = text.split("\n")
            for b in w:
                if not b.get("multi"):          # order pairing only: its target signature decides the site
                    b["to"] = b["ord"]
                b["line"] = la(b["off"]) if la else None
                b["site"] = ss.get(b["line"] - 1) if b["line"] else None
                if b["cls"] == "mid" and b.get("to", ("", ""))[1] == "late" and not (eqimm(b["set"]) and b["cc"] == "eq"):
                    ag = agoto_sites(text).get(b["line"] - 1, {}) if b["line"] else {}
                    kind = "elate" if b["to"][0] == b["cc"] else "tlate"
                    b["site"] = (kind, ag[kind][0]) if kind in ag else None
                    b["more"] = ag[kind][1:] if kind in ag else []
                if b["cls"] == "tri":           # only the late-triangle rewrite fits a triangle
                    lt = ltri_sites(text).get(b["line"] - 1) if b["line"] else None
                    lg = lgoto_sites(text).get(b["line"] - 1) if b["line"] else None
                    b["site"] = ("lgoto", lg[0]) if lg else ("ltri", lt) if lt else None
                    b["more"] = lg[1:] if lg else []
                    b["alt"] = lt if lg and lt else None
                if b["site"] is None and b["line"] and b["line"] - 1 in sws and b["cc"] == "eq" and eqimm(b["set"]):
                    # ours mid, the game late: default last; ours late, the game mid: default first
                    kind = "dlast" if b["cls"] == "mid" else "dfirst" if b["cls"] == "late" else None
                    if kind in sws[b["line"] - 1]:
                        b["site"] = (kind, sws[b["line"] - 1][kind])
                if b["site"] is None and b["line"]:
                    ln = tl[b["line"] - 1] if b["line"] - 1 < len(tl) else ""
                    b["why"] = "goto" if GOTOIF.match(ln) else "if" if re.match(r"\s*(\}\s*)?(else\s+)?if\b", ln) else \
                        "loop" if re.match(r"\s*(\}\s*)?(for|while|do)\b", ln) else "other"
    st["t"] = time.time() - t0
    return w, st


def marker_where(text):
    import match
    for m in re.finditer(r"^//! (\S+) (\S+)", text, re.M):
        try:
            return match.canon_where(m.group(1))
        except SystemExit:
            continue
    return None


def variants(text, where=None, cap=8):
    """bucketrun API. bfall = every directed site, bfeq = the '== imm' (late/mid) sites, bfrel = the others,
    bf<N> = single sites (first cap)"""
    import scout_g6t423_ifswap as sw
    where = where or marker_where(text)
    if not where:
        return []
    (G6 / "tmp" / "blockfix").mkdir(parents=True, exist_ok=True)
    with tempfile.TemporaryDirectory(prefix="bv", dir=str(G6 / "tmp" / "blockfix")) as d:
        src = Path(d) / "v.cpp"
        src.write_text(text)
        p = plan(where, src, text)
    if not p:
        return []
    w = [b for b in p[0] if b.get("site")]
    seen, out = {text}, []
    eds, more, alts, ords = {}, {}, {}, []
    for b in w:
        if b.get("ord") and (not b.get("multi") or b["ord"] == b.get("to")):
            ords.append(b["site"][1])
        if not b.get("multi"):
            more.setdefault(b["site"][1][0], b.get("more") or [])
            continue
        eds.setdefault(b["site"][1][0], (b["site"][1], eqimm(b["set"]) and b["cc"] == "eq"))
        more.setdefault(b["site"][1][0], b.get("more") or [])        # lgoto: the block behind the last return
        if b.get("alt"):
            alts[b["site"][1][0]] = b["alt"]

    def add(label, edits, alt=False):
        if not edits:
            return
        full = []
        for e in edits:
            if alt and e[0] in alts:
                full.append(alts[e[0]])
            else:
                full += [e] + more.get(e[0], [])
        t = sw._apply(text, full)
        if t not in seen:
            seen.add(t)
            out.append((label, t))
    allv = [e for e, _ in eds.values()]
    add("bfall", allv)
    if alts:
        add("bfalt", allv, alt=True)        # the late triangles by the copied statement instead of the goto
    add("bford", ords)                      # the order-aware pairing's sites
    if len(allv) > 1:
        add("bfeq", [e for e, q in eds.values() if q])
        add("bfrel", [e for e, q in eds.values() if not q])
        for i, e in enumerate(sorted(allv, key=lambda e: e[0])[:cap]):
            add("bf%d" % i, [e])
    return out


def show(where):
    rows = {r["where"]: r for r in csv.DictReader(open(G6 / "cache" / "sweep" / "best.tsv"), delimiter="\t")}
    r = rows[where]
    p = plan(where, r["path"])
    if not p:
        print("no plan")
        return
    w, st = p
    print(where, st)
    lines = Path(r["path"]).read_text(errors="replace").split("\n")
    for b in w:
        print("  off %#x %s %s %s line %s site %s %s" % (b["off"], b["set"], b["cc"], b["cls"], b.get("line"),
              b["site"][0] if b.get("site") else None, b.get("why", "")))
        if b.get("line"):
            print("      " + lines[b["line"] - 1].strip()[:140])


def _gen(job):
    where, path, module = job
    try:
        text = Path(path).read_text(encoding="utf-8", errors="replace")
        m = re.search(r"^//! (\S+) (\S+)", text, re.M)
        if module:
            import importlib
            vs = [(l, t) for l, t in importlib.import_module(module).variants(text) if t != text]
        else:
            vs = variants(text, where)
        return where, (m.group(2) if m else None), vs
    except Exception as e:   # noqa
        return where, None, []


def run(wheres, jobs, offer, out, module=""):
    """aligned-first judge of the directed variants: per row the candidate with the lowest aligned (then words) is
    offered to bestof (origin blockfix, guard on) when it is closer than the kept row"""
    from concurrent.futures import ProcessPoolExecutor
    import bestof
    import poolsize
    bestof.main_checkout_guard("blockfix", __file__)
    origin = ORIGIN
    if module:
        import importlib
        origin = getattr(importlib.import_module(module), "ORIGIN", module)
    tab = bestof.table()
    rows = [(w, tab[w]["path"], module) for w in wheres if w in tab and tab[w]["status"] == "differ"]
    jobs = min(jobs, poolsize.workers(300, items=len(rows), share=0.25))
    t = time.time()
    with ProcessPoolExecutor(jobs, initializer=_nice) as ex:
        gen = list(ex.map(_gen, rows, chunksize=4))
    items, labs = [], []
    for where, sym, vs in gen:
        for lab, text in vs:
            if sym:
                items.append((where, sym, text))
                labs.append(lab)
    t1 = time.time()
    print("blockfix run: %d rows, %d with candidates, %d candidates, %d workers (plan %.1f s)" % (
        len(rows), sum(1 for g in gen if g[2]), len(items), jobs, t1 - t), flush=True)
    res = bestof.judge_pool(items, "blockfix", workers=jobs)
    t2 = time.time()
    best = {}
    cands = []
    stat = collections.Counter()
    per = collections.defaultdict(collections.Counter)
    for it, lab, g in zip(items, labs, res):
        k = re.sub(r"\d+$", "#", lab)
        per[k]["cand"] += 1
        if g is None or g[1] == "error" or not str(g[2]).isdigit() and g[1] != "match":
            per[k]["err" if g is not None else "skip"] += 1
            continue
        where = it[0]
        old = tab[where]
        al = bestof.ALIGNED.get((where, bestof._key(g[4])))
        w = 0 if g[1] == "match" else int(g[2])
        a = 0 if g[1] == "match" else al
        ow, oa = int(old["diffs"]), bestof._al(old.get("aligned"))
        if a is None or oa is None:
            per[k]["noal"] += 1
            continue
        per[k]["al-better" if a < oa else "al-equal" if a == oa else "al-worse"] += 1
        cands.append("%s\t%s\t%d\t%d\t%d\t%d" % (where, lab, ow, oa, w, a))
        if a < oa:
            per[k]["al-gain"] += oa - a
        # the closest candidate bestof's keep rule would take comes first: a draft with the biggest aligned gain
        # is often refused on the words it moves while the next one of the row is kept
        key = (not bestof.keeps(old, origin, g[1], g[2], al), a, w)
        if (a < oa or a == oa and w < ow) and (where not in best or key < best[where][0]):
            best[where] = (key, lab, g, al, ow, oa)
    with open(out, "w") as f:
        f.write("where\tlabel\told_words\told_aligned\tnew_words\tnew_aligned\tkept\n")
        offers = []
        for where, (key, lab, g, al, ow, oa) in sorted(best.items()):
            key = key[1:]
            kept = ""
            if offer:
                kept = bestof.offer([g + (al,)], origin)
                stat["kept"] += kept
                if kept:
                    stat["al_kept"] += oa - key[0]
                    stat["w_kept"] += ow - key[1]
                    stat["match"] += g[1] == "match"
            stat["rows_better"] += 1
            stat["al_better"] += oa - key[0]
            stat["w_better"] += ow - key[1]
            f.write("%s\t%s\t%d\t%d\t%d\t%d\t%s\n" % (where, lab, ow, oa, key[1], key[0], kept))
    Path(out + ".cands").write_text("where\tlabel\told_words\told_aligned\tnew_words\tnew_aligned\n" + "\n".join(cands) + "\n")
    for k in sorted(per):
        print("  %-6s %s" % (k, "  ".join("%s %d" % kv for kv in sorted(per[k].items()))))
    print("rows closer (aligned first): %d, aligned %+d, words %+d | kept %d rows, aligned %+d, words %+d, matches %d"
          % (stat["rows_better"], -stat["al_better"], -stat["w_better"], stat["kept"], -stat["al_kept"], -stat["w_kept"],
             stat["match"]))
    print("judge %.1f s, offer %.1f s, rows -> %s" % (t2 - t1, time.time() - t2, out))


# ---- rule check on matched rows (the kept text IS the game's code there) ------------------------------------------
LIT = re.compile(r"^(?:\([\w\s\*]+\)\s*)*(-?\s*(?:0[xX][0-9a-fA-F]+|\d+)[uUlL]*|'(?:\\.|[^'\\])+'|NULL|false|true|nullptr)$")
SAME = {"<": {"lt", "cc", "mi", "gt", "hi"}, ">": {"lt", "cc", "mi", "gt", "hi"},
        "<=": {"le", "ls", "ge", "cs", "pl"}, ">=": {"le", "ls", "ge", "cs", "pl"}}


def _imm_ok(v):
    v &= 0xFFFFFFFF
    for x in (v, (-v) & 0xFFFFFFFF):
        for r in range(0, 32, 2):
            if ((x << r) | (x >> (32 - r))) & 0xFFFFFFFF < 256:
                return True
    return False


def _litval(k):
    k = re.sub(r"^(?:\([\w\s\*]+\)\s*)*", "", k.strip())
    if k in ("NULL", "false", "nullptr"):
        return 0
    if k == "true":
        return 1
    if k.startswith("'"):
        b = k[1:-1]
        if b.startswith("\\x"):
            return int(b[2:], 16)
        if b.startswith("\\") and b[1:].isdigit():
            return int(b[1:], 8)
        return {"\\0": 0, "\\t": 9, "\\n": 10, "\\r": 13, "\\\\": 92, "\\'": 39}.get(b, ord(b[0]))
    try:
        return int(re.sub(r"[uUlL\s]+", "", k), 0)
    except ValueError:
        return None


def _strip_par(c):
    c = c.strip()
    while c.startswith("(") and c.endswith(")"):
        d = 0
        for k, ch in enumerate(c):
            d += ch == "("
            d -= ch == ")"
            if d == 0:
                break
        if k != len(c) - 1:
            break
        c = c[1:-1].strip()
    return c


def last_term(cond):
    """type of the last test of a one-line condition: eqimm / neimm / eqreg / nereg / rel:<op> / ne0 (bare) / None"""
    c = _strip_par(cond)
    d, cut = 0, 0
    for k in range(len(c) - 1):
        d += c[k] == "("
        d -= c[k] == ")"
        if d == 0 and c[k:k + 2] in ("&&", "||"):
            cut = k + 2
    t = _strip_par(c[cut:])
    neg = False
    while t.startswith("!") and not t.startswith("!="):
        neg = not neg
        t = _strip_par(t[1:])
    d = 0
    op = None
    for k in range(len(t) - 1):
        d += t[k] == "("
        d -= t[k] == ")"
        if d == 0:
            two = t[k:k + 2]
            if two in ("==", "!=", "<=", ">="):
                op = (two, k, 2)
                break
            if t[k] in "<>" and t[k + 1] not in "<>=" and (k == 0 or t[k - 1] not in "<>-"):
                op = (t[k], k, 1)
                break
    if op is None:
        if re.search(r"\d\.\d|\bf(?:32|loat)\b", t):
            return None
        return "eqimm" if neg else "ne0"
    o, k, n = op
    a, b = t[:k].strip(), t[k + n:].strip()
    if "&&" in t or "||" in t or "?" in t:
        return None
    if o in ("==", "!="):
        lit = b if LIT.match(b) else a if LIT.match(a) else None
        if lit is None:
            kind = "reg"
        else:
            v = _litval(lit)
            kind = "imm" if v is not None and _imm_ok(v) else "reg"
        eq = (o == "==") != neg
        return ("eq" if eq else "ne") + kind
    if neg:
        return None
    return "rel:" + o


EXITS = re.compile(r"^\s*(?:return\b[^;]*;|break;|continue;|goto \w+;)\s*$")


def src_sites(text):
    """[(line index, shape else/exit/tri, term type, cond)] of the one-line 'if (C) {' sites"""
    import scout_g6t423_ifswap as sw
    lines = text.split("\n")
    depth, st = sw._model(lines)
    out = []
    for n, l in enumerate(lines):
        m = IFANY.match(l)
        if not m:
            continue
        c1 = sw._close(depth, st, n)
        if c1 is None:
            continue
        then = [x for x in lines[n + 1:c1] if x.strip()]
        if st[c1].startswith("} else") or st[c1] == "}" and c1 + 1 < len(lines) and st[c1 + 1].startswith("else"):
            shape = "else"
        elif then and EXITS.match(then[-1]):
            shape = "exit" if len(then) > 1 else "bare"      # bare: the arm is one return/break/continue/goto
        else:
            shape = "tri"
        out.append((n, shape, last_term(m.group(3)), m.group(3)))
    return out


def validate_one(job):
    where, path = job
    res = []
    try:
        text = Path(path).read_text(encoding="utf-8", errors="replace")
        with tempfile.TemporaryDirectory(prefix="bw", dir=str(G6 / "tmp" / "blockfix")) as d:
            r = load(where, path, debug=d)
            if r is None:
                return where, res
            gl, ml, addr, dobj = r
            if [x[2] for x in gl] != [x[2] for x in ml]:
                return where, res               # the -g object is not the matched code
            la = line_table(dobj, path, ml[-1][0] + 4 if ml else 0)
        if la is None:
            return where, res
        byline = collections.defaultdict(list)
        for b in branches(ml, addr):
            byline[la(b["off"])].append(b)
        for n, shape, term, cond in src_sites(text):
            bs = [b for b in byline.get(n + 1, []) if b["cls"] != "back"]
            if not bs or term is None:
                continue
            b = bs[-1]
            if b["set"][0] == "fp":
                continue
            cc = b["cc"]
            if term in ("eqimm", "eqreg"):
                out = True if cc == "eq" else False if cc == "ne" else None
            elif term in ("neimm", "nereg", "ne0"):
                out = True if cc == "ne" else False if cc == "eq" else None
            else:
                o = term[4:]
                same = {"<": {"lt", "cc", "mi"}, ">": {"gt", "hi"}, "<=": {"le", "ls"}, ">=": {"ge", "cs", "pl"}}[o]
                inv = {INV[x] for x in same}
                out = True if cc in same else False if cc in inv else None
            if out is None:
                continue
            pred = shape in ("else", "exit") and term == "eqimm" and eqimm(b["set"])
            res.append((shape, term, eqimm(b["set"]), pred, out, b["cls"], n + 1))
    except Exception as e:   # noqa
        res.append(("err", str(e)[:80], False, False, False, "", 0))
    return where, res


def validate(n, jobs, seed=782):
    """hit rate of BL1/BL2 on matched rows: predicted 'then-arm out of line' against the branch the game has"""
    from concurrent.futures import ProcessPoolExecutor
    rows = [(r["where"], r["path"]) for r in csv.DictReader(open(G6 / "cache" / "sweep" / "best.tsv"), delimiter="\t")
            if r["status"] == "match" and int(r["size"] or 0) >= 64 and os.path.exists(r["path"])]
    random.Random(seed).shuffle(rows)
    rows = rows[:n] if n else rows
    t = time.time()
    with ProcessPoolExecutor(jobs, initializer=_nice) as ex:
        res = list(ex.map(validate_one, rows, chunksize=8))
    tab = collections.defaultdict(collections.Counter)
    nf = 0
    miss = []
    for where, rs in res:
        nf += bool(rs)
        for shape, term, imm, pred, out, cls, line in rs:
            if shape == "err":
                tab[("err", "")]["n"] += 1
                continue
            k = (shape, term if term[:3] != "rel" else "rel", "imm" if imm else "reg")
            tab[k]["n"] += 1
            tab[k]["hit"] += pred == out
            tab[k]["out"] += out
            tab[k][cls] += 1
            if pred != out and len(miss) < 400:
                miss.append((where, line, shape, term, imm, out, cls))
    print("validate: %d matched rows, %d with judged if-sites, %.1f s" % (len(rows), nf, time.time() - t))
    tn = th = 0
    for k in sorted(tab):
        c = tab[k]
        if k[0] == "err":
            print("  errors", c["n"])
            continue
        tn += c["n"]
        th += c["hit"]
        print("  %-5s %-6s %-3s sites %5d  then-arm out of line %5d  rule hit %5d (%.1f%%)  late %d mid %d ret %d tri %d"
              % (k + (c["n"], c["out"], c["hit"], 100.0 * c["hit"] / c["n"], c["late"], c["mid"], c["ret"], c["tri"])))
    print("  ALL sites %d hit %d (%.1f%%)" % (tn, th, 100.0 * th / max(tn, 1)))
    with open(G6 / "tmp" / "blockfix" / "validate_miss.tsv", "w") as f:
        for m in miss:
            f.write("\t".join(str(x) for x in m) + "\n")


BODY = [96, 4096]       # --body LO-HI: game body bytes of the census rows


def sample_rows(n, seed=782):
    import config
    sc = {r["where"]: r for r in csv.DictReader(open(config.ROOT / "config" / "scope.tsv"), delimiter="\t")}
    rows = []
    for r in csv.DictReader(open(G6 / "cache" / "sweep" / "best.tsv"), delimiter="\t"):
        s = sc.get(r["where"])
        if not s or s["class"] not in WORK_CLASSES or r["status"] != "differ" or s["mode"] == "thumb":
            continue
        al, body = int(r["aligned"] or 0), int(s["body"])
        if al >= 4 and BODY[0] <= body <= BODY[1] and os.path.exists(r["path"]):
            rows.append((r["where"], r["path"], al, body))
    random.Random(seed).shuffle(rows)
    return rows[:n] if n else rows


def census_one(job):
    where, path, al, body = job
    try:
        r = load(where, path)
        if r is None:
            return where, None
        gl, ml, addr, _ = r
        gb, mb = branches(gl, addr), branches(ml, addr)
        w = wanted(gb, mb)
        gback = sum(1 for o, raw, _ in gl if (lambda m: m and int(m.group(2), 16) - addr <= o)(BR.match(raw)))
        mback = sum(1 for o, raw, _ in ml if (lambda m: m and int(m.group(2), 16) - addr <= o)(BR.match(raw)))
        return where, dict(al=al, body=body, gbr=len(gb), mbr=len(mb), want=len(w),
                           wordonly=sum(1 for b in w if not b.get("multi")),
                           weq=sum(1 for b in w if eqimm(b["set"]) and b["cc"] == "eq"),
                           glate=sum(1 for b in gb if b["cls"] == "late"), mlate=sum(1 for b in mb if b["cls"] == "late"),
                           gback=gback, mback=mback)
    except Exception as e:   # noqa
        return where, dict(err=f"{type(e).__name__}: {e}"[:120])


# ---- block permutation census (g6t804): how much of a row's aligned is pure block ORDER ---------------------------
JTB = re.compile(r"^(?:ldr(?:lo|ls|cc)\s+pc, \[pc, |add(?:lo|ls|cc)?\s+pc, pc, )")
CONDRET = ("eq", "ne", "lt", "gt", "le", "ge", "hi", "ls", "lo", "hs", "cc", "cs", "mi", "pl")


def blocks(its, addr):
    """basic blocks of [(offset, raw, norm)]: [dict(k, off, raw, body, term, tgt, cc)].  body = the normalized lines
    without what the layout decides (a final unconditional b is dropped, a conditional branch loses its condition);
    term: ret | tail (b out of the function or unresolved) | b | bc | jt | fall"""
    import aligned
    end = its[-1][0] + 4 if its else 0
    lead, info = {0}, {}
    for i, (o, t, _) in enumerate(its):
        m = BR.match(t)
        kind = None
        if m:
            tg = int(m.group(2), 16) - addr
            inside = 0 <= tg < end and tg != o          # an unresolved branch of our object points at itself
            if inside:
                lead.add(tg)
            kind = ("bc" if m.group(1) else "b" if inside else "tail", tg if inside else None, m.group(1))
        elif RET.match(t) and not t.split()[0].endswith(CONDRET):
            kind = ("ret", None, None)
        elif JTB.match(t):
            kind = ("jt", None, None)
        if kind:
            info[i] = kind
            if i + 1 < len(its):
                lead.add(its[i + 1][0])
    out, cur = [], None
    for i, (o, t, _) in enumerate(its):
        if o in lead or cur is None:
            cur = dict(k=len(out), off=o, raw=[], term="fall", tgt=None, cc=None)
            out.append(cur)
        cur["raw"].append(t)
        if i in info:
            cur["term"], cur["tgt"], cur["cc"] = info[i]
    for b in out:
        n = [aligned.norm(t) for t in b["raw"]]
        if b["term"] == "b":
            n = n[:-1]
        elif b["term"] == "bc":
            n[-1] = "bcc L"
        b["body"] = tuple(n)
    return out


def pair_blocks(G, M, floor=0.6):
    """{game block: our block}: equal bodies in order, then the best line-bag overlap (>= floor, >= 2 lines)"""
    mg, used = {}, set()
    byb = collections.defaultdict(list)
    for b in M:
        byb[b["body"]].append(b["k"])
    for b in G:
        l = byb.get(b["body"])
        if l and b["body"]:
            mg[b["k"]] = l.pop(0)
            used.add(mg[b["k"]])
    rg = [b for b in G if b["k"] not in mg and len(b["body"]) >= 2]
    rm = [b for b in M if b["k"] not in used and len(b["body"]) >= 2]
    if len(rg) * len(rm) <= 40000:
        cg = {b["k"]: collections.Counter(b["body"]) for b in rg}
        cm = {b["k"]: collections.Counter(b["body"]) for b in rm}
        c = []
        for x in rg:
            for y in rm:
                lx, ly = len(x["body"]), len(y["body"])
                if 2 * min(lx, ly) < floor * (lx + ly):
                    continue
                sm = 2.0 * sum((cg[x["k"]] & cm[y["k"]]).values()) / (lx + ly)
                if sm >= floor:
                    c.append((sm * min(lx, ly), x["k"], y["k"]))
        for _, x, y in sorted(c, reverse=True):
            if x not in mg and y not in used:
                mg[x] = y
                used.add(y)
    return mg


def perm_gain(gl, ml, addr):
    """dict(a0 = aligned of the block bodies as they lie, a1 = with OUR blocks put in the order of their game
    partners (unpaired blocks stay behind their predecessor), ng, nm, pairs).  a0 - a1 is the row's block-order
    share: what any source reordering can win at most."""
    import aligned
    G, M = blocks(gl, addr), blocks(ml, addr)
    mg = pair_blocks(G, M)
    inv = {m: g for g, m in mg.items()}
    key, last = [], (-1, 0)
    for b in M:
        last = (inv[b["k"]], 0) if b["k"] in inv else (last[0], last[1] + 1)
        key.append((last, b["k"]))
    order = [k for _, k in sorted(key)]
    flat = lambda B, o: [x for k in o for x in B[k]["body"]]
    g = flat(G, range(len(G)))
    a0 = aligned.lines_distance(g, flat(M, range(len(M))))
    a1 = min(a0, aligned.lines_distance(g, flat(M, order)))
    return dict(a0=a0, a1=a1, ng=len(G), nm=len(M), pairs=len(mg))


def perm_one(job):
    where, path, al, body = job
    try:
        r = load(where, path)
        if r is None:
            return where, None
        d = perm_gain(r[0], r[1], r[2])
        d["al"] = al
        return where, d
    except Exception as e:   # noqa
        return where, dict(err=f"{type(e).__name__}: {e}"[:120])


def perm(rows, jobs):
    from concurrent.futures import ProcessPoolExecutor
    t = time.time()
    with ProcessPoolExecutor(jobs, initializer=_nice) as ex:
        res = list(ex.map(perm_one, rows, chunksize=8))
    ok = [(w, r) for w, r in res if r and "err" not in r]
    out = G6 / "tmp" / "blockfix" / "perm.tsv"
    with open(out, "w") as f:
        f.write("where\taligned\tbodies\tin_game_order\tgain\tgame_blocks\tour_blocks\tpaired\n")
        for w, r in sorted(ok, key=lambda x: x[1]["a1"] - x[1]["a0"]):
            f.write("%s\t%s\t%d\t%d\t%d\t%d\t%d\t%d\n" % (w, r["al"], r["a0"], r["a1"], r["a0"] - r["a1"], r["ng"], r["nm"],
                                                          r["pairs"]))
    gain = sum(r["a0"] - r["a1"] for _, r in ok)
    print("perm: %d rows ok, %d none/err, %.1f s: aligned of the block bodies %d, with our blocks in game order %d, "
          "block-order share %d (%.1f%%), rows with >= 4: %d" % (
              len(ok), len(res) - len(ok), time.time() - t, sum(r["a0"] for _, r in ok), sum(r["a1"] for _, r in ok),
              gain, 100.0 * gain / max(1, sum(r["a0"] for _, r in ok)), sum(1 for _, r in ok if r["a0"] - r["a1"] >= 4)))
    print("rows ->", out)


def _nice():
    try:
        os.nice(19)
    except OSError:
        pass


def census(rows, jobs):
    from concurrent.futures import ProcessPoolExecutor
    t = time.time()
    with ProcessPoolExecutor(jobs, initializer=_nice) as ex:
        res = list(ex.map(census_one, rows, chunksize=8))
    ok = [(w, r) for w, r in res if r and "err" not in r]
    errs = [(w, r) for w, r in res if r and "err" in r]
    tot = collections.Counter()
    for w, r in ok:
        for k, v in r.items():
            tot[k] += v
        tot["rows_want"] += r["want"] > 0
        tot["rows_ordonly"] += r["want"] > 0 and r["want"] == r["wordonly"]
        tot["al_want"] += r["al"] if r["want"] else 0
        tot["rows_gback"] += r["gback"] > r["mback"]
        tot["rows_glate"] += r["glate"] > r["mlate"]
        tot["al_glate"] += r["al"] if r["glate"] > r["mlate"] else 0
    print("census: %d rows ok, %d none, %d err, %.1f s" % (len(ok), sum(1 for _, r in res if r is None), len(errs),
                                                          time.time() - t))
    for k in sorted(tot):
        print("  %-12s %d" % (k, tot[k]))
    for w, r in errs[:5]:
        print("  ERR", w, r["err"])
    out = G6 / "tmp" / "blockfix" / "census.tsv"
    with open(out, "w") as f:
        f.write("where\tal\tbody\tgbr\tmbr\twant\tweq\tglate\tmlate\tgback\tmback\n")
        for w, r in ok:
            f.write("\t".join([w] + [str(r[k]) for k in ("al", "body", "gbr", "mbr", "want", "weq", "glate", "mlate",
                                                         "gback", "mback")]) + "\n")
    print("rows ->", out)


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("where", nargs="*")
    ap.add_argument("--census", action="store_true")
    ap.add_argument("--perm", action="store_true", help="block-order share per row: aligned with our blocks in game order")
    ap.add_argument("--show", action="store_true")
    ap.add_argument("--validate", action="store_true", help="rule hit rate on --sample matched rows")
    ap.add_argument("--run", action="store_true", help="judge the directed variants of the WHEREs (aligned first)")
    ap.add_argument("--offer", action="store_true")
    ap.add_argument("--module", default="", help="--run: judge this variants(text) module instead (aligned first)")
    ap.add_argument("--out", default="")
    ap.add_argument("--sample", type=int, default=300)
    ap.add_argument("--where-file", default="")
    ap.add_argument("--jobs", type=int, default=4)
    ap.add_argument("--body", default="", help="census rows of LO-HI game body bytes (default 96-4096)")
    a = ap.parse_args()
    (G6 / "tmp" / "blockfix").mkdir(parents=True, exist_ok=True)
    if a.body:
        BODY[:] = [int(x) for x in a.body.split("-")]
    if a.census or a.perm:
        rows = sample_rows(0)
        if a.where or a.where_file:
            ws = set(a.where) | (set(open(a.where_file).read().split()) if a.where_file else set())
            rows = [r for r in rows if r[0] in ws]
        else:
            rows = rows[:a.sample] if a.sample else rows
        (perm if a.perm else census)(rows, a.jobs)
    elif a.run:
        ws = list(a.where) + (open(a.where_file).read().split() if a.where_file else [])
        run(ws, a.jobs, a.offer, a.out or str(G6 / "tmp" / "blockfix" / "run.tsv"), a.module)
    elif a.validate:
        validate(a.sample, a.jobs)
    elif a.show:
        for w in a.where:
            show(w)


if __name__ == "__main__":
    main()
