"""regcause (g6t839): game-anchored variants for the mechanical register-only causes g6t831 found by hand
(reports/g6t831.txt, lessons/g6t831.tsv; 80 matches in 1 h, ~40% from small rule scripts):

  shiftpass  the game reads argument register rN (N >= own parameter count) before writing it (game mov r4, r1
             where ours has mov r4, r0): the draft lost K leading parameters. A: K unused leading s32 parameters.
             B: A + the first direct call whose game r0..rK-1 are the incoming r0..rK-1 gets them prepended
             (pass-through arguments; its extern "C" prototype grows by K s32).
  hidret     a void draft whose game keeps a value in r0 to every exit: the result of the draft's final call
             ('return f(..)') or the first parameter / this ('return arg0'), proved by argfill.value at the exits.
  dropunused leading 's32 unused*' parameters the body never names, dropped (the reverse shift).
  itemat     the m2c bounds-checked element read 'if (m_cnt > i) { t = m_arr[i]; if (t != 0) {..} }' as an
             inline getter (g6t831 itemat2.py: 13 matches).
  preinc     'x += 1; if (x == y)' -> 'if (++x == y)' (armcc keeps the compare order of the source).
  namedk     a pool constant (no ARM immediate) the body compares / assigns twice -> 'const s32 rc_k = K;' used
             there (namedk) or at every use but offsets and indexes (namedk_all): the game loads the address before K
             (g6t831: 'if (g != K) g = K;'). Measured 24/300 and 17/186 better, but most winners are aligned-farther.
Every variant also drops the m2c header's unused M2C_ror / M2C_rev16 inlines (an unused static inline trips
honest.py's dummy check on an otherwise byte-equal draft, g6t831 lesson 1).
variants(text) [(label, text)]; quirkfix.variants calls it.  python3 -I tools/g6/regcause.py WHERE FILE  prints them.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import re
import sys
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parent.parent)]
import argfill  # noqa: E402

LABEL = "rc_"
MARK = re.compile(r"^//! (\S+) (\S+)", re.M)
R03 = re.compile(r"\br([0-3])\b")
WIDE = re.compile(r"\b(s64|u64|long long|f64|f32|float|double)\b")
ALLUSE = ("str", "strb", "strh", "strd", "stm", "stmia", "stmib", "stmda", "stmdb", "push", "cmp", "cmn", "tst",
          "teq", "bx", "blx", "vpush", "umlal", "smlal")


def _uses(x):
    ops = x.ops
    if x.op in ("bl", "b", "pop", "vpop") or not ops:
        return set()
    src = ops if x.op in ALLUSE or (x.op and x.op.startswith("stm")) else \
        ops[2:] if x.op in ("umull", "smull", "ldrd") else ops[1:]
    out = set()
    for s in src:
        out |= {int(r) for r in R03.findall(s)}
    return out


def live_in(g):
    """argument registers the game reads before any unconditional write, in address order"""
    done, live = set(), set()
    for x in g["ins"]:
        live |= _uses(x) - done
        if not x.cond:
            done |= x.defs & {0, 1, 2, 3}
    return live


def entry_copies(g):
    """argument registers r1-r3 the game copies into a callee-saved register (mov r4-r11, rN) in its entry run
    (before the first branch or call) without writing them first: the parameters it keeps"""
    done, out = set(), set()
    for x in g["ins"]:
        if x.branch or x.op in ("bl", "blx"):
            break
        if x.op == "mov" and len(x.ops) == 2 and not x.cond:
            d, s = af_reg(x.ops[0]), af_reg(x.ops[1])
            if d is not None and 4 <= d <= 11 and s in (1, 2, 3) and s not in done:
                out.add(s)
        done |= x.defs & {0, 1, 2, 3}
    return out


def af_reg(s):
    return argfill._reg(s)


def _near_r0_move(g, e, n=3):
    """the game moves a value into r0 within the n instructions before exit e (it keeps r0 for the caller)"""
    for x in g["ins"][max(0, e - n):e]:
        if x.op in ("mov", "mvn", "movw") and x.ops and af_reg(x.ops[0]) == 0:
            return True
    return False


def _scratch_after(g, j, e):
    """the game writes r1-r3 (not r0) between the call ins[j] and exit e: r0 holds the result to the exit"""
    w = set()
    for x in g["ins"][j + 1:e]:
        w |= x.defs
    return bool(w & {1, 2, 3}) and 0 not in w


_LINES = []
DST = re.compile(r"^(mov|mvn|ldr|ldrb|ldrh|ldrsb|ldrsh|add|sub|and|orr) (r\d+), (.*)$")
CPY = re.compile(r"^mov (r[4-9]|sl|fp), r([0-3])$")


def ours(where):
    """gapclass's cached game / our lines of where's best draft (cache/gapclass/lines.pkl: {g, m} [(off, text,
    pool)]), None when absent; a stale entry only changes which variants are tried, never a judgement"""
    if not _LINES:
        try:
            import pickle
            with open(Path(f"{_G6_ROOT}/cache/gapclass/lines.pkl"), "rb") as f:
                _LINES.append(pickle.load(f))
        except Exception:   # noqa: BLE001 - no cache (a batch job): the game-only rules
            _LINES.append({})
    v = _LINES[0].get(where)
    try:
        return [x[1] for x in v["g"] if not x[2]], [x[1] for x in v["m"] if not x[2]]
    except (TypeError, KeyError, IndexError):     # absent, or an entry gapclass stored as a reason string
        return None


def void_hint(where):
    """the game writes r1-r3 where ours writes r0 with the same instruction (from the front or the end): the game
    keeps r0 (a return value), g6t831's hidden-return census"""
    o = ours(where)
    if not o:
        return False
    g, m = o
    for pairs in (zip(g, m), zip(reversed(g), reversed(m))):
        for a, b in pairs:
            A, B = DST.match(a), DST.match(b)
            if A and B and A.group(1) == B.group(1) and B.group(2) == "r0" and A.group(2) in ("r1", "r2", "r3") \
                    and A.group(3) == B.group(3):
                return True
    return False


