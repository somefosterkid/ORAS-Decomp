"""subbase (g6t300): a sub-object's address kept in a register, a quirkfix variant source.

The game often keeps the address of a member sub-object in a callee-saved register and reaches its fields from
there (add r4, r5, #0x400; add r4, r4, #0x318; strd r0, r1, [r4, #8]; ldr r0, [r4, #4]), where our drafts fold
every offset into the access (str r0, [r5, #0x720]; str r1, [r5, #0x724]). armcc keeps the base only when the
source names it: a block-scoped local pointer to the sub-object (Sub* s = &o->sub; s->a ..), which is also how an
inlined member function of the sub-object reads (probe: tools/g6/probe_specs/subbase.py: rawlocal / subptr give
the game's add + strd shape, raw / member / an inline helper fold the offsets). A u64 field through the kept base
is one strd; through base+offset it is add + stm.
  sbK     the run of statements reaching B+C for C in [K, next base) wrapped in a block with a local base
          { T sbN = B + K; .. *(T *)(sbN + C-K) .. } (m2c: { s8 *sbN = &M2C_FIELD(B, s8 *, K); M2C_FIELD(sbN, T, C-K) })
  sball   every sbK at once
K comes from the game's code (cached per function): add rD, rN, #K (two adds into one register summed: offsets past
the 8-bit rotated immediate) and the pre-indexed writeback forms ldr/str rD, [rN, #K]!. The local keeps B's own type
(an integer draft local stays an integer, a byte pointer a byte pointer; other pointer types are skipped), so the
landing passes (landlint rawoff -> typed members) see the same shapes as before.
  python3 -I tools/g6/subbase.py count
  python3 -I tools/g6/subbase.py probe WHERE...
  python3 -I tools/g6/subbase.py --rescore [--jobs=N] [WHERE...]
  python3 -I tools/g6/subbase.py --land
"""
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
ORIGIN = "subbase"
LABEL = "subbase:"
MAXK = 12
NUM = r"(0x[0-9a-fA-F]+|\d+)"
GSITE = re.compile(r"\(((?:const )?[A-Za-z_]\w*(?: [A-Za-z_]\w*)?\s*\*+)\s*\)\s*\(([A-Za-z_]\w*) \+ " + NUM + r"\)")
MSITE = re.compile(r"M2C_FIELD\(([A-Za-z_]\w*), ([^,()]+), " + NUM + r"\)")
INTS = {"int", "uint", "undefined4", "u32", "s32", "long", "ulong", "unsigned int", "unsigned long"}
BYTEP = {"char", "undefined", "undefined1", "byte", "u8", "s8", "uchar", "signed char", "unsigned char"}
REG = r"(r\d+|ip|lr|sb|sl|fp)"
ADD = re.compile(r"^add " + REG + ", " + REG + ", #" + NUM + "$")
WB = re.compile(r"^(?:ldr|str)\w* \w+, \[" + REG + ", #" + NUM + r"\]!$")
_GAME = {}
KEEPS = ("str", "cmp", "cmn", "tst", "teq", "b", "push", "stm", "vstr", "vcmp", "vmrs", "pld")
STARTS = 3


def game_bases(where):
    """sorted base offsets K the game's code forms in a register (None: function unknown)"""
    if where in _GAME:
        return _GAME[where]
    out = None
    try:
        import match
        image, addr, main = match.locate(where)
        mod = image.name[:-4] if image.name.endswith(".cro") else image.name
        ent = match.functable.table().get(mod, {}).get(main)
        if ent is not None and ent[2] == "arm" and 0 < ent[1] < 1 << 16:
            ks, live = set(), {}
            for t in [str(x) for _, x in sorted(match.disasm(image.bytes(addr, ent[1]), addr).items())]:
                m = ADD.match(t)
                if m and m.group(2) not in ("sp", "pc"):
                    k = int(m.group(3), 0)
                    if m.group(1) == m.group(2) and m.group(1) in live:     # add r4, r5, #0x400 .. add r4, r4, #0x318
                        ks.discard(live[m.group(1)])
                        k += live[m.group(1)]
                    ks.add(k)
                    live[m.group(1)] = k
                    continue
                m = WB.match(t)
                if m:
                    ks.add(int(m.group(2), 0))
                op, _, rest = t.partition(" ")
                if op.startswith("bl"):
                    for r in ("r0", "r1", "r2", "r3", "ip", "lr"):
                        live.pop(r, None)
                elif not op.startswith(KEEPS):
                    live.pop(rest.split(",")[0].strip(), None)
            out = sorted(k for k in ks if 4 <= k < 0x10000)
    except (Exception, SystemExit):       # noqa: BLE001 - an unlocatable where: no candidates
        out = None
    _GAME[where] = out
    return out


