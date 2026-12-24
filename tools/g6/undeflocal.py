#!/usr/bin/env python3
"""undeflocal (g6t1161): stack words an m2c draft READS but never writes (undefined behaviour in the port), put right.

Census 12-22: 580 of 21.9k differ rows (45.7k of the 244k aligned) read one. The game tells which kind each word is:
  home  the slot of an argument register pushed at entry (push {r0-r11, lr} / {r1, ...}): the word IS the parameter
        (207 rows). uhome: spK -> the parameter that travels in that register (floats travel in s0.., 64-bit in even pairs)
  obj   a word behind '&spB' that a callee fills through the pointer (307 rows). uobj: spB and every word up to spK are ONE
        object: Vec2f / Vec3 / Vec4 when all fields are floats, else a record header Unk_Rec<size>_<callee>.h
        (stackagg.py's names and rules; a word nobody names is a field too). A float argument types its word f32.
undefined(text) -> [(name, type, uses)] is the check itself. variants(text) -> [(label, text, {header: text})].
  python3 -I tools/g6/undeflocal.py census [OUT.tsv]              # rows of best.tsv with undefined reads, by kind
  python3 -I tools/g6/stackagg.py --undef --rows FILE [--offer]   # judge the rewrites
"""
import collections
import csv
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import stackagg  # noqa: E402

MAXSPAN = 0x40
_CM = re.compile(r"//[^\n]*|/\*.*?\*/", re.S)
_DECL = re.compile(r"^[ \t]+([A-Za-z_][\w \*]*?[ \*])(sp[0-9A-F]+)[ \t]*(\[[^\]]*\])?;", re.M)
_WR = re.compile(r"\s*(\.\w+\s*)?(\[[^\]]*\]\s*)?([-+*/|&^%]|<<|>>)?=(?!=)|\s*(\+\+|--|\.)")
_SIG = re.compile(r'^(?:extern "C" )?[\w:\* ]+?[ \*]+(\w+)\((.*)\)[ \t]*\{[ \t]*$', re.M)
VEC = {2: ("Vec2f", "Vec2f.h", "xy"), 3: ("Vec3", "Vec3.h", "xyz"), 4: ("Vec4", "MathTypes.h", "xyzw")}


def undefined(text):
    """[(name, type, reads)] of the scalar stack locals that are read, never assigned and never passed by address"""
    t = _CM.sub("", text)
    out = []
    for m in _DECL.finditer(t):
        if m.group(3):
            continue
        n, reads, ok = m.group(2), 0, True
        for u in re.finditer(r"\b%s\b" % n, t):
            if m.start() <= u.start() < m.end():
                continue
            pre = t[max(0, u.start() - 12):u.start()]
            if (re.search(r"&\s*\(?\s*$", pre) and not re.search(r"&&\s*$", pre)) or re.search(r"(\+\+|--)$", pre) \
                    or _WR.match(t, u.end()):
                ok = False
                break
            reads += 1
        if ok and reads:
            out.append((n, m.group(1).strip(), reads))
    return out


def _nregs(s):
    n = 0
    for p in s.strip("{} ").split(","):
        q = re.match(r"\s*[a-z]+(\d+)-[a-z]+(\d+)", p)
        n += int(q.group(2)) - int(q.group(1)) + 1 if q else 1
    return n


def homes(ins):
    """({sp offset: register number} of the argument registers pushed at entry, frame size)"""
    ev = []
    for t in ins[:60]:
        m = re.match(r"(v?push) (\{.*\})", t)
        if m:
            wide = 2 if m.group(1) == "vpush" and "d" in m.group(2) else 1
            ev.append((4 * wide * _nregs(m.group(2)), m.group(2) if m.group(1) == "push" else ""))
            continue
        m = re.match(r"sub sp, sp, #(\S+)", t)
        if m:
            ev.append((int(m.group(1), 0), ""))
        elif re.match(r"(bl|blx|b|bx|pop)\b", t):
            break
    out, off = {}, 0
    for n, regs in reversed(ev):
        for i, r in enumerate(x.strip() for x in regs.strip("{}").split(",") if regs):
            if r in ("r0", "r1", "r2", "r3"):
                out[off + 4 * i] = int(r[1])
        off += n
    return out, off