def copy_shift(where):
    """(game N, our N) of the first entry copy 'mov r4.., rN' (g6t831 shiftfix: game mov r4, r1 / ours r0)"""
    o = ours(where)
    if not o:
        return None
    a = [CPY.match(x) for x in o[0][:6]]
    b = [CPY.match(x) for x in o[1][:6]]
    a = [x for x in a if x]
    b = [x for x in b if x]
    if not a or not b:
        return None
    return int(a[0].group(2)), int(b[0].group(2))


def _exits(g):
    return [k for k, x in enumerate(g["ins"])
            if (x.op == "bx" and x.ops == ["lr"]) or (x.op in ("pop", "ldm", "ldmia") and "pc" in " ".join(x.ops))]


def _body_end(text, start):
    d = 1
    for i in range(start, len(text)):
        c = text[i]
        if c == "{":
            d += 1
        elif c == "}":
            d -= 1
            if not d:
                return i
    return -1


def _strip_m2c(text):
    out = text
    for nm in ("M2C_ror", "M2C_rev16"):
        if len(re.findall(r"\b%s\b" % nm, out)) == 1:
            out = "".join(ln for ln in out.splitlines(True) if not ln.startswith("static inline u32 %s(" % nm))
    return out


def _proto_grow(text, callee, k):
    pm = re.search(r'^(extern "C" [^\n;{}]*\b%s\s*\()([^()]*)(\)\s*;)' % re.escape(callee), text, re.M)
    if not pm or pm.group(2).strip() == "...":
        return text if not pm else text
    tp = [x.strip() for x in pm.group(2).split(",") if x.strip() and x.strip() != "void"]
    return text[:pm.start(2)] + ", ".join(["s32"] * k + tp) + text[pm.end(2):]


def shiftpass(text, where, sym):
    import regfix
    h = regfix.head(text, sym)
    g = argfill.game(where)
    if not h or not g or not sym.startswith("sub_"):
        return []
    a, b, ps = h
    if any(WIDE.search(p) and "*" not in p for p in ps):
        return []
    cs = copy_shift(where)
    at = [0]
    if cs and cs[0] > cs[1]:
        k = cs[0] - cs[1]
        if cs[1] < len(ps):
            at.append(cs[1])
    else:
        cp = entry_copies(g)
        if not cp:
            return []
        k = max(cp) + 1 - len(ps)
    if k <= 0 or len(ps) + k > 4:
        return []
    nm = ["rc_q%d" % i for i in range(k)]
    out = []
    for i in sorted(set(at)):
        out.append(("shiftA%d" % k if not i else "shiftA%d@%d" % (k, i),
                    text[:a] + ", ".join(ps[:i] + ["s32 %s" % n for n in nm] + ps[i:]) + text[b:]))
    ta = out[0][1]
    own = argfill._own(ta)
    if own:
        st = argfill.sites(g)
        for name, key, op, cl, args in argfill._calls(ta, own[2]):
            idx = st.get(key)
            if not idx or name == sym:
                continue
            j = idx[0]
            if all(argfill.value(g, j, p) == ("param", p) for p in range(k)):
                tb = ta[:op + 1] + ", ".join(nm + args) + ta[cl:]
                out.append(("shiftB%d" % k, _proto_grow(tb, name, k)))
            break
    return out