def _decl(text, b):
    """('int'|'bytep'|'m2c', type text) of B's declaration, None when unusable"""
    lines = text.split("\n")
    body = next((i for i, l in enumerate(lines) if l.startswith("{")), None)
    if body is not None:        # g6t716 (g6t695): the function's own header and body, not the callee prototypes above it
        h = body - 1
        while h > 0 and "(" not in lines[h] and body - h < 6:
            h -= 1
        text = "\n".join(lines[max(h, 0):])
    m = re.search(r"(?:^|[(,;{]\s*)((?:const )?[A-Za-z_]\w*(?: [A-Za-z_]\w*)?)\s*(\*?)\s*\b" + b + r"\s*[;,)=\[]",
                  text, re.M)
    if not m:
        return None
    t = m.group(1).strip()
    if not m.group(2) and t in INTS:
        return t
    if m.group(2) and t in BYTEP:
        return t + " *"
    return None


def _sites(line):
    """[(start, end, kind, base, type, offset)] of the field sites of a line"""
    out = [(m.start(), m.end(), "g", m.group(2), m.group(1), int(m.group(3), 0)) for m in GSITE.finditer(line)]
    out += [(m.start(), m.end(), "m", m.group(1), m.group(2), int(m.group(3), 0)) for m in MSITE.finditer(line)]
    return sorted(out)


def _plan(text, bases):
    """[(K, base var, first line, last line, decl type, kind)] of the wrappable runs"""
    lines = text.split("\n")
    body = next((i for i, l in enumerate(lines) if l.startswith("{")), None)
    if body is None:
        return lines, []
    per = {}
    for i in range(body + 1, len(lines)):
        if lines[i].lstrip().startswith("#"):
            continue
        for s in _sites(lines[i]):
            per.setdefault((s[3], s[2]), []).append((i, s[5]))
    plans = []
    for (b, kind), occ in sorted(per.items()):
        ty = "s8 *" if kind == "m" else _decl(text, b)
        if ty is None:
            continue
        for j, k in enumerate(bases):
            end = next((x for x in bases[j + 1:] if x > k), k + 0x1000)
            hit = [i for i, c in occ if k <= c < end]
            if len(hit) < 2:
                continue
            hit = sorted(set(hit))
            for h in range(min(STARTS, len(hit) - 1)):
                p = _run(lines, body, b, hit[h], hit[-1])
                if p:
                    plans.append((k, end, b, p[0], p[1], ty, kind, len(hit) - h))
                    q = _run(lines, body, b, p[0] - 1, p[1]) if p[0] - 1 > body and \
                        lines[p[0] - 1].rstrip().endswith(";") else None
                    if q:                   # the statement before too (an inlined member's call that comes first)
                        plans.append((k, end, b, q[0], q[1], ty, kind, len(hit) - h))
    return lines, plans


def _run(lines, body, b, a, z):
    """(first, last) line of a wrappable run from line a to (at least) line z, None when it is not one"""
    d = 0
    for i in range(a, len(lines)):
        d += lines[i].count("{") - lines[i].count("}")
        if d < 0 or (i == a and lines[i].lstrip().startswith("}")):
            return None
        if i >= z and d == 0:
            z = i
            break
    else:
        return None
    prev = next((lines[i].strip() for i in range(a - 1, body, -1) if lines[i].strip()), "{")
    if not prev.endswith((";", "{", "}", ":")):
        return None
    for i in range(a, z + 1):
        if re.search(r"(?<![=!<>])\b" + b + r"\s*(?:[-+*/|&^]?=(?!=)|\+\+|--)", lines[i]) or \
                re.search(r"(?:\+\+|--)\s*" + b + r"\b", lines[i]):
            return None
    return a, z