def param_regs(params):
    """{register number: parameter index}; None when a parameter is not a plain scalar / pointer"""
    out, r = {}, 0
    for i, p in enumerate(params):
        p = p.strip()
        if p in ("", "void"):
            continue
        m = re.match(r"(?:const )?([\w:]+(?: int| char| short)?)\s*(\**)", p)
        if not m:
            return None
        ty, star = m.group(1), m.group(2) or ("*" if "*" in p else "")
        if star:
            pass
        elif ty in ("f32", "float", "f64", "double"):
            continue
        elif ty in ("s64", "u64"):
            r += r & 1
            if r < 4:
                out[r] = i
            r += 2
            continue
        elif ty not in stackagg.SIZE and ty not in ("s32", "u32", "int", "uint", "bool", "s16", "u16", "s8", "u8", "M2C_UNK32"):
            return None
        if r < 4:
            out[r] = i
        r += 1
    return out


def _drop_decl(body, name):
    return re.sub(r"^[ \t]+[A-Za-z_][\w \*]*?[ \*]%s;[ \t]*(?:/\*[^\n]*\*/)?[ \t]*\n" % name, "", body, count=1, flags=re.M)


def fix_home(text, hm, und):
    """the undefined words that are argument slots -> the parameters (its type is the word's when the body never named it)"""
    m = _SIG.search(text)
    if not m:
        return text
    ps = [p.strip() for p in m.group(2).split(",")]
    regs = param_regs(ps)
    if not regs:
        return text
    body, sig = text[m.end():], m.span(2)
    n0 = 0
    for n, ty, _ in und:
        r = hm.get(int(n[2:], 16))
        if r is None or r not in regs:
            continue
        i = regs[r]
        pm = re.match(r"(.*?)\b(\w+)$", ps[i])
        if not pm:
            continue
        pty, pn = pm.group(1).strip(), pm.group(2)
        same = pty.replace(" ", "") == ty.replace(" ", "")
        used = re.search(r"\b%s\b" % pn, body)
        if not same and "*" not in pty and "*" not in ty and pty in stackagg.SIZE and ty in stackagg.SIZE \
                and stackagg.SIZE[pty] != stackagg.SIZE[ty]:
            continue                                # another width: the game reads part of the slot
        if not same and not used and not re.search(r"M2C_FIELD\(\(?%s\b" % n, body):   # the word's own uses give the type
            ps[i] = ("%s%s" if ty.endswith("*") else "%s %s") % (ty, pn)
        body = re.sub(r"\b%s\b" % n, pn, _drop_decl(body, n))
        n0 += 1
    return text[:sig[0]] + ", ".join(ps) + text[sig[1]:m.end()] + body if n0 else text


def _float_arg(head, body, name):
    """True when NAME is passed by value where the callee's extern takes an f32"""
    for m in re.finditer(r"\b([A-Za-z_]\w*)\(([^;{}]*?)\b%s\b\s*[,)]" % name, body):
        args, d = 0, 0
        for c in m.group(2):
            d += (c in "([") - (c in ")]")
            args += c == "," and d == 0
        if d:
            continue
        e = re.search(r"\b%s\(([^;{}]*)\);" % re.escape(m.group(1)), head)
        if e:
            ps = e.group(1).split(",")
            if args < len(ps) and re.match(r"\s*(f32|float)\s*\w*\s*$", ps[args]):
                return True
    return False