def _ld_spelling(d, own, text):
    """(expression, type) of a game load [param, #k] the draft already spells (P->m_k or m2c's M2C_FIELD)"""
    f = argfill._field(d, own, text)
    if f:
        return f, argfill.LDT.get(d[1], "s32").replace("u32", "s32")
    if d[2] and d[2][0] == "param" and d[2][1] < len(own[0]):
        m = re.search(r"M2C_FIELD\(%s, ((?:[su](?:8|16|32)|f32|void|u8 \*) \*), 0x%X\)" % (re.escape(own[0][d[2][1]]), d[3]),
                      text)
        if m:
            return m.group(0), m.group(1)[:-2].strip()
    return None


def dropunused(text, sym):
    """leading 's32 unused*' parameters (regfix's shift, kept on words) the body never names, dropped: the game
    keeps this in r0 (game mov r4, r0 / ours mov r4, r1; 63 small register-only rows, g6t831 dropunused.py)"""
    import regfix
    h = regfix.head(text, sym)
    if not h:
        return []
    a, b, ps = h
    k = 0
    while k < len(ps) and re.fullmatch(r"(?:s32|int|undefined4) unused\d*", ps[k]):
        k += 1
    if not k:
        return []
    own = argfill._own(text)
    end = _body_end(text, own[2]) if own else -1
    if end < 0:
        return []
    body = text[own[2]:end]
    if any(re.search(r"\b%s\b" % re.escape(regfix.pname(p)), body) for p in ps[:k]):
        return []
    return [("dropunused%d" % k, text[:a] + ", ".join(ps[k:]) + text[b:])]


def hidret(text, where, sym):
    g = argfill.game(where)
    own = argfill._own(text)
    if not g or not own:
        return []
    names, types, start, me = own
    hm = re.search(r"^((?:extern \"C\" )?(?:static )?)void(\s+(?:\w+::)*%s\s*\()" % re.escape(me.rpartition("::")[2]),
                   text, re.M)
    if not hm or hm.end() > start:
        return []
    ex = _exits(g)
    if not ex:
        return []
    vals = [argfill.value(g, e, 0) for e in ex]
    hint = void_hint(where)
    sfx = "_h" if hint else ""
    end = _body_end(text, start)
    if end < 0:
        return []
    body = text[start:end]
    if all(v and v[0] == "ret" for v in vals) and len({v[1] for v in vals}) == 1 and "return;" not in body \
            and (hint or any(_scratch_after(g, v[1], e) for v, e in zip(vals, ex))):
        m = list(re.finditer(r"^(    )((\w+)\s*\([^;]*\));\s*$", body, re.M))
        if not m:
            return []
        m = m[-1]
        callee = m.group(3)
        if not callee.startswith("sub_"):
            return []
        pm = re.search(r'^extern "C" ([^\n;{}()]*?)\b%s\s*\(' % re.escape(callee), text, re.M)
        rt = pm.group(1).strip() if pm else "s32"
        t = text
        if pm and rt == "void":
            t = t[:pm.start(1)] + "s32 " + t[pm.end(1):]
            rt = "s32"
        delta = len(t) - len(text)
        s0 = start + delta + m.start(2)
        if not body[m.end():].strip():
            t = t[:s0] + "return " + t[s0:]
            lab = "hidret_call"
        else:       # stores after the call keep r0: the result in a local returned at the end
            e0 = start + delta + len(body)
            t = t[:e0].rstrip() + "\n    return rc_rv;\n" + t[e0:]
            t = t[:s0] + "%s rc_rv = " % rt + t[s0:]
            lab = "hidret_rv"
        t = t[:hm.start()] + hm.group(1) + rt + hm.group(2) + t[hm.end():]
        return [(lab + sfx, t)]
    if vals[0] and vals[0][0] == "const" and all(v == vals[0] for v in vals) and vals[0][1] < 0x10000:
        k = vals[0][1]
        nb = re.sub(r"\breturn;", "return %d;" % k, body).rstrip() + "\n    return %d;\n" % k
        t = text[:start] + nb + text[end:]
        t = t[:hm.start()] + hm.group(1) + "s32" + hm.group(2) + t[hm.end():]
        return [("hidret_const" + sfx, t)]
    if hint and vals[0] and vals[0][0] == "ld" and all(v == vals[0] for v in vals) and "return;" not in body:
        sp = _ld_spelling(vals[0], own, text)
        if sp:
            e, rt = sp
            t = text[:start] + body.rstrip() + "\n    return %s;\n" % e + text[end:]
            t = t[:hm.start()] + hm.group(1) + rt + hm.group(2) + t[hm.end():]
            return [("hidret_ld_h", t)]
    if all(v == ("param", 0) for v in vals) and names and (hint or any(_near_r0_move(g, e) for e in ex)):
        x0 = names[0]
        rt = types[0] if x0 != "this" else me.rpartition("::")[0] + " *"
        if "(" in rt or not rt.strip():
            return []
        nb = re.sub(r"\breturn;", "return %s;" % x0, body).rstrip() + "\n    return %s;\n" % x0
        t = text[:start] + nb + text[end:]
        t = t[:hm.start()] + hm.group(1) + rt + hm.group(2) + t[hm.end():]
        return [("hidret_arg0" + sfx, t)]
    if all(v == ("param", 0) for v in vals) and names and names[0] != "this" and \
            not any(0 in x.defs for x in g["ins"]):
        # g6t854 (g6t840 hidfix: 12 match of 232): a void leaf whose game never writes r0 (no call either) keeps
        # its first argument as the result: 'return arg0' frees our r0 so armcc stops using it as a scratch
        x0, rt = names[0], types[0]
        if "*" not in rt or "(" in rt:
            return []
        nb = re.sub(r"\breturn;", "return %s;" % x0, body).rstrip() + "\n    return %s;\n" % x0
        t = text[:start] + nb + text[end:]
        t = t[:hm.start()] + hm.group(1) + rt + hm.group(2) + t[hm.end():]
        return [("hidret_arg0_nw", t)]
    return []