def _apply(lines, plans):
    lines = list(lines)
    used = set()
    for n, (k, end, b, a, z, ty, kind, _) in enumerate(plans):
        if any(not (z < u0 or a > u1) for u0, u1 in used):
            continue                    # overlapping runs: the first listed wins
        used.add((a, z))
        v = "sb%d" % n
        for i in range(a, z + 1):
            ss = [s for s in _sites(lines[i]) if s[3] == b and s[2] == kind and k <= s[5] < end]
            ln = lines[i]
            for st, en, kd, _, t, c in reversed(ss):
                rep = ("(%s)(%s + 0x%X)" % (t, v, c - k)) if kd == "g" else ("M2C_FIELD(%s, %s, 0x%X)" % (v, t, c - k))
                ln = ln[:st] + rep + ln[en:]
            lines[i] = ln
        ind = re.match(r"\s*", lines[a]).group(0)
        decl = ("s8 *%s = &M2C_FIELD(%s, s8 *, 0x%X);" % (v, b, k)) if kind == "m" else \
            ("%s %s = %s + 0x%X;" % (ty, v, b, k) if not ty.endswith("*") else "%s%s = %s + 0x%X;" % (ty, v, b, k))
        lines[a] = ind + "{ " + decl + " " + lines[a].lstrip()
        lines[z] = lines[z] + " }"
    return "\n".join(lines)


def variants(text):
    m = re.search(r"^//! (\S+)", text, re.M)
    ks = game_bases(m.group(1)) if m else None
    if not ks:
        return []
    try:
        lines, plans = _plan(text, ks)
    except (RecursionError, re.error, IndexError, ValueError):
        return []
    if not plans:
        return []
    plans = sorted(set(plans), key=lambda p: (-p[7], p[3], p[0]))[:MAXK]
    out, seen = [], {text}
    for p in plans:
        new = _apply(lines, [p])
        if new not in seen:
            seen.add(new)
            out.append((LABEL + "sb%X%s@%d" % (p[0], p[2], p[3]), new))
    if len(plans) > 1:
        for lab, order in (("sball", plans), ("sblate", sorted(plans, key=lambda p: (-p[3], p[0])))):
            new = _apply(lines, order)      # greedy: non-overlapping runs, most sites / latest start first
            if new not in seen:
                seen.add(new)
                out.append((LABEL + lab, new))
    return out


EDITS = []


def main():
    a = sys.argv[1:]
    if a and a[0] == "count":
        import bestof
        import collections
        c = collections.Counter()
        for w, r in bestof.table().items():
            if r["status"] not in ("differ", "error"):
                continue
            try:
                t = Path(r["path"]).read_text(errors="replace")
            except OSError:
                continue
            v = variants(t)
            c["drafts"] += bool(v)
            c["variants"] += len(v)
        print(dict(c))
    elif a and a[0] == "probe":
        import bestof
        import difflib
        for w in a[1:]:
            t = Path(bestof.get(w)["path"]).read_text(errors="replace")
            for lab, new in variants(t):
                print("#####", w, lab)
                print("".join(difflib.unified_diff(t.splitlines(1), new.splitlines(1), n=0)))
    elif "--land" in a:
        import loopfix
        loopfix.land(ORIGIN)
    elif "--rescore" in a:
        import farfix
        import poolsize
        wk = [int(x[7:]) for x in a if x.startswith("--jobs=")]
        only = {x for x in a if not x.startswith("--")}
        farfix.rescore(wk[0] if wk else poolsize.workers(150, share=0.25), 0, only or None, why="*",
                       src=sys.modules[__name__])


if __name__ == "__main__":
    main()