def fix_objects(text, und, skip, only=None):
    """(text, headers): the object behind the nearest escaped local takes every word up to the undefined one"""
    b = stackagg.body_start(text)
    if not b:
        return text, {}
    text = re.sub(r"(\bsp[0-9A-F]+(?:\[\d+\])?;)[ \t]*/\* compiler-managed \*/", r"\1", text)
    head, body = text[:b], text[b:]
    loc = {k: v[:4] + (4,) + v[5:] if v[1] == "M2C_UNK32" and v[3] is None else v for k, v in stackagg.locals_of(body).items()}
    esc = stackagg.escapes(body, loc)
    ends = {}
    for n, _, _ in und:
        if n not in loc or n in skip or n in esc or loc[n][4] is None:
            continue
        a = loc[n][0]
        es = [e for e in esc if loc[e][0] < a <= loc[e][0] + MAXSPAN and loc[e][4]]
        if es:
            e = max(es, key=lambda x: loc[x][0])
            if only is None or e == only:
                ends[e] = max(ends.get(e, 0), a + loc[n][4])
    hdrs, incs = {}, []
    undn = {n for n, _, _ in und}
    for e, end in sorted(ends.items()):
        lo = loc[e][0]
        for m in stackagg._FLD.finditer(body):      # the farthest field the draft names through the object
            if m.group(1) == e and "&" in body[m.start():m.start() + 12]:
                end = max(end, lo + int(m.group(4), 0) + (4 if m.group(3) else stackagg.SIZE.get(m.group(2).strip(), 4)))
        inner = sorted((v[0], k) for k, v in loc.items() if lo <= v[0] < end)
        if any(k != e and k in esc for _, k in inner):
            continue
        flds, pos, bad = [], lo, False               # [(offset, C type, count, local or None)]
        for a, k in inner:
            while pos < a:
                z = 4 if pos % 4 == 0 and a - pos >= 4 else 1
                flds.append([pos - lo, "u32" if z == 4 else "u8", None, None]); pos += z
            v = loc[k]
            if pos != a or v[4] is None:
                bad = True
                break
            ty = stackagg.CANON.get(v[1], v[1]) + (" " + v[2] if v[2] else "")
            if k in undn and v[4] == 4 and not v[2] and _float_arg(head, body, k):
                ty = "f32"
            flds.append([a - lo, "s32" if ty == "M2C_UNK32" else ty, v[3], k]); pos = a + v[4]
        while not bad and pos < end:
            flds.append([pos - lo, "u32", None, None]); pos += 4
        if bad or len(flds) < 2:
            continue
        at = {f[0]: f for f in flds}
        acc = re.compile(r"M2C_FIELD\(&%s, (\w+(?: ?\*+)?) \*, (0x[0-9A-Fa-f]+|\d+)\)" % e)
        types = collections.defaultdict(set)
        for m in acc.finditer(body):
            types[int(m.group(2), 0)].add(m.group(1).strip())
        for o, ts in types.items():                  # a word only read through the object: its own type
            if o in at and at[o][3] is None and len(ts) == 1:
                t = next(iter(ts))
                if (4 if "*" in t else stackagg.SIZE.get(t)) == 4 and at[o][1] == "u32":
                    at[o][1] = t
        named = [f for f in flds if f[3] or f[0] in types]
        if len(flds) in VEC and flds[-1][0] == 4 * len(flds) - 4 and all(f[1] == "f32" for f in named) and len(named) >= 2:
            ty, hname, fn = VEC[len(flds)]
            names = {f[0]: fn[i] for i, f in enumerate(flds)}
            for f in flds:
                f[1] = "f32"
            if hname != "Vec3.h" and not (stackagg.INC / hname).is_file():
                continue
        else:
            m = re.fullmatch(r"(?:sub|f|FUN)_(?:(\w+?)_)?([0-9A-Fa-f]{8})", esc[e][0][1])
            if not m:
                continue
            tag = (m.group(1) + "_" if m.group(1) and m.group(1) != "main" else "") + m.group(2).upper()
            ty = "Unk_Rec%d_%s" % (pos - lo, tag)
            hname, g = ty + ".h", ty.upper() + "_H"
            names = {f[0]: "m_%X" % f[0] for f in flds}
            ht = ("#ifndef %s\n#define %s\n\n#include \"types.h\"\n\n"
                  "// g6t1161 (tools/g6/undeflocal.py): the %d-byte stack object %s fills through its pointer argument; the caller\n"
                  "// reads the fields after the call. Field types are the caller's; the name and the meanings are unknown.\n"
                  "struct %s {\n%s};\n\n#endif\n") % (g, g, pos - lo, esc[e][0][1], ty, "".join(
                      "    %s%s%s%s;\n" % (f[1], "" if f[1].endswith("*") else " ", names[f[0]], "[%d]" % f[2] if f[2] else "") for f in flds))
            p = stackagg.INC / hname
            if p.is_file():
                have = [re.sub(r"\s+", "", x) for x in re.findall(r"^    [^\n;/]+;", p.read_text(encoding="utf-8"), re.M)]
                if have != [re.sub(r"\s+", "", x) for x in re.findall(r"^    [^\n;/]+;", ht, re.M)]:
                    continue                         # another caller typed this record differently
            else:
                hdrs[hname] = ht
        var = "rec_" + e[2:]
        if re.search(r"\b%s\b" % var, body):
            continue
        dm = re.search(r"^(    |\t)[A-Za-z_][\w \*]*?[ \*]%s(\[\d+\])?;[ \t]*$" % e, body, re.M)
        if not dm:
            continue
        body = body[:dm.start()] + "%s%s %s;" % (dm.group(1), ty, var) + body[dm.end():]
        for f in flds:
            if f[3] and f[3] != e:
                body = re.sub(r"^[ \t]+[A-Za-z_][\w \*]*?[ \*]%s(\[\d+\])?;[ \t]*\n" % f[3], "", body, count=1, flags=re.M)

        def field(m):
            o = int(m.group(2), 0)
            return "%s.%s" % (var, names[o]) if o in at and at[o][1].replace(" ", "") == m.group(1).replace(" ", "") and not at[o][2] \
                else m.group(0)
        body = acc.sub(field, body)
        for f in flds:
            if f[3]:
                body = re.sub(r"\b%s\b" % f[3], "%s.%s" % (var, names[f[0]]), body)
        incs.append(hname)
    if not incs:
        return text, {}
    return stackagg._with_includes(head, incs) + body, hdrs