ITEM = re.compile(r"    u8 \*temp_r2;\n\n?    if \(\(u32\) M2C_FIELD\(arg0, u32 \*, (0x[0-9A-F]+)\) > arg1\) \{\n        temp_r2 = \*\(u8 \* \*\)\(M2C_FIELD\(arg0, s32 \*, (0x[0-9A-F]+)\) \+ \(arg1 \* 4\)\);\n        if \(((?:\(temp_r2 != 0\)[^\n]*)|temp_r2 != 0)\) \{\n(.*?)\n        \}\n    \}\n(    [^\n]*\n)\}", re.S)


def itemat(text):
    m = ITEM.search(text)
    if not m:
        return []
    cnt, arr, cond, inner, tail = m.groups()
    inner = "\n".join(ln[4:] for ln in inner.split("\n"))
    hn = "ItemAt_%s%s" % (cnt, arr)
    helper = ("static inline u8 *%s(u8 *self, u32 i) {\n    if ((u32) M2C_FIELD(self, u32 *, %s) > i) {\n"
              "        return M2C_FIELD(self, u8 ***, %s)[i];\n    }\n    return 0;\n}\n") % (hn, cnt, arr)
    new = "    u8 *temp_r2 = %s(arg0, arg1);\n    if (%s) {\n%s\n    }\n%s}" % (hn, cond, inner, tail)
    t = text[:m.start()] + new + text[m.end():]
    tm = re.match(r"    return (sub_\w+)\(\);", tail)
    if tm:
        fn = tm.group(1)
        t = t.replace("    return %s();" % fn, "    return %s(arg0, arg1);" % fn)
        t = re.sub(r'(extern "C" [^;\n]*\b%s)\((void)?\);' % fn, r"\1(u8 *, u32);", t)
    k = t.rfind('extern "C"', 0, m.start())
    if k < 0:
        return []
    return [("itemat", t[:k] + helper + t[k:])]


PREINC = re.compile(r"^(\s+)(\w+) (?:\+= 1|= \2 \+ 1);\n\s+if \((?:\2 == ([^()&|]+?)|([^()&|]+?) == \2)\) \{", re.M)


def preinc(text):
    t = PREINC.sub(lambda m: "%sif (++%s == %s) {" % (m.group(1), m.group(2), m.group(3) or m.group(4)), text)
    return [("preinc", t)] if t != text else []


