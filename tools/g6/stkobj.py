#!/usr/bin/env python3
"""g6t917: stack objects m2c drafts as one scalar (draftrules variants + candidate writer).

m2c names a stack slot spK and declares it by its first use ("s32 sp8;"), then reaches the rest of the object with
M2C_FIELD(&sp8, T *, 4), .. 8, ..: the local is 4 bytes, the game's object is 8-64 (a Vec3, a parameter block, an
out-param record).  armcc then lays out a smaller frame and never emits the game's whole-object ldm/stm copies
(census tools/g6/stkcensus.py + tmp/g6t917/stm.py: 840 kept m2c drafts, 48.8k aligned held).  A write-only local is
never grown: its stores are dead in C (the game's are stack arguments, see stkarg).  The variants:
  stkobj    the local grows to the words the draft touches: "T spK[N];" (N from the highest offset, never past the
            next declared slot), M2C_FIELD(&spK, T *, 4i) -> spK[i], other types stay M2C_FIELD(spK, U *, off), now
            in bounds.  Three f32 words with float evidence become "Vec3 spK" (.x/.y/.z).  A run of N word copies
            that fills or drains the whole object is ONE assignment: Vec3 = Vec3 or CopyBlockTo<T, N> (InlineCopy.h),
            the game's "ldm rS, {..}; stm rD, {..}".
            Before that, write-only locals right after a local whose address is passed on are folded into it
            (absorb: 'f32 sp8; f32 spC; spC = y; f(&sp8)' is one object the callee reads).
  stkobjn   the same without the absorb step
  stkarg    stores to a write-only local that sit on the next call's first free stack-argument slots are that call's
            extra arguments (the game's str/stm to [sp, #K] before the bl; m2c's callee arity is a guess)
  stkboth   stkarg, then stkobj
  stkargg   g6t928: the stack words of a call counted at the GAME's bl site (game_sites: slots [sp, #0..] stored since
            the previous call that are no local there); the draft's stores to sp0, sp4, .. before the call become its
            arguments even when the slot local is used elsewhere, a branch lies between, or the call is nested
  stkarga   stkarg, then stkargg; stkargf: argfill's proven register arguments first; stkgobj: stkargg, then stkobj
  stkobjgh  the absorb fold for Ghidra-lineage drafts (uStack_50 / uStack_4c / .. named by distance below the entry sp)
Next to tools/g6/stackagg.py (g6t916, same night): stackagg makes the same fold a TYPED record (include/Unk_Rec<size>_
<callee>.h, local only: its headers do not travel to batch jobs).  Use stackagg first where a callee names the record;
absorb here is the header-free array form (batch jobs, drafter variants, objects no callee names).  stkarg and the
M2C_FIELD(&spK, T *, off) grow + one-assignment copies are only here.
Text only: the judge (bestof keep rule C + meaning guard) picks.  usage: stkobj.py OUTDIR [--where W ..]
[--where-file F] [--sample N] [--only LABELS] [--skip-dir OLD ..] [--judge | --offer] [--jobs 4]  writes OUTDIR/<draft>__<label>.cpp + OUTDIR/list.tsv (where, label, file)."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import re, sys, os, csv, random, time

BEST = f"{_G6_ROOT}/cache/sweep/best.tsv"
ORIGIN = "stkobj"      # combine.py --mods=stkobj / make-variants --mods stkobj
W4 = ("f32", "s32", "u32", "M2C_UNK32", "M2C_UNK", "int", "uint", "float")
SIZES = {"s8": 1, "u8": 1, "M2C_UNK8": 1, "char": 1, "s16": 2, "u16": 2, "M2C_UNK16": 2, "s64": 8, "u64": 8, "f64": 8}
OFF = r"(0x[0-9A-Fa-f]+|\d+)"
DECL = re.compile(r"^(\s*)((?!(?:return|goto|case|else|delete|throw)\b)(?:const )?\w+(?: ?\*+)?) ?(sp[0-9A-F]+)(\[[^\]]*\])?;(?:[ \t]*/\*[^*\n]*\*/)?$")  # g6t957: m2c's "/* compiler-managed */", "u8* sp0"
ACC = re.compile(r"M2C_FIELD\(&(sp[0-9A-F]+), ([^,()]+?) ?\*, " + OFF + r"\)")
ALIAS = re.compile(r"^\s*(\w+) = (.+) \+ " + OFF + r";$")
CBT = re.compile(r"CopyBlockTo<[^,<>]+, (\d+)>")
MAXWORDS = 16


def _int(s):
    return int(s, 16) if s.lower().startswith("0x") else int(s)


def _size(t):
    t = t.strip()
    return 4 if t.endswith("*") or t in W4 else SIZES.get(t, 0)


def _field(expr):
    """(base, type, offset) of 'M2C_FIELD(base, type *, off)' spanning the whole of expr, else None"""
    expr = expr.strip()
    if not expr.startswith("M2C_FIELD(") or not expr.endswith(")"):
        return None
    depth, parts, cur = 0, [], ""
    for n, ch in enumerate(expr[10:-1]):
        if ch == "(":
            depth += 1
        elif ch == ")":
            depth -= 1
            if depth < 0:
                return None
        if ch == "," and depth == 0:
            parts.append(cur)
            cur = ""
        else:
            cur += ch
    parts.append(cur)
    if len(parts) != 3 or depth != 0:
        return None
    t = parts[1].strip()
    if not t.endswith("*") or not re.fullmatch(OFF, parts[2].strip()):
        return None
    return parts[0].strip(), t[:-1].strip(), _int(parts[2].strip())


def _copy(line, objs=()):
    """(indent, (dbase, dtype, doff), (sbase, stype, soff)) of one 4-byte word copy statement, else None
    (a bare 'spK = ..' counts as word 0 of spK when spK is a grown local)"""
    m = re.match(r"^(\s*)(M2C_FIELD\(.+\)|sp[0-9A-F]+) = (?:\(([^()]+)\) )?(M2C_FIELD\(.+\));$", line)
    if not m:
        return None
    if not m.group(2).startswith("M2C_FIELD("):
        if m.group(2) not in objs:
            return None
        d = ("&" + m.group(2), objs[m.group(2)][2], 0)
    else:
        d = _field(m.group(2))
    s = _field(m.group(4))
    if not d or not s or _size(d[1]) != 4 or _size(s[1]) != 4:
        return None
    return m.group(1), d, s


def _aliases(lines):
    """{T: (base, K)} for 'T = base + K;' when T is assigned once in the text"""
    seen, out = {}, {}
    for l in lines:
        m = re.match(r"^\s*(\w+) = ", l)
        if m:
            seen[m.group(1)] = seen.get(m.group(1), 0) + 1
        a = ALIAS.match(l)
        if a:
            out[a.group(1)] = (a.group(2).strip(), _int(a.group(3)))
    return {t: v for t, v in out.items() if seen.get(t) == 1}


def _norm(base, off, al):
    b = base
    while b.startswith("(") and b.endswith(")") and _balanced(b[1:-1]):
        b = b[1:-1].strip()
    if b in al:
        b2, k = al[b]
        return _norm(b2, off + k, {})
    m = re.fullmatch(r"(.+) \+ " + OFF, b)
    if m and _balanced(m.group(1)):
        return _norm(m.group(1), off + _int(m.group(2)), al)
    return b, off


def _balanced(s):
    d = 0
    for ch in s:
        d += (ch == "(") - (ch == ")")
        if d < 0:
            return False
    return d == 0


def _hdr(text, name):
    inc = '#include "%s"' % name
    if inc in text:
        return text
    m = re.search(r'^#include "types.h"\n', text, re.M)
    return text[:m.end()] + inc + "\n" + text[m.end():] if m else text


def plan(lines, gap=False):
    """{spK: [N elements, decl line index, decl type, indent]} for the scalar locals the draft reads past (the element
    is the declared type: 4, 2 or 1 bytes)"""
    decl, dup = {}, set()
    for i, l in enumerate(lines):
        m = DECL.match(l)
        if m and m.group(2) not in ("return", "goto"):
            if m.group(3) in decl:
                dup.add(m.group(3))
            decl[m.group(3)] = (i, m.group(2), m.group(1), m.group(4))
    ext = {}
    for l in lines:
        c = CBT.search(l)
        for m in ACC.finditer(l):
            sz = _size(m.group(2))
            if not sz:
                ext[m.group(1)] = -1 << 20
                continue
            e = _int(m.group(3)) + (4 * int(c.group(1)) if c else sz)
            ext[m.group(1)] = max(ext.get(m.group(1), 0), e)
    slots = sorted(int(n[2:], 16) for n in decl)
    out = {}
    dead = write_only(lines)
    for n, e in ext.items():
        sz = _size(decl[n][1]) if n in decl else 0
        if n not in decl or n in dup or n in dead or decl[n][3] or sz not in (1, 2, 4) or e <= sz:
            continue
        k = int(n[2:], 16)
        nxt = min([s for s in slots if s > k], default=None)
        words = (e + sz - 1) // sz
        esc = any(re.search(r"(?<!M2C_FIELD\()&%s\b" % n, l) for l in lines)
        if gap and esc and nxt is not None and words < (nxt - k) // sz and nxt - k <= 4 * MAXWORDS:
            words = (nxt - k) // sz
        if nxt is not None and k + sz * words > nxt or sz * words > 4 * MAXWORDS:
            continue
        out[n] = [words, decl[n][0], decl[n][1], decl[n][2]]
    return out


def _runs(lines, objs, al):
    """[(first line, count, indent, dst, src)] maximal runs of adjacent word copies with ascending consecutive offsets
    on both sides that cover exactly one whole grown local (dst/src = (base, offset, type))"""
    out = []
    i = 0
    while i < len(lines):
        c = _copy(lines[i], objs)
        if not c:
            i += 1
            continue
        run = [c]
        d0, s0 = _norm(c[1][0], c[1][2], al), _norm(c[2][0], c[2][2], al)
        j = i + 1
        while j < len(lines):
            c2 = _copy(lines[j], objs)
            if not c2 or c2[0] != c[0]:
                break
            d, s = _norm(c2[1][0], c2[1][2], al), _norm(c2[2][0], c2[2][2], al)
            n = len(run)
            if d != (d0[0], d0[1] + 4 * n) or s != (s0[0], s0[1] + 4 * n):
                break
            run.append(c2)
            j += 1
        n = len(run)
        hit = False
        for side in (d0, s0):
            if side[0].startswith("&") and side[0][1:] in objs and side[1] == 0 and objs[side[0][1:]][0] == n \
                    and _size(objs[side[0][1:]][2]) == 4:
                hit = True
        if hit and n >= 2 and d0[0] != s0[0]:
            out.append((i, n, c[0], (d0[0], d0[1], c[1][1]), (s0[0], s0[1], c[2][1])))
            i = j
        else:
            i += 1
    return out


def rewrite(text, merge=True, gap=False):
    lines = text.split("\n")
    objs = plan(lines, gap)
    if not objs:
        return text
    al = _aliases(lines)
    runs = _runs(lines, objs, al) if merge else []
    inrun = set()
    for i, n, _, _, _ in runs:
        inrun.update(range(i, i + n))
    # Vec3: three words, float evidence, nothing else read from it
    vec = set()
    for name, (words, di, t, ind) in objs.items():
        if words != 3 or _size(t) != 4:
            continue
        kinds, bare = set(), False
        for k, l in enumerate(lines):
            if k == di or k in inrun:
                continue
            for m in ACC.finditer(l):
                if m.group(1) == name:
                    kinds.add(m.group(2).strip())
            if re.search(r"(?<![&\w])%s\b" % name, ACC.sub("", l)):
                bare = True
        evid = kinds == {"f32"} or (not kinds and t == "f32") or \
            (not kinds and any(s[2] == "f32" or d[2] == "f32" for i, n, _, d, s in runs if name in (d[0][1:], s[0][1:])))
        if evid and kinds <= {"f32"} and (t == "f32" or not bare):
            vec.add(name)
    used = set()

    def whole(side, n):
        base, off, t = side
        if base.startswith("&") and base[1:] in objs and off == 0:
            return base[1:], None
        return None, (base, off)

    new = []
    done = set()
    k = 0
    runat = {r[0]: r for r in runs}
    while k < len(lines):
        r = runat.get(k)
        if not r:
            new.append(lines[k])
            k += 1
            continue
        i, n, ind, d, s = r
        dl, dm = whole(d, n)
        sl, sm = whole(s, n)
        if (dl in vec or sl in vec) and (dl is None or dl in vec) and (sl is None or sl in vec):
            lhs = dl if dl else "M2C_FIELD(%s, Vec3 *, 0x%X)" % dm
            rhs = sl if sl else "M2C_FIELD(%s, Vec3 *, 0x%X)" % sm
            done.add(len(new))
            new.append("%s%s = %s;" % (ind, lhs, rhs))
            used.add("Vec3.h")
        else:
            t = objs[dl][2] if dl else objs[sl][2]
            lhs = ("&%s[0]" % dl) if dl else "&M2C_FIELD(%s, %s *, 0x%X)" % (dm[0], t, dm[1])
            rhs = ("&%s[0]" % sl) if sl else "&M2C_FIELD(%s, %s *, 0x%X)" % (sm[0], t, sm[1])
            done.add(len(new))
            ct = "%s const" % t if t.endswith("*") else "const %s" % t     # 'u8 * const *', not 'const u8 * *'
            new.append("%sCopyBlockTo<%s, %d>((%s *) %s, (%s *) %s);" % (ind, t, n, t, lhs, ct, rhs))
            used.add("InlineCopy.h")
        k += n
    # declarations and the remaining uses
    names = "|".join(sorted(objs, key=len, reverse=True))
    tok = re.compile(r"M2C_FIELD\(&(%s), ([^,()]+?) ?\*, %s\)|&(%s)\b|(?<![\w.])(%s)\b" % (names, OFF, names, names))
    out = []
    for li, l in enumerate(new):
        if li in done:
            out.append(l)
            continue
        m = DECL.match(l)
        if m and m.group(3) in objs and not m.group(4):
            n = m.group(3)
            words, _, t, ind = objs[n]
            if n in vec:
                out.append("%sVec3 %s;" % (ind, n))
                used.add("Vec3.h")
            else:
                out.append("%s%s%s%s[%d];" % (ind, t, "" if t.endswith("*") else " ", n, words))
            continue

        def sub(m):
            if m.group(1):
                n, u, off = m.group(1), m.group(2).strip(), _int(m.group(3))
                t = objs[n][2]
                if n in vec:
                    if u == "f32" and off in (0, 4, 8):
                        return "%s.%s" % (n, "xyz"[off // 4])
                    return "M2C_FIELD(&%s, %s *, %s)" % (n, u, m.group(3))
                sz = _size(t)
                if u == t and off % sz == 0:
                    return "%s[%d]" % (n, off // sz)
                return "M2C_FIELD(%s, %s *, %s)" % (n, u, m.group(3))
            if m.group(4):
                n = m.group(4)
                t = objs[n][2]
                if n in vec:
                    return "&%s.x" % n if t == "f32" else "(%s *) &%s" % (t, n)
                return "&%s[0]" % n
            n = m.group(5)
            return "%s.x" % n if n in vec else "%s[0]" % n
        out.append(tok.sub(sub, l))
    res = "\n".join(out)
    for h in sorted(used):
        res = _hdr(res, h)
    return res


# ---- outgoing stack arguments m2c left as stores to a write-only local (stkarg) ----
STORE = re.compile(r"^(\s*)(?:(sp[0-9A-F]+)|M2C_FIELD\(&(sp[0-9A-F]+), ([^,()]+?) ?\*, " + OFF + r"\)) = (.*);$")
CALLNAME = re.compile(r"(?<![\w.>])(?!M2C_|sizeof\b|CopyBlockTo\b|if\b|while\b|for\b|switch\b|return\b)([A-Za-z_]\w*)\(")
VCALL = re.compile(r"\(\*\*\)\(([^()]*)\), " + OFF + r"\)\(")
FLOW = re.compile(r"\b(?:if|else|goto|return|while|for|do|switch|case|default|break|continue)\b|[{}]|^\s*\w+:\s*$")
FLT = ("f32", "f64", "float", "double")
WIDE = ("s64", "u64", "f64", "double", "long long", "ulonglong", "longlong")


def _close(s, i):
    """index of the paren closing the one at s[i]"""
    d = 0
    for j in range(i, len(s)):
        d += (s[j] == "(") - (s[j] == ")")
        if d == 0:
            return j
    return -1


def _split(s):
    out, cur, d = [], "", 0
    for ch in s:
        d += (ch in "([") - (ch in ")]")
        if ch == "," and d == 0:
            out.append(cur.strip())
            cur = ""
        else:
            cur += ch
    if cur.strip():
        out.append(cur.strip())
    return out


def write_only(lines):
    """{spK: declared type} of the scalar locals that are only ever stored to (never read, address never passed on)"""
    decl = {}
    for l in lines:
        m = DECL.match(l)
        if m and not m.group(4) and m.group(2) not in ("return", "goto"):
            decl[m.group(3)] = None if m.group(3) in decl else m.group(2)
    out = {}
    for n, t in decl.items():
        if t is None:
            continue
        ok, stores = True, 0
        for l in lines:
            if n not in l or not re.search(r"\b%s\b" % n, l):
                continue
            d = DECL.match(l)
            if d and d.group(3) == n:
                continue
            m = STORE.match(l)
            if not m or n not in (m.group(2), m.group(3)) or re.search(r"\b%s\b" % n, m.group(6)):
                ok = False
                break
            stores += 1
        if ok and stores:
            out[n] = t
    return out


def _types(text):
    """{identifier: declared type} of the locals and parameters (first word(s) before the name)"""
    out = {}
    for m in re.finditer(r"(?:^\s*|[(,] ?)((?:const )?\w+(?: \*+)?) ?\b([A-Za-z_]\w*)(?=;$|,|\))", text, re.M):
        out.setdefault(m.group(2), m.group(1))
    return out


def _fltparam(p):
    """a parameter passed in a VFP register: f32 / f64, never a pointer to one (g6t957: 'f32 *' counted as a float
    argument, so calls passing &spK of a float object looked short of their core-register arguments)"""
    return p.strip().startswith(FLT) and "*" not in p and "[" not in p


def _is_float(arg, types):
    a = arg.strip()
    if a.startswith("&") or re.match(r"^\((?:f32|f64|float|double) ?\*", a):
        return False            # g6t957: an address (of a float object) is a core-register word
    if re.match(r"^\((?:f32|f64|float|double)\)", a) or re.fullmatch(r"-?[\d.]+(?:e-?\d+)?f?", a) and ("." in a or a.endswith("f")):
        return True
    if re.match(r"^\((?:[su](?:8|16|32)|int|uint|u8 \*+|s32 \*+)\)", a):
        return False
    f = _field(a)
    if f:
        return f[1] in FLT
    return any(types.get(i) in FLT for i in re.findall(r"[A-Za-z_]\w*", a))


def _call(line, text, types):
    """(args open paren index, params (start, end) span or None, prototype name or None, int args) of the ONE call in
    line, else None"""
    names = CALLNAME.findall(line)
    v = list(VCALL.finditer(line))
    if len(names) + len(v) != 1:
        return None
    if v:
        m = v[0]
        params = _split(m.group(1))
        if params == ["void"]:
            params = []
        op = m.end() - 1
        cl = _close(line, op)
        args = _split(line[op + 1:cl]) if cl > 0 else None
        if args is None or len(args) != len(params) or "..." in params or any(p.startswith(WIDE) for p in params):
            return None
        return op, (m.start(1), m.end(1)), None, sum(1 for p in params if not _fltparam(p))
    m = CALLNAME.search(line)
    name = m.group(1)
    op = m.end() - 1
    cl = _close(line, op)
    if cl < 0:
        return None
    args = _split(line[op + 1:cl])
    protos = re.findall(r'^extern "C" [^;(]*?\b%s\((.*)\);$' % re.escape(name), text, re.M)
    if len(protos) != 1:
        return None
    if protos[0].strip() == "...":
        if any(types.get(i) in WIDE for a in args for i in re.findall(r"[A-Za-z_]\w*", a)):
            return None
        return op, None, None, sum(1 for a in args if not _is_float(a, types))
    params = _split(protos[0])
    if params == ["void"]:
        params = []
    if len(params) != len(args) or "..." in protos[0] or any(p.startswith(WIDE) for p in params):
        return None
    return op, None, name, sum(1 for p in params if not _fltparam(p))


def stackargs(text):
    """stores to write-only locals that sit exactly on the next call's first free stack-argument slots become that
    call's extra arguments (game: 'str rX, [sp, #K]' / 'stm' before the bl; m2c lost them: its callee prototype is a
    guess).  Only integer and pointer words (a u8 / s16 local is still one argument word: m2c typed the slot by the
    value it saw); the count of core-register arguments must already be 4."""
    lines = text.split("\n")
    wo = write_only(lines)
    if not wo:
        return text
    types = _types(text)
    groups = {}
    for i, l in enumerate(lines):
        m = STORE.match(l)
        if not m:
            continue
        n = m.group(2) or m.group(3)
        if n not in wo:
            continue
        t = wo[n] if m.group(2) else m.group(4).strip()
        off = int(n[2:], 16) + (_int(m.group(5)) if m.group(3) else 0)
        val = m.group(6)
        # a narrow slot type is m2c's guess from the value (ldrb); the argument store is a word.  A float, a byte
        # inside a word or a typed narrow field marks a record: its call gets nothing (good = False)
        good = not (t in FLT or _is_float(val, types) or off % 4) and (_size(t) == 4 or bool(m.group(2) and _size(t) in (1, 2)))
        ids = set(re.findall(r"[A-Za-z_]\w*", val))
        memread = "M2C_FIELD(" in val or "[" in val or "->" in val or re.search(r"\*\(", val)
        j, ok = i + 1, True
        while j < len(lines):
            u = lines[j]
            s2 = STORE.match(u)
            if s2 and (s2.group(2) or s2.group(3)) in wo:
                j += 1
                continue
            if CALLNAME.search(u) or VCALL.search(u):
                break
            a = re.match(r"^\s*([A-Za-z_]\w*) = ", u)
            if FLOW.search(u) or (a and a.group(1) in ids) or CALLNAME.search(val) or \
                    (memread and (re.match(r"^\s*(?:M2C_FIELD\(|\*|\w+\[|\w+->)", u) or ".Set(" in u)) or (u.strip() and not a and not u.strip().startswith("//") and not re.match(r"^\s*M2C_FIELD\(.*\) = ", u)):
                ok = False
                break
            j += 1
        if ok and j < len(lines):
            groups.setdefault(j, []).append((off, i, t, val, n, good))
    drop, edits, protos = set(), {}, {}
    for j, g in groups.items():
        c = _call(lines[j], text, types)
        if not c:
            continue
        op, pspan, pname, nint = c
        if not all(x[5] for x in g):
            continue
        g.sort()
        offs = [x[0] for x in g]
        if nint < 4 or offs != [4 * (nint - 4) + 4 * k for k in range(len(g))]:
            continue
        if pname:
            if len(re.findall(r"(?<![\w.>])%s\(" % re.escape(pname), text)) != 2 or pname in protos:
                continue        # the prototype line and this one call: no other call site to keep in step
            protos[pname] = [x[2] for x in g]
        l = lines[j]
        cl = _close(l, op)
        l = l[:cl] + "".join(", " + x[3] for x in g) + l[cl:]
        if pspan:
            add = "".join(", " + x[2] for x in g)
            l = l[:pspan[1]] + (add if l[pspan[0]:pspan[1]].strip() else add[2:]) + l[pspan[1]:]
        edits[j] = l
        drop.update(x[1] for x in g)
    if not edits:
        return text
    out = []
    for i, l in enumerate(lines):
        if i in drop:
            continue
        l = edits.get(i, l)
        m = re.match(r'^(extern "C" [^;(]*?\b(\w+)\()(.*)\);$', l)
        if m and m.group(2) in protos:
            l = "%s%s%s);" % (m.group(1), m.group(3), "".join(", " + t for t in protos[m.group(2)]))
        out.append(l)
    res = "\n".join(out)
    for n in wo:        # a local with no store left: its declaration goes too
        if not re.search(r"(?<!\w)%s\b(?!;)" % n, res):
            res = re.sub(r"^\s*[^\n;]*\b%s;\n" % n, "", res, count=1, flags=re.M)
    return res


# ---- g6t928: stack arguments read from the GAME's call sites -------------------------------------------------------
_AF = []
SPMEM = re.compile(r"\[sp(?:,\s*#(0x[0-9a-f]+|\d+))?\]$")
SUBNAME = re.compile(r"^sub_(?:(main|Dll\w+?)_)?([0-9A-Fa-f]{8})$")


def _argfill():
    """tools/g6/argfill.py (the game function as decoded instructions: argfill.game), imported once"""
    if not _AF:
        here = os.path.dirname(os.path.abspath(__file__))
        for d in (os.path.dirname(here), here):
            if d not in sys.path:
                sys.path.insert(0, d)
        import argfill
        _AF.append(argfill)
    return _AF[0]


SRC, GSITES = {}, []        # g6t957: (store index, slot) -> source register; per game site {slot: store index}


def kconst(g, k, rg):
    """g6t957: the literal value register RG holds at game instruction K: its last definition in the straight line
    before K (no branch target between) is a plain mov / mvn #imm, or else RG is callee-saved and its ONE definition
    in the function is a plain mov / mvn #imm (armcc keeps a literal shared by several calls in a saved register:
    'mov r8, #0' at entry, then 'str r8, [sp, #4]' at each site).  None when not proven."""
    af = _argfill()
    ins, labels = g["ins"], g.get("labels") or ()

    def lit(x):
        if x.cond or x.op not in ("mov", "mvn") or len(x.ops) != 2 or af._reg(x.ops[0]) != rg:
            return None
        v = af._imm(x.ops[1])
        return None if v is None else (v if x.op == "mov" else ~v) & 0xFFFFFFFF
    if rg is None:
        return None
    i = k - 1 if k not in labels else -1     # a branch into the store itself: no straight line
    while i >= 0:
        x = ins[i]
        if x.op and rg in x.defs:
            return lit(x)
        if i in labels:
            break
        i -= 1
    if not 4 <= rg <= 11:
        return None
    ds = [x for x in ins if x.op and rg in x.defs and x.op not in ("bl", "blx", "pop", "vpop") and
          not (x.op.startswith("ldm") and x.ops and af._reg(x.ops[0].rstrip("!")) == 13)]
    return lit(ds[0]) if len(ds) == 1 else None


def game_sites(g):
    """[(callee key or None, [kind of each outgoing stack word])] of the game function's bl / blx / tail b in address
    order; kind 'w' (str / strd / stm of core registers) or 'f' (vstr).  The stack words of a call are the slots
    [sp, #0], [sp, #4], .. stored since the previous call (contiguous from 0), unless one of them is a local there:
    its address is taken in that span (the callee's out-parameter), a callee-saved register holds an sp address at or
    below it, or it is loaded before the next store to it.  None when sp moves after the first call."""
    af = _argfill()
    ins = g["ins"]
    ev, addr, held, seen_call = [], {}, [], False
    SRC.clear(); GSITES.clear()
    for k, x in enumerate(ins):
        op, ops = x.op, x.ops
        if not op:
            continue
        call = op in ("bl", "blx") or (op == "b" and x.target is not None and not g["start"] <= x.target < g["end"])
        mem = SPMEM.search(ops[-1]) if ops else None
        if seen_call and (op in ("push", "vpush") or (op == "sub" and ops and af._reg(ops[0]) == 13) or (ops and "[sp" in ops[-1] and ops[-1].endswith("!"))):
            return None
        base = af._reg(ops[0].rstrip("!")) if ops else None
        if op.startswith("stm") and len(ops) == 2 and "!" not in ops[0] and op in ("stm", "stmia", "stmib") and (base == 13 or base in addr):
            k0 = (0 if base == 13 else addr[base][0]) + (4 if op == "stmib" else 0)
            if base in addr:
                addr[base][2] = True       # the address only feeds the block store
            ev += [("s", k, k0 + 4 * i, "w") for i in range(len(af._reglist(ops[1])))]
            for i, rg in enumerate(sorted(af._reglist(ops[1]))):
                SRC[(k, k0 + 4 * i)] = rg
        elif mem and op in ("str", "strd", "vstr"):
            k0 = int(mem.group(1), 0) if mem.group(1) else 0
            wide = op == "strd" or (op == "vstr" and ops[0].startswith("d"))
            ev += [("s", k, k0 + 4 * i, "f" if op == "vstr" else "w") for i in range(2 if wide else 1)]
            if op == "str" and not x.cond:
                SRC[(k, k0)] = af._reg(ops[0])
            elif op == "strd" and not x.cond and len(ops) == 3:
                SRC[(k, k0)], SRC[(k, k0 + 4)] = af._reg(ops[0]), af._reg(ops[1])
        elif mem and (op.startswith("ldr") or op == "vldr" or op.startswith("str")):
            k0 = int(mem.group(1), 0) if mem.group(1) else 0
            ev += [("l", k, k0 + 4 * i, "") for i in range(2 if op == "ldrd" or ops[0].startswith("d") else 1)]
        for r in list(addr):
            if r in x.defs:
                del addr[r]
        if op in ("add", "mov") and len(ops) >= 2 and af._reg(ops[1]) == 13 and af._reg(ops[0]) not in (None, 13) and not x.cond:
            k0 = af._imm(ops[2]) if len(ops) == 3 else 0
            if k0 is not None and (op == "add" or len(ops) == 2):
                rec = [k0, k, False]
                addr[af._reg(ops[0])] = rec
                held.append((af._reg(ops[0]), rec))
                ev.append(("a", k, k0, rec))
        if call:
            seen_call = True
            ev.append(("c", k, 0, x))
    saved = [rec[0] for r, rec in held if not rec[2] and 4 <= r <= 11]
    low = min(saved) if saved else 1 << 30
    taken = {rec[1]: rec[0] for r, rec in held if not rec[2]}
    out, pend, span0, pk = [], {}, 0, {}
    for n, e in enumerate(ev):
        if e[0] == "s":
            pend[e[2]] = "w"
            pk[e[2]] = e[1]        # a vstr of a core-typed word is still a word (vcvt result stored from the VFP register)
        elif e[0] == "l":           # read back before the call: a local, and so is everything above it
            for o in [o for o in pend if o >= e[2]]:
                del pend[o]
        elif e[0] == "c":
            kinds, j = [], 0
            while 4 * j in pend and 4 * j < low:
                kinds.append(pend[4 * j])
                j += 1
            lim = min([v for kk, v in taken.items() if span0 <= kk < e[1]] or [1 << 30])
            kinds = kinds[:max(0, (lim + 3) // 4) if lim < (1 << 30) else len(kinds)]
            for f in ev[n + 1:]:        # a slot loaded, or its address taken, before its next store is a local (and all above it)
                if f[0] == "l" and f[2] < 4 * len(kinds) and not any(q[0] == "s" and q[2] == f[2] and e[1] < q[1] < f[1] for q in ev):
                    kinds = kinds[:f[2] // 4]
                elif f[0] == "a" and not f[3][2] and f[2] < 4 * len(kinds):
                    lo = (f[2] + 3) // 4
                    while lo < len(kinds) and any(q[0] == "s" and q[2] == 4 * lo and e[1] < q[1] < f[1] for q in ev):
                        lo += 1
                    kinds = kinds[:lo]
            x = e[3]
            out.append((af._tkey(g, x.target) if x.target is not None else None, kinds))
            GSITES.append({o: pk[o] for o in pend if o in pk})
            pend, span0, pk = {}, e[1], {}
    return out


def _draft_calls(lines, start):
    """[(line index, callee name or None)] of the calls of the body in text order"""
    out = []
    for i in range(start, len(lines)):
        l = lines[i]
        if l.startswith(("extern", "#", "//")):
            continue
        hits = [(m.start(), m.group(1)) for m in CALLNAME.finditer(l)] + [(m.start(), None) for m in VCALL.finditer(l)]
        out += [(i, n) for _, n in sorted(hits, key=lambda h: h[0])]
    return out


RAW, RAWN, RAWK = [], {}, {}     # g6t957: the last _site_counts' raw game sites, their stored-word counts and {slot: store index}


def _site_counts(text, lines, g):
    """{(line index, callee name when the line has other calls too): kinds of the stack words of that game call}: direct calls are paired per callee by
    their order (the same count of calls to it on both sides), every call by its ordinal when the two call lists
    line up one to one"""
    af = _argfill()
    sites = game_sites(g)
    if not sites:
        return {}
    # one callee, one arity: every site of a direct callee has the stack words its fullest site here shows (a site
    # the linear load / address test cut short), or the count all its game call sites agree on (config/g6/stackargs.tsv)
    full, tab = {}, af._stackargs()
    for k, kinds in sites:
        if k is not None:
            full[k] = max(full.get(k, 0), len(kinds))
    for k in full:
        full[k] = tab.get("%s:%X" % k, full[k])
    RAW.clear(); RAW.extend(sites); RAWN.clear(); RAWK.clear()
    GS = list(GSITES)
    sites = [(k, ["w"] * full[k] if k is not None else kinds) for k, kinds in sites]
    own = af._own(text)
    start = text[:own[2]].count("\n") + 1 if own else 0
    calls = _draft_calls(lines, start)
    per = {}
    for i, _ in calls:
        per[i] = per.get(i, 0) + 1

    def key(name):
        m = SUBNAME.match(name or "")
        if not m:
            return None
        return ("code.bin" if m.group(1) in (None, "main") else m.group(1), int(m.group(2), 16))
    out = {}
    if len(calls) == len(sites) and all(key(n) is None or s[0] is None or key(n) == s[0] for (_, n), s in zip(calls, sites)):
        for (i, n), s, s0, gs in zip(calls, sites, RAW, GS):
            if s[1] and (per[i] == 1 or key(n)):
                out[(i, n if per[i] > 1 else None)] = s[1]
                RAWN[(i, n if per[i] > 1 else None)] = len(s0[1])
                RAWK[(i, n if per[i] > 1 else None)] = gs
        return out
    theirs, ours, raw = {}, {}, {}
    for s, s0, gs in zip(sites, RAW, GS):
        if s[0] is not None:
            theirs.setdefault(s[0], []).append(s[1])
            raw.setdefault(s[0], []).append((len(s0[1]), gs))
    for i, n in calls:
        if key(n):
            ours.setdefault(key(n), []).append(i)
    for k, ls in ours.items():
        if len(theirs.get(k, ())) == len(ls):
            for i, kinds, (rn, gs) in zip(ls, theirs[k], raw[k]):
                if kinds and ls.count(i) == 1:
                    RAWN[(i, None if per[i] == 1 else "sub_%s%08X" % ("" if k[0] == "code.bin" else k[0] + "_", k[1]))] = rn
                    RAWK[(i, None if per[i] == 1 else "sub_%s%08X" % ("" if k[0] == "code.bin" else k[0] + "_", k[1]))] = gs
                    out[(i, None if per[i] == 1 else "sub_%s%08X" % ("" if k[0] == "code.bin" else k[0] + "_", k[1]))] = kinds
    return out


def _call_named(line, name, text, types):
    """_call for the ONE call of NAME in a line that holds other calls too (a nested call, a call in a condition)"""
    ms = list(re.finditer(r"(?<![\w.>])%s\(" % re.escape(name), line))
    protos = re.findall(r'^extern "C" [^;(]*?\b%s\((.*)\);$' % re.escape(name), text, re.M)
    if len(ms) != 1 or len(protos) != 1:
        return None
    op = ms[0].end() - 1
    cl = _close(line, op)
    if cl < 0:
        return None
    args = _split(line[op + 1:cl])
    if protos[0].strip() == "...":
        if any(types.get(i) in WIDE for a in args for i in re.findall(r"[A-Za-z_]\w*", a)):
            return None
        return op, None, None, sum(1 for a in args if not _is_float(a, types))
    params = _split(protos[0])
    if params == ["void"]:
        params = []
    if len(params) != len(args) or "..." in protos[0] or any(p.startswith(WIDE) for p in params):
        return None
    return op, None, name, sum(1 for p in params if not _fltparam(p))


AST = re.compile(r"^(\s*)(?:(sp[0-9A-F]+)\[" + OFF + r"\]|M2C_FIELD\((sp[0-9A-F]+), ([^,()]+?) ?\*, " + OFF + r"\)) = (.*);$")
RST = re.compile(r"^(\s*)(?:(rec_[0-9A-F]+)\.m_([0-9A-F]+)|M2C_FIELD\(&(rec_[0-9A-F]+)\.m_([0-9A-F]+), ([^,()]+?) ?\*, " + OFF + r"\)) = (.*);$")
_RECF = {}


def _recfield(rty, off):
    """the type of field m_<off> of the shared record header include/<rty>.h, or None"""
    if rty not in _RECF:
        try:
            _argfill()
            import stackagg
            src = (stackagg.INC / (rty + ".h")).read_text(encoding="utf-8")
        except Exception:
            src = ""
        _RECF[rty] = {int(m.group(3), 16): (m.group(1) + (" " + m.group(2) if m.group(2) else "")).strip()
                      for m in re.finditer(r"^\s+([\w ]+?) ?(\**)m_([0-9A-F]+);", src, re.M)}
    return _RECF[rty].get(off)


def _slot_store(u, decl, adecl, rdecl):
    """(base local, offset of the stored word from sp, its type, the value) of a store to a stack word: the scalar and
    M2C_FIELD(&spK, ..) forms, and (g6t928) the array / record forms a fold left behind when it took the argument words
    of a call for a part of an object (sp0[1] = v; M2C_FIELD(sp0, T *, 4) = v; rec_0.m_4 = v; rec_K = the record at spK)"""
    m = STORE.match(u)
    if m:
        n = m.group(2) or m.group(3)
        return n, int(n[2:], 16) + (_int(m.group(5)) if m.group(3) else 0), decl.get(n) if m.group(2) else m.group(4).strip(), m.group(6)
    m = AST.match(u) if adecl else None
    if m:
        n = m.group(2) or m.group(4)
        if n not in adecl:
            return None
        if m.group(2):
            return n, int(n[2:], 16) + 4 * _int(m.group(3)), adecl[n], m.group(7)
        return n, int(n[2:], 16) + _int(m.group(6)), m.group(5).strip(), m.group(7)
    m = RST.match(u) if rdecl else None
    if m:
        n = m.group(2) or m.group(4)
        if n not in rdecl:
            return None
        if m.group(2):
            return n, int(n[4:], 16) + int(m.group(3), 16), _recfield(rdecl[n], int(m.group(3), 16)), m.group(8)
        return n, int(n[4:], 16) + int(m.group(5), 16) + _int(m.group(7)), m.group(6).strip(), m.group(8)
    return None


def _why(stats, tag):
    if stats is not None:
        stats["u:" + tag] = stats.get("u:" + tag, 0) + 1
    return False


def _spell_desc(d, text):
    """g6t957: (spelling, parameter type) of an argfill value descriptor for a stack word: a literal (mov / movw+movt /
    a pool word that is not an address), or the address of the draft's own stack local at that sp offset
    (&spK / spK for an array / &rec_K); None otherwise"""
    if d[0] == "const":
        v = d[1] & 0xFFFFFFFF
        return (str(v) if v < 0x10000 else "-%d" % (0x100000000 - v) if v >= 0xFFFF0000 else "0x%X" % v), "s32"
    base, k = (d[1], d[2]) if d[0] == "add" else (d[2], d[3]) if d[0] == "ld" else (None, None)
    if isinstance(base, tuple) and base[0] == "param":
        own = _argfill()._own(text)
        if not own or base[1] >= len(own[0]) or re.search(
                r"(?<![\w.>])%s\s*(?:(?:[-+*/|&^]|<<|>>)?=(?!=)|\+\+|--)" % re.escape(own[0][base[1]]), text[own[2]:]):
            return None
        pn, pt = own[0][base[1]], own[1][base[1]].replace(" ", "")
        if d[0] == "add":           # P + k on a byte pointer parameter: m2c's own spelling
            return ("%s + 0x%X" % (pn, k), own[1][base[1]]) if pt in ("u8*", "s8*") and 0 < k < 0x100000 else None
        # P's field at +k: only the M2C_FIELD spelling the draft already uses for that load width
        w = {"ldr": 4, "ldrb": 1, "ldrsb": 1, "ldrh": 2, "ldrsh": 2}[d[1]]
        for m in re.finditer(r"M2C_FIELD\(%s, ([^,()]+?) ?\*, 0x%X\)" % (re.escape(pn), k) if k else r"(?!)", text):
            t = m.group(1).strip()
            if (_size(t) == w or t.endswith("*") and w == 4) and t not in FLT:
                return m.group(0), t
        return None
    if d[0] == "sp" and d[1] >= 0:
        nm = "%X" % d[1]
        m = re.search(r"^[ \t]+((?:const )?\w+(?: ?\*+)?) ?sp%s(\[\d+\])?;" % nm, text, re.M)
        if m:
            t = m.group(1).strip()
            return ("sp%s" % nm if m.group(2) else "&sp%s" % nm), t + (" *" if not t.endswith("*") else "*")
        m = re.search(r"^[ \t]+(Unk_Rec\w+) rec_%s;" % nm, text, re.M)
        if m:
            return "&rec_%s" % nm, m.group(1) + " *"
    return None


def stackargs_game(text, g=None, stats=None, konst=False, slots=False):
    """the stack arguments of a call whose count the GAME's bl site gives (game_sites): the draft's stores to the slot
    locals sp0, sp4, .. in the straight line before the call become its arguments, also when the slot local is used
    elsewhere (m2c reuses sp0 as a temporary and as a local object of another block) or the draft's arity is short of
    the game's by more than the stkarg rule sees.  Integer / pointer words only; the call must already pass its four
    register arguments; a prototype is widened only when every call of it in the draft gains the same arguments."""
    af = _argfill()
    m = re.search(r"^//! (\S+)", text, re.M)
    if not m or (" sp" not in text and " rec_" not in text and not konst):
        return text
    g = g or af.game(m.group(1))
    if not g:
        return text
    lines = text.split("\n")
    want = _site_counts(text, lines, g)
    if stats is not None:
        stats["sites"] = stats.get("sites", 0) + len(want)
    if not want:
        return text
    types = _types(text)
    decl = {}
    for l in lines:
        d = DECL.match(l)
        if d and not d.group(4):
            decl[d.group(3)] = None if d.group(3) in decl else d.group(2)
    adecl = {m.group(2): m.group(1) for m in re.finditer(r"^\s+(\w+) (sp[0-9A-F]+)\[\d+\];$", text, re.M) if _size(m.group(1)) == 4}
    rdecl = {} if "Stack_" in text or "local_" in text else {m.group(2): m.group(1) for m in re.finditer(r"^\s+(Unk_Rec\w+) (rec_[0-9A-F]+);$", text, re.M)}
    plans = {}
    for (j, nm), kinds in want.items():
        c = _call(lines[j], text, types) if nm is None else _call_named(lines[j], nm, text, types)
        if not c or c[3] < 4 or c[3] - 4 >= len(kinds):
            if stats is not None:
                why = "nocall" if not c else "short" if c[3] < 4 else "full"
                stats[why] = stats.get(why, 0) + 1
            continue
        op, pspan, pname, nint = c
        need = {4 * s: None for s in range(nint - 4, len(kinds))}
        ind = len(lines[j]) - len(lines[j].lstrip())
        i, crossed, stop = j - 1, set(), "top"
        while i >= 0 and any(v is None for v in need.values()):
            u = lines[i]
            ui = len(u) - len(u.lstrip())
            s2 = _slot_store(u, decl, adecl, rdecl)
            if s2:
                n, off, t, val = s2
                if off in need and need[off] is None:
                    # g6t957 (konst): a slot local m2c typed u8 / s16 (a narrow value) that the game stores as a word (str):
                    # a narrow parameter is still a whole stack word
                    if ui != ind or not (t and (_size(t) == 4 or konst and _size(t) in (1, 2)) and t not in FLT and not _is_float(val, types)):
                        stop = "condstore" if ui != ind else ("narrow:%s" % t) if not (t and _size(t) == 4) else "float"
                        break       # a conditional store, a float or a narrow word: not an argument this rule can spell
                    need[off] = (i, t, val, n, off)
                    i -= 1
                    continue
            if CALLNAME.search(u) or VCALL.search(u) or (u.strip() and ui < ind) or re.match(r"^\s*(?:\w+:\s*$|case\b|default\b|do\b)", u):
                stop = "call" if CALLNAME.search(u) or VCALL.search(u) else "label" if re.match(r"^\s*\w+:\s*$", u) else \
                    "outdent" if u.strip() and ui < ind else "case"
                break
            if FLOW.search(u):
                crossed.add(i)      # g6t928: a branch between the store and the call (the store still dominates the call)
            i -= 1
        gs = RAWK.get((j, nm)) or {}
        if konst and stop in ("call", "label", "outdent", "case", "top") and any(v is None for v in need.values()):
            # g6t957: a word the draft never stores here but the game stores from a register holding a proven literal
            for off in [o for o, v in need.items() if v is None]:
                kv = kconst(g, gs[off], SRC.get((gs[off], off))) if off in gs else None
                if kv is None and off in gs and SRC.get((gs[off], off)) is not None:
                    # argfill's tracer: an own parameter still in its register (or a callee-saved copy of it)
                    d = af.value(g, gs[off], SRC[(gs[off], off)])
                    own = af._own(text)
                    sk = _spell_desc(d, text) if d else None
                    if sk:
                        need[off] = (None, sk[1], sk[0], None, off)
                        continue
                    if own and d is not af.UNK and d and d[0] == "param" and d[1] < len(own[0]):
                        pn = own[0][d[1]]
                        if pn != "this" and not re.search(r"(?<![\w.>])%s\s*(?:(?:[-+*/|&^]|<<|>>)?=(?!=)|\+\+|--)" % re.escape(pn), text[own[2]:]):
                            need[off] = (None, own[1][d[1]], pn, None, off)
                            continue
                if kv is None:
                    if stats is not None and off in gs:
                        d = af.value(g, gs[off], SRC.get((gs[off], off))) if SRC.get((gs[off], off)) is not None else "nosrc"
                        kd = "kd:" + (d[0] if isinstance(d, tuple) else str(d))
                        if isinstance(d, tuple) and d[0] == "ld":
                            kd += ":" + (d[2][0] if isinstance(d[2], tuple) else str(d[2]))
                        stats[kd] = stats.get(kd, 0) + 1
                    break
                need[off] = (None, "s32", str(kv) if kv < 0x10000 else "-%d" % (0x100000000 - kv) if kv >= 0xFFFF0000 else "0x%X" % kv, None, off)
            if stats is not None and all(v is not None for v in need.values()):
                stats["konst"] = stats.get("konst", 0) + 1
        if slots and any(v is None for v in need.values()):
            # g6t957: the slot local itself (m2c's name for the memory word [sp,#K]) when the draft stores it somewhere
            # before the call (in both arms of an if, before a label, before another call): its value at the call is
            # the word the callee reads; the stores stay
            for off in [o for o, v in need.items() if v is None]:
                sn = "sp%X" % off
                t = decl.get(sn)
                if not t or t in FLT or _size(t) not in (1, 2, 4) or not any(
                        (_slot_store(lines[q], decl, adecl, rdecl) or ("",))[0] == sn for q in range(j)):
                    break
                need[off] = (None, t, sn, None, off)
            if stats is not None and all(v is not None for v in need.values()):
                stats["slotpass"] = stats.get("slotpass", 0) + 1
        if any(v is None for v in need.values()):
            if stats is not None:
                stats["nostore"] = stats.get("nostore", 0) + 1
                stats["ns:" + stop] = stats.get("ns:" + stop, 0) + 1
                stats.setdefault("_ex", []).append((m.group(1), stop, j, i, lines[j].strip()[:100], lines[i].strip()[:100] if i >= 0 else "", nint, len(kinds), RAWN.get((j, nm))))
            continue
        got = [need[o] for o in sorted(need)]
        taken, ok = {x[0] for x in got}, True
        got_l = [x for x in got if x[0] is not None]
        for si, t, val, n, off in got:
            if si is None:
                continue            # g6t957: a proven literal, no draft store moves
            ids = set(re.findall(r"[A-Za-z_]\w*", val))
            memread = "M2C_FIELD(" in val or "[" in val or "->" in val or re.search(r"\*\(", val)
            if CALLNAME.search(val) or any(re.search(r"\b%s\b" % x[3], val) for x in got_l) or re.search(r"\b%s\b" % n, lines[j]) or (nm and memread):
                ok = _why(stats, 'valcall')
            if any(si < q for q in crossed) and (memread or not all(i_ in types or re.fullmatch(r"[su](?:8|16|32)|M2C_UNK\w*|int|uint|void", i_) or i_[:1].isdigit() for i_ in ids)):
                ok = _why(stats, 'crossval')          # across a branch only a literal or locals nothing in between assigns
            for q in range(si + 1, j):
                u = lines[q]
                if q in taken or not u.strip() or u.strip().startswith("//"):
                    continue
                if any(re.search(r"\b%s\b\s*(?:(?:[-+*/|&^]|<<|>>)?=(?!=)|\+\+|--)" % re.escape(i_), u) for i_ in ids if not i_[:1].isdigit()):
                    ok = _why(stats, 'idassign')
                    break
                if q in crossed or (FLOW.search(u) and any(si < c_ for c_ in crossed)):
                    if re.search(r"\b%s\b" % n, u):
                        ok = _why(stats, 'slotinflow')
                        break
                    continue
                a = re.match(r"^\s*([A-Za-z_]\w*) = ", u)
                if re.search(r"\b%s\b" % n, u) or (a and a.group(1) in ids) or (not a and not re.match(r"^\s*M2C_FIELD\(.*\) = ", u)) or \
                        (memread and (re.match(r"^\s*(?:M2C_FIELD\(|\*|\w+\[|\w+->)", u) or ".Set(" in u)):
                    ok = _why(stats, 'between')
                    break
            for q in range(j + 1, len(lines)):      # the slot's next use is a new store (or none): this one fed the call
                u = lines[q]
                if re.search(r"\b%s\b" % n, u):
                    s3 = _slot_store(u, decl, adecl, rdecl)
                    if s3 and s3[0] == n and not re.search(r"\b%s\b" % n, s3[3]):
                        if s3[1] != off:
                            continue        # another word of the same object: look on
                    else:
                        ok = _why(stats, 'readafter')
                    break
            if not ok:
                break
        if not ok and slots and all(x[0] is None or (x[3] in decl and decl[x[3]] and x[3] == "sp%X" % x[4]) for x in got):
            # g6t957 (slots): the stores stay where they are and the call passes the slot locals (a slot read after
            # the call, a value with a call in it, a store with code between)
            got = [x if x[0] is None else (None, x[1], x[3], None, x[4]) for x in got]
            ok = True
            if stats is not None:
                stats["slotkeep"] = stats.get("slotkeep", 0) + 1
        if not ok:
            if stats is not None:
                stats["unsafe"] = stats.get("unsafe", 0) + 1
            continue
        plans[(j, nm)] = (op, pspan, pname, got)
    byname = {}
    if len({j for j, _ in plans}) != len(plans):
        return text             # two calls of one line both gain arguments: not spelled
    plans = {j: p for (j, _), p in plans.items()}
    for j, p in plans.items():
        if p[2]:
            byname.setdefault(p[2], []).append(j)
    protos = {}
    for name, js in byname.items():
        n = len(re.findall(r"(?<![\w.>])%s\(" % re.escape(name), text))
        if n != 1 + len(js) or len({len(plans[j][3]) for j in js}) != 1:
            for j in js:
                del plans[j]
            if stats is not None:
                stats["othersite"] = stats.get("othersite", 0) + 1
        else:
            protos[name] = [x[1] for x in plans[js[0]][3]]
    if not plans:
        return text
    if stats is not None:
        stats["filled"] = stats.get("filled", 0) + len(plans)
    drop, edits = set(), {}
    for j, (op, pspan, pname, got) in plans.items():
        l = lines[j]
        cl = _close(l, op)
        l = l[:cl] + "".join(", " + x[2] for x in got) + l[cl:]
        if pspan:
            add = "".join(", " + x[1] for x in got)
            l = l[:pspan[1]] + (add if l[pspan[0]:pspan[1]].strip() else add[2:]) + l[pspan[1]:]
        edits[j] = l
        drop.update(x[0] for x in got)
    out = []
    for i, l in enumerate(lines):
        if i in drop:
            continue
        l = edits.get(i, l)
        pm = re.match(r'^(extern "C" [^;(]*?\b(\w+)\()(.*)\);$', l)
        if pm and pm.group(2) in protos and pm.group(3).strip() != "...":
            l = "%s%s%s);" % (pm.group(1), pm.group(3), "".join(", " + t for t in protos[pm.group(2)]))
        out.append(l)
    res = "\n".join(out)
    for n in decl:        # a local with no use left: its declaration goes too
        if not re.search(r"(?<!\w)%s\b(?!;)" % n, res):
            res = re.sub(r"^\s*[^\n;]*\b%s;[^\n]*\n" % n, "", res, count=1, flags=re.M)
    return res


def absorb(text):
    """write-only scalar locals that follow a local whose address is passed on are that object's further words (the
    game stores them for the callee; in C they are dead stores to unrelated variables and armcc drops them):
    'spJ = v;' -> 'M2C_FIELD(&spK, T *, J-K) = v;' and the declaration of spJ goes.  The run stops at the first
    slot that is read, has its own address taken, is an array, or lies MAXWORDS words past spK."""
    lines = text.split("\n")
    wo = write_only(lines)
    if not wo:
        return text
    decl = {}
    for l in lines:
        m = DECL.match(l)
        if m and m.group(2) not in ("return", "goto"):
            decl[m.group(3)] = None if m.group(3) in decl else (m.group(2), m.group(4), m.group(1))
    order = sorted((int(n[2:], 16), n) for n in decl if decl[n])
    member, grow = {}, {}
    for x, (k, n) in enumerate(order):
        t, arr, ind = decl[n]
        sz = _size(t)
        if n in wo or n in member or sz not in (1, 2, 4):
            continue
        if arr:         # 'T spK[n];' (an object already): the write-only words after it extend it
            a = re.fullmatch(r"\[(\d+)\]", arr)
            if not a:
                continue
            end = sz * int(a.group(1))
        else:
            if not any(("&" + n) in l and re.search(r"&%s\b" % n, l) for l in lines):
                continue
            end = sz
        got = end
        for j, m in order[x + 1:]:
            if m not in wo or decl[m][1] or not _size(decl[m][0]) or j - k >= 4 * MAXWORDS or j < k + end or decl[m][2] != ind:
                break       # (same indent = declared in the same scope: a block-scoped base cannot hold outer words)
            member[m] = (n, j - k)
            got = max(got, j - k + _size(decl[m][0]))
        if arr and got > end:
            grow[n] = (got + sz - 1) // sz
    if not member:
        return text
    names = "|".join(sorted(member, key=len, reverse=True))
    tok = re.compile(r"M2C_FIELD\(&(%s), ([^,()]+?) ?\*, %s\)|(?<![\w.&])(%s)\b" % (names, OFF, names))
    out = []

    def word(base, t, rel):
        if base in grow:        # an array base is rewritten here (rewrite() only grows scalars)
            bt, sz = decl[base][0], _size(decl[base][0])
            return "%s[%d]" % (base, rel // sz) if t == bt and rel % sz == 0 else "M2C_FIELD(%s, %s *, 0x%X)" % (base, t, rel)
        return "M2C_FIELD(&%s, %s *, 0x%X)" % (base, t, rel)
    for l in lines:
        m = DECL.match(l)
        if m and m.group(3) in member:
            continue
        if m and m.group(3) in grow:
            t = m.group(2)
            out.append("%s%s%s%s[%d];" % (m.group(1), t, "" if t.endswith("*") else " ", m.group(3), grow[m.group(3)]))
            continue

        def sub(m):
            if m.group(1):
                base, rel = member[m.group(1)]
                return word(base, m.group(2).strip(), rel + _int(m.group(3)))
            base, rel = member[m.group(4)]
            return word(base, decl[m.group(4)][0], rel)
        out.append(tok.sub(sub, l))
    return "\n".join(out)


# ---- the same fold for Ghidra-lineage drafts (stack words named by their distance below the entry sp) ----
GDECL = re.compile(r"^(\s*)((?:const )?\w+(?: \*+)?) ?\b([a-z]+Stack_([0-9a-f]+))( ?\[[^\]]*\])?;$")
GSIZE = {"undefined4": 4, "uint": 4, "int": 4, "float": 4, "f32": 4, "u32": 4, "s32": 4, "ulong": 4, "long": 4,
         "undefined2": 2, "ushort": 2, "short": 2, "u16": 2, "s16": 2,
         "undefined1": 1, "undefined": 1, "byte": 1, "char": 1, "bool": 1, "u8": 1, "s8": 1, "sbyte": 1, "uchar": 1}


def _gsize(t):
    t = t.replace("const ", "").strip()
    return 4 if t.endswith("*") else GSIZE.get(t, 0)


def absorb_ghidra(text):
    """'undefined4 uStack_50; undefined4 uStack_4c; .. uStack_4c = b; f(&uStack_50);' -> 'undefined4 uStack_50[2]; ..
    uStack_50[1] = b; f(&uStack_50[0]);' (three floats: Vec3).  A member is a scalar local that is only ever assigned
    and lies above an address-passed 4-byte local with nothing but such members between them."""
    lines = text.split("\n")
    decl, dup = {}, set()
    for i, l in enumerate(lines):
        m = GDECL.match(l)
        if m and m.group(2) not in ("return", "goto"):
            if m.group(3) in decl:
                dup.add(m.group(3))
            decl[m.group(3)] = (m.group(2), int(m.group(4), 16), m.group(5), i, m.group(1))
    if len(decl) < 2:
        return text
    state = {}
    for n, (t, off, arr, di, ind) in decl.items():
        st = "unused"
        for i, l in enumerate(lines):
            if i == di or n not in l or not re.search(r"\b%s\b" % n, l):
                continue
            m = re.match(r"^\s*%s = (.*);$" % n, l)
            if m and not re.search(r"\b%s\b" % n, m.group(1)):
                st = "wo" if st == "unused" else st
            elif re.search(r"&%s\b" % n, l):
                st = "esc"
            elif st != "esc":
                st = "read"
        state[n] = "arr" if arr else ("dup" if n in dup else st)
    order = sorted(decl, key=lambda n: -decl[n][1])          # ascending address
    objs, member = {}, {}
    for x, n in enumerate(order):
        t, off, arr, di, ind = decl[n]
        if state[n] != "esc" or _gsize(t) != 4:
            continue
        end = 4
        for m in order[x + 1:]:
            rel = off - decl[m][1]
            sz = _gsize(decl[m][0])
            if state[m] != "wo" or not sz or rel < end or rel + sz > 4 * MAXWORDS or decl[m][4] != ind:
                break       # (same indent = same scope, as in absorb)
            member[m] = (n, rel)
            end = rel + sz
        if end > 4:
            objs[n] = (end + 3) // 4
    if not objs:
        return text
    vec = set()
    for n, words in objs.items():
        ms = [m for m in member if member[m][0] == n]
        if words == 3 and decl[n][0] in ("float", "f32") and all(decl[m][0] in ("float", "f32") and member[m][1] % 4 == 0 for m in ms):
            vec.add(n)
    names = "|".join(sorted(list(objs) + list(member), key=len, reverse=True))
    tok = re.compile(r"(&?)(?<![\w.])(%s)\b" % names)
    out = []
    for i, l in enumerate(lines):
        m = GDECL.match(l)
        if m and m.group(3) in member:
            continue
        if m and m.group(3) in objs:
            n = m.group(3)
            t = decl[n][0]
            out.append("%sVec3 %s;" % (m.group(1), n) if n in vec else "%s%s%s%s[%d];" % (m.group(1), t, "" if t.endswith("*") else " ", n, objs[n]))
            continue

        def sub(m):
            amp, n = m.group(1), m.group(2)
            if n in objs:
                if n in vec:
                    return "%s%s.x" % (amp, n)
                return "%s%s[0]" % (amp, n)
            base, rel = member[n]
            if base in vec:
                return "%s.%s" % (base, "xyz"[rel // 4])
            if decl[n][0] == decl[base][0] and rel % 4 == 0:
                return "%s[%d]" % (base, rel // 4)
            return "*(%s *)((u8 *)%s + %d)" % (decl[n][0], base, rel)
        out.append(tok.sub(sub, l))
    res = "\n".join(out)
    return _hdr(res, "Vec3.h") if vec else res


RECORDS_NEW = [False]       # --new-records: also records whose header is not in include/ yet (written there, local only)
HDRS = {}


def typed(text):
    """g6t928: the array form of a stack object as the typed record of its callee (stackagg.from_array) when include/
    has that Unk_Rec header (headers travel by git: batch jobs and drafters only use known ones)"""
    if not re.search(r"^\s+\w+ sp[0-9A-F]+\[\d+\];$", text, re.M):
        return text
    try:
        _argfill()
        import stackagg
        new, h = stackagg.from_array(text, known_only=not RECORDS_NEW[0])
    except Exception:
        return text
    for k, v in h.items():
        if RECORDS_NEW[0] and not (stackagg.INC / k).is_file():
            (stackagg.INC / k).write_text(v, encoding="utf-8")
        HDRS[k] = v
    return new


def variants(text):
    """[(label, text)] the distinct rewrites of one m2c draft"""
    return [(lab, typed(t)) for lab, t in _variants(text)]


def _variants(text):
    out, seen = [], {text}
    if "Stack_" in text:
        try:
            t = absorb_ghidra(text)
        except Exception:
            t = text
        try:        # g6t957: Ghidra drafts too lose the game's literal / parameter stack words
            k = stackargs_game(text, konst=True)
        except Exception:
            k = text
        return ([("stkobjgh", t)] if t != text else []) + ([("stkargk", k)] if k != text else [])
    if "sp" not in text or not re.search(r"^\s*[\w *]+\bsp[0-9A-F]+;$", text, re.M):
        if re.search(r"^\s+(?:\w+ sp[0-9A-F]+\[\d+\]|Unk_Rec\w+ rec_[0-9A-F]+);$", text, re.M) and "Stack_" not in text:
            try:        # g6t928: only folded objects left: the argument words a fold took for a part of one
                t = stackargs_game(text)
            except Exception:
                t = text
            out = [("stkargg", t)] if t != text else []
        else:
            t = text
        try:            # g6t957: the game's stack words stored from proven literal registers (no slot local needed)
            k = stackargs_game(t, konst=True) if "Stack_" not in text else t
        except Exception:
            k = t
        return out + ([("stkargk", k)] if k not in (t, text) else [])

    def add(lab, fn):
        try:
            t = fn()
        except Exception:
            return None
        if t not in seen:
            seen.add(t)
            out.append((lab, t))
        return t
    arg = add("stkarg", lambda: stackargs(text)) or text
    add("stkobj", lambda: rewrite(absorb(text)))
    add("stkobjn", lambda: rewrite(text))
    if arg != text:
        add("stkboth", lambda: rewrite(absorb(arg)))
    # g6t928: the stack-argument count read at the game's bl site (slot locals used elsewhere, branches between the
    # store and the call, nested calls), alone, after the stkarg rule, and after argfill's proven register arguments
    garg = add("stkargg", lambda: stackargs_game(text)) or text
    if arg != text:
        garg = add("stkarga", lambda: stackargs_game(arg)) or garg
    try:
        fl = _argfill().fill(text, True, None, True)
    except Exception:
        fl = text
    if fl != text and stackargs_game(fl) != fl:     # only when the filled call then gains its stack words too
        add("stkargf", lambda: stackargs_game(fl))
    if garg != text:
        add("stkgobj", lambda: rewrite(absorb(garg)))
    add("stkargk", lambda: stackargs_game(garg, konst=True))     # g6t957: + words stored from proven literal registers
    sl = stackargs_game(text, konst=True, slots=True)               # g6t957: + the slot locals passed, their stores kept
    if sl != stackargs_game(text, konst=True):
        add("stkargs", lambda: sl)
    if fl != text:          # g6t957: argfill's register arguments, then the stack words (only when the last step changed it)
        try:
            f1 = stackargs_game(fl)
            fk = stackargs_game(f1, konst=True)
        except Exception:
            f1 = fk = fl
        if fk != f1:
            add("stkargfk", lambda: fk)
    return out


def main():
    import argparse
    here = os.path.dirname(os.path.abspath(__file__))
    sys.path.insert(0, here)
    ap = argparse.ArgumentParser()
    ap.add_argument("outdir")
    ap.add_argument("--where", nargs="*", default=[])
    ap.add_argument("--where-file", default="")
    ap.add_argument("--sample", type=int, default=0)
    ap.add_argument("--seed", type=int, default=917)
    ap.add_argument("--judge", action="store_true", help="judge the candidates (both games, aligned)")
    ap.add_argument("--offer", action="store_true", help="judge and offer the best candidate per row (keep rule C + guard)")
    ap.add_argument("--jobs", type=int, default=4)
    ap.add_argument("--only", default="", help="comma list of labels to keep (e.g. stkobjgh)")
    ap.add_argument("--new-records", action="store_true", help="g6t928: array-form objects become typed records also when the Unk_Rec header is new: written to include/ (commit the ones OUTDIR/headers.txt lists for kept rows, merge, then offer)")
    ap.add_argument("--skip-dir", action="append", default=[], help="an earlier OUTDIR: candidates with the same text there are not written or judged again")
    a = ap.parse_args()
    RECORDS_NEW[0] = a.new_records
    import workscope
    t0 = time.time()
    want = set(a.where)
    if a.where_file:
        want |= {l.split("\t")[0].strip() for l in open(a.where_file) if l.strip()}
    rows = []
    for r in csv.DictReader(open(BEST), delimiter="\t"):
        if want:
            if r["where"] not in want:
                continue
        elif r["status"] != "differ" or not workscope.in_work_scope(r["where"]):
            continue
        try:
            src = open(r["path"]).read()
        except OSError:
            continue
        vs = variants(src)
        if a.only:
            vs = [x for x in vs if x[0] in a.only.split(",")]
        if a.skip_dir:
            stem = os.path.basename(r["path"])[:-4]
            old = set()
            for d in a.skip_dir:
                for lab in ("stkarg", "stkobj", "stkobjn", "stkboth", "stkobjgh", "stkobjg", "stkargg", "stkarga", "stkargf", "stkgobj"):
                    try:
                        old.add(open(os.path.join(d, "%s__%s.cpp" % (stem, lab))).read())
                    except OSError:
                        pass
            vs = [x for x in vs if x[1] not in old]
        if vs:
            rows.append((r, vs))
    if a.sample and len(rows) > a.sample:
        random.Random(a.seed).shuffle(rows)
        rows = rows[:a.sample]
    os.makedirs(a.outdir, exist_ok=True)
    n = 0
    with open(os.path.join(a.outdir, "list.tsv"), "w") as f:
        for r, vs in rows:
            stem = os.path.basename(r["path"])[:-4]
            for lab, t in vs:
                p = os.path.join(a.outdir, "%s__%s.cpp" % (stem, lab))
                open(p, "w").write(t)
                f.write("%s\t%s\t%s\t%s\n" % (r["where"], lab, p, r["aligned"]))
                n += 1
    open(os.path.join(a.outdir, "headers.txt"), "w").write("".join(k + "\n" for k in sorted(HDRS)))
    print("rows %d, candidates %d, record headers %d -> %s (%.1f s)" % (len(rows), n, len(HDRS), a.outdir, time.time() - t0), flush=True)
    if a.judge or a.offer:
        judge(rows, a)


def judge(rows, a):
    """judge every candidate on both games (bestof.judge_pool, one batch from the main process), print the better-rate
    per label, write OUTDIR/judged.tsv; --offer offers the best candidate of each row under keep rule C + the guard"""
    import bestof
    t0 = time.time()
    items, meta = [], []
    for r, vs in rows:
        for lab, t in vs:
            m = re.search(r"^//! (\S+) (\S+)", t, re.M)
            items.append((r["where"], m.group(2) if m else r["where"], t))
            meta.append((r, lab))
    got = bestof.judge_pool(items, "stkobj", workers=a.jobs)
    tab = bestof.table()
    stat, per = {}, {}
    with open(os.path.join(a.outdir, "judged.tsv"), "w") as f:
        f.write("where\tlabel\tstatus\twords\taligned\tkept_words\tkept_aligned\tbetter\n")
        for (r, lab), g in zip(meta, got):
            st = stat.setdefault(lab, [0, 0, 0, 0])
            st[0] += 1
            if not g or g[1] not in ("differ", "match", "match?"):
                st[1] += 1
                f.write("%s\t%s\t%s\t\t\t%s\t%s\t0\n" % (r["where"], lab, g[1] if g else "none", r["diffs"], r["aligned"]))
                continue
            al = bestof.ALIGNED.get((g[0], bestof._key(g[4])))
            old = tab.get(r["where"])
            ok = bool(old) and bestof.keeps(old, "stkobj", g[1], g[2], al)
            if ok:
                st[2] += 1
                if al is not None and str(old.get("aligned", "")).isdigit():
                    st[3] += int(old["aligned"]) - al
                per.setdefault(r["where"], []).append((g[1], g[2], al, g + (al,)))
            f.write("%s\t%s\t%s\t%s\t%s\t%s\t%s\t%d\n" % (r["where"], lab, g[1], g[2], al, r["diffs"], r["aligned"], ok))
    for lab, st in sorted(stat.items()):
        print("%-8s candidates %d, no verdict %d, better %d (%.1f%%), aligned closer %d" % (lab, st[0], st[1], st[2], 100.0 * st[2] / max(1, st[0]), st[3]))
    print("rows with a better candidate %d of %d (judge %.1f s)" % (len(per), len(rows), time.time() - t0), flush=True)
    if a.offer:
        picks = [p for p in (bestof.pick_close(tab[w], cs, "stkobj") for w, cs in per.items()) if p]
        kept = bestof.offer(picks, "stkobj") if picks else 0
        print("offered %d, kept %s (%.1f s); refusals %s" % (len(picks), kept, time.time() - t0, dict(getattr(bestof, "REASONS", {}))))


if __name__ == "__main__":
    main()