def _ins(text):
    m = stackagg._MARK.search(text)
    if not m:
        return []
    import argspill
    try:
        return argspill.game_ins((m.group(1) + ":" if m.group(1) else "") + "0x" + m.group(2).upper())
    except Exception:  # noqa: a row the tables do not know
        return []


def game_writes(ins, off):
    """True when the game itself stores to [sp, #off] or builds the word by a stm through a stack address: a word m2c
    lost, not a callee's"""
    for i, t in enumerate(ins):
        m = re.match(r"v?str\w*(?:\.\w+)? (.*), \[sp(?:, #(\S+))?\]", t)
        if m and int(m.group(2) or "0", 0) <= off < int(m.group(2) or "0", 0) + (8 if re.match(r"d\d|r\d+, r\d", m.group(1)) else 4):
            return True
        m = re.match(r"(?:add (\w+), sp, #(\S+)|mov (\w+), sp$)", t)
        if m and int(m.group(2) or "0", 0) <= off:
            for u in ins[i + 1:i + 25]:
                k = re.match(r"v?stm\w* %s!?, (\{.*\})" % (m.group(1) or m.group(3)), u)
                if k and int(m.group(2) or "0", 0) + 4 * _nregs(k.group(1)) * (2 if "d" in k.group(1) else 1) > off:
                    return True
    return False


def variants(text, inc=None, ins=None):
    und = undefined(text)
    if not und:
        return []
    ins = _ins(text) if ins is None else ins
    if not ins:
        return []
    hm, size = homes(ins)
    off = {n: int(n[2:], 16) for n, _, _ in und}
    skip = {n for n in off if off[n] in hm or off[n] >= size or game_writes(ins, off[n])}
    out, seen = [], {text}

    def add(label, new, hd):
        if new not in seen:
            seen.add(new); out.append((label, new, hd))
    h = fix_home(text, hm, und)
    o, hd = fix_objects(text, und, skip)
    ho, hd2 = fix_objects(h, undefined(h), skip)
    add("uhobj", ho, hd2); add("uhome", h, {}); add("uobj", o, hd)
    return out


def main():
    a = sys.argv[1:]
    if not a or a[0] != "census":
        raise SystemExit(__doc__)
    out, tot = [], collections.Counter()
    for r in csv.DictReader(open(stackagg.BEST, encoding="utf-8"), delimiter="\t"):
        if r["status"] != "differ" or not r["aligned"]:
            continue
        try:
            text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        und = undefined(text)
        if not und:
            continue
        ins = _ins(text)
        hm, size = homes(ins)
        kinds = {"home" if int(n[2:], 16) in hm else "inarg" if int(n[2:], 16) >= size else "written" if game_writes(ins, int(n[2:], 16))
                 else "obj" for n, _, _ in und}
        for k in kinds:
            tot[k] += 1; tot[k + "_aligned"] += int(r["aligned"])
        tot["rows"] += 1; tot["aligned"] += int(r["aligned"])
        out.append("%s\t%s\t%s\t%s\t%s" % (r["where"], r["aligned"], r["origin"], "+".join(sorted(kinds)), ",".join(n for n, _, _ in und)))
    if len(a) > 1:
        Path(a[1]).write_text("where\taligned\torigin\tkinds\twords\n" + "\n".join(out) + "\n", encoding="utf-8")
    print(dict(tot))


if __name__ == "__main__":
    main()