def _armimm(v):
    v &= 0xFFFFFFFF
    for r in range(0, 32, 2):
        if ((v << r) | (v >> (32 - r))) & 0xFFFFFFFF < 0x100:
            return True
    return False


VALCTX = re.compile(r"(==|!=|(?<![=!<>])=) (0x[0-9A-Fa-f]+|\d{3,})U?\b(?!\s*[\[(])")


def namedk(text):
    """a pool constant the body compares / stores twice -> one named local (g6t831: 'if (g != K) g = K;' loads
    the address first and K second only through a named constant)"""
    own = argfill._own(text)
    if not own:
        return []
    start = own[2]
    end = _body_end(text, start)
    body = text[start:end]
    seen = {}
    for m in VALCTX.finditer(body):
        v = int(m.group(2), 0)
        if v > 0xFFFFFFFF or _armimm(v) or _armimm(~v):
            continue
        seen.setdefault(v, []).append(m)
    out = []
    for v, ms in seen.items():
        lits = [m for m in ANYLIT.finditer(body) if int(m.group(1), 0) == v and not OFFSET.match(body, m.end())
                and not body[:m.start()].rstrip().endswith((",", "[")) or
                int(m.group(1), 0) == v and body[:m.start()].rstrip().endswith(",")
                and not re.search(r"M2C_FIELD\([^()]*,[^()]*,\s*$", body[max(0, m.start() - 120):m.start()])]
        for lab, use in (("namedk", ms), ("namedk_all", lits)):
            if len(use) < 2 or (lab == "namedk_all" and len(use) == len(ms)):
                continue
            nb = body
            for m in sorted(use, key=lambda m: m.start(), reverse=True):
                a, b = (m.start(2), m.end()) if lab == "namedk" else (m.start(1), m.end())
                nb = nb[:a] + "rc_k" + nb[b:]
            ty = "s32" if v < 0x80000000 else "u32"
            out.append((lab, text[:start] + "\n    const %s rc_k = 0x%X;" % (ty, v) + nb + text[end:]))
        if out:
            return out
    return out


ANYLIT = re.compile(r"(?<![\w.])(0x[0-9A-Fa-f]{3,8}|\d{3,10})U?\b")
OFFSET = re.compile(r"\s*\]")


# g6t839 samples (all 300 work-scope rows the strict rules fire on + a 295-row loose sample): better / candidates
# shiftA 6/85, shiftB 1/32, hidret_const 4/185 (1 match), itemat 1/3; dropped under 1%: hidret_arg0 0/49,
# hidret_call 0/43, hidret_rv 0/13, preinc 0/5 (SAMPLE FIRST rule). Their builders stay for the tests / a re-measure.
# second sample (370 rows, gapclass anchors): shiftA 4/118 (170 w), shiftA1@ 2/11, hidret_arg0_h 2/19,
# hidret_const_h 1/36; namedk 24/300 + 7/57, namedk_all 17/186 (8-9%, but 33 of 48 winners aligned-farther); dead: hidret_call_h 0/40 (31 equal: armcc already tail-calls the final call of a void
# function, so 'return f()' is the same code), hidret_rv_h 0/10.
DEAD = {"hidret_arg0", "hidret_call", "hidret_rv", "preinc", "hidret_call_h", "hidret_rv_h",
        "hidret_ld_h"}      # third sample: hidret_ld_h 0/11; dropunused 49/300 word-better, 8 kept (42 aligned-farther)


def variants(text):
    out, seen = [], {text}
    mk = MARK.search(text)
    cands = []
    for f in (lambda: shiftpass(text, mk.group(1), mk.group(2)) if mk else [],
              lambda: hidret(text, mk.group(1), mk.group(2)) if mk else [],
              lambda: dropunused(text, mk.group(2)) if mk else [],
              lambda: itemat(text), lambda: preinc(text), lambda: namedk(text)):
        try:
            cands += f()
        except Exception:   # noqa: BLE001 - a draft the scanners cannot read gets no variant
            continue
    for lab, t in cands:
        if lab in DEAD:
            continue
        t = _strip_m2c(t)
        if t not in seen:
            seen.add(t)
            out.append((LABEL + lab, t))
    return out


def main():
    where, path = sys.argv[1], sys.argv[2]
    text = Path(path).read_text()
    for lab, t in variants(text):
        print("=====", lab)
        print(t)


if __name__ == "__main__":
    main()
