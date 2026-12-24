#!/usr/bin/env python3
"""aliascopy (g6t1161): one game struct copy that an m2c draft spells through TWO bases -> one value copy.

m2c lowers 'add rA, rB, #K; ldm rA, {..}; stm rC, {..}' with the first word on the old base and the rest on the alias:
    temp_r0 = p + 0x78;  temp_lr = q + 0xB0;
    M2C_FIELD(q, s32 *, 0xB0) = M2C_FIELD(p, s32 *, 0x78);                              (word 0)
    CopyBlockTo<u32, 7>(.. &M2C_FIELD(temp_lr, s32 *, 4), .. &M2C_FIELD(temp_r0, s32 *, 4));   (words 1-7)
so every copy tool (vec3copy, fpcopy, mtxcopy, stackobj) sees n - 1 words of the object, or none. Here both sides are resolved
through 'T = B + K' to (base, offset); the words of a straight run of moves that keep one offset delta are one copy:
  3 / 4 / 12 / 16 words with float evidence on every typed side   Vec3 / Vec4 / Mtx34 / Mtx44 (shared math types)
  anything else                                                 CopyBlockTo<u32, n> (include/InlineCopy.h: the inlined assignment)
A side made of the draft's own stack scalars is one object of that math type (spK.x ..), or is left alone.
Moves may go through temporaries (all loads, then all stores: ldm / stm) when each temporary is used once.
  python3 -I tools/g6/aliascopy.py scan [OUT]     # drafts of best.tsv it changes
  python3 -I tools/g6/bucketrun.py aliascopy --bucket ALL --where LIST [--offer]
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
ORIGIN, LABEL = "aliascopy", "alc"
MIN = 3
NUM = r"(?:0x[0-9A-Fa-f]+|\d+)"
WORD = {"s32", "u32", "f32", "int", "uint", "float", "undefined4", "M2C_UNK32"}
FLT = {"f32", "float"}
MATH = {3: ("Vec3", "Vec3.h", "xyz"), 4: ("Vec4", "MathTypes.h", "xyzw"), 12: ("Mtx34", "MathTypes.h", None), 16: ("Mtx44", "MathTypes.h", None)}
_F = re.compile(r"M2C_FIELD\(((?:[^(),]|\((?:[^()]|\([^()]*\))*\))+), ([\w]+)((?: ?\*)*) \*, (%s)\)" % NUM)
_CAST = re.compile(r"^\((?:s32|u32|f32|int|float)\) ?")
_ALIAS = re.compile(r"^\s*(\w+) = (?:\([\w ]+\*+\) ?)?\(?(\w+) \+ (%s)\)?;\s*$" % NUM)
_ADDR = re.compile(r"^\s*(\w+) = (?:\([\w ]+\*+\) ?)?&(sp[0-9A-F]+);\s*$")
_ASG = re.compile(r"^\s*([^=;]*[^=!<>;\s]) = ([^=;][^;]*);\s*$")
_CB = re.compile(r"^\s*CopyBlockTo<(\w+), (\d+)>\(\((?:\w+) \*\) ?&?(.+?), \(const \w+ \*\) ?&?(.+?)\);\s*$")
_SP = re.compile(r"sp([0-9A-F]+)")


class Side:
    __slots__ = ("base", "off", "ty", "word")

    def __init__(self, base, off, ty, word=None):
        self.base, self.off, self.ty, self.word = base, off, ty, word       # word: the stack scalar's own name


def side(s, alias):
    s = _CAST.sub("", s.strip())
    m = _F.fullmatch(s)
    if m:
        b, ty, o = m.group(1).strip(), "ptr" if m.group(3) else m.group(2), int(m.group(4), 0)
        q = re.fullmatch(r"\(?(\w+) \+ (%s)\)?" % NUM, b)
        if q:
            b, o = q.group(1), o + int(q.group(2), 0)
        q = re.fullmatch(r"&(sp[0-9A-F]+)", b)
        if q:
            return Side("sp", int(q.group(1)[2:], 16) + o, ty) if ty == "ptr" or ty in WORD else None
        if not re.fullmatch(r"\w+", b) or (ty != "ptr" and ty not in WORD):
            return None
        n = 0
        while b in alias and n < 4:
            b, k = alias[b]
            o += k; n += 1
        return Side(b, o, ty)
    m = re.fullmatch(r"sp([0-9A-F]+)(?:\[(\d+)\])?", s)
    if m:
        return Side("sp", int(m.group(1), 16) + 4 * int(m.group(2) or 0), None, s)
    return None


def moves(lines, i, uses):
    """(end line, moves [(dst Side, src Side, words)], alias lines, alias map) of the straight run starting at line i"""
    alias, temps, out, keep = {}, {}, [], []
    j = i
    while j < len(lines):
        l = lines[j]
        m = _ALIAS.match(l)
        if m and not m.group(1).startswith("sp"):
            if any(m.group(1) in (d.base, s.base) for d, s, _ in out) or m.group(1) in alias or m.group(1) == m.group(2):
                break
            alias[m.group(1)] = (m.group(2), int(m.group(3), 0)); keep.append(j); j += 1
            continue
        m = _ADDR.match(l)
        if m and not m.group(1).startswith("sp"):
            alias[m.group(1)] = ("sp", int(m.group(2)[2:], 16)); keep.append(j); j += 1
            continue
        m = _CB.match(l)
        if m:
            d, s = side(m.group(3), alias), side(m.group(4), alias)
            if not d or not s or m.group(1) not in WORD:
                break
            d.ty = s.ty = m.group(1) if m.group(1) in FLT else None
            out.append((d, s, int(m.group(2)))); j += 1
            continue
        m = _ASG.match(l)
        if not m:
            break
        a, b = m.group(1).strip(), _CAST.sub("", m.group(2).strip())
        if re.fullmatch(r"(?:temp|var)_\w+", a) and uses.get(a) == 3:       # declaration, load, store
            s = side(b, alias)
            if not s:
                break
            temps[a] = s; j += 1
            continue
        d = side(a, alias)
        if not d:
            break
        s = temps.pop(b, None) or side(b, alias)
        if not s:
            break
        out.append((d, s, 1)); j += 1
    if temps:
        return i, [], [], {}
    return j, out, keep, alias


def segments(mv):
    """[(dst base, dst offset, src base, src offset, words, types, [move indexes])] of the maximal one-delta segments"""
    grp = {}
    for k, (d, s, n) in enumerate(mv):
        grp.setdefault((d.base, s.base, d.off - s.off), []).append((d.off, n, k))
    out = []
    for (db, sb, dl), v in grp.items():
        v.sort()
        cur = None
        for o, n, k in v:
            if cur and o == cur[0] + 4 * cur[1]:
                cur[1] += n; cur[2].append(k)
            else:
                cur = [o, n, [k]]
                out.append((db, sb, dl, cur))
    return [(db, c[0], sb, c[0] - dl, c[1], c[2]) for db, sb, dl, c in out if c[1] >= MIN and len(c[2]) >= 2]


def _hit(a, ao, an, b, bo, bn):
    return a == b and ao < bo + 4 * bn and bo < ao + 4 * an


def _fields(n, kind):
    """accessor text of each word of an n-word object: '.x', '.m[r][c]' or '[i]'"""
    if kind in FLT or kind in WORD:
        return ["[%d]" % i for i in range(n)]
    if n in (3, 4):
        return ["." + c for c in "xyzw"[:n]]
    return [".m[%d][%d]" % (i // 4, i % 4) for i in range(n)]


def make_object(body, lo, n, kind):
    """the stack words [lo, lo + 4n) as ONE object spLO of KIND (a math type, or a word type: an array); every use of an inner
    name becomes its field, or the same bits through the object when the draft holds the word as another type. None: refused"""
    acc, el = _fields(n, kind), "f32" if kind not in WORD else kind
    base, hi = "sp%X" % lo, lo + 4 * n
    names = {}
    for m in re.finditer(r"^([ \t]+)([A-Za-z_][\w ]*?[ \*]+)(sp([0-9A-F]+))(?:\[(\d+)\])?;[^\n]*\n", body, re.M):
        k, ty, cnt = int(m.group(4), 16), m.group(2).strip(), int(m.group(5) or 1)
        if k >= hi or k < lo - 256:
            continue
        w = 4 if ty in WORD or ty.endswith("*") else {"u8": 1, "s8": 1, "s16": 2, "u16": 2, "f64": 8, "s64": 8, "u64": 8}.get(ty)
        if k < lo:
            if w is None or k + w * cnt > lo:
                return None                 # a neighbour's array runs into the object
            continue
        if w != 4 or ty.endswith("*") or k % 4 or k + 4 * cnt > hi or m.group(3) in names:
            return None
        names[m.group(3)] = (k, ty, m.group(5) is not None, m)
    if not names:
        return None
    first = min(names.values(), key=lambda v: v[3].start())[3]
    at = first.start()
    for _, _, _, m in sorted(names.values(), key=lambda v: -v[3].start()):
        body = body[:m.start()] + body[m.end():]
    dl = "%s%s @O@%s;\n" % (first.group(1), kind, "[%d]" % n if kind in WORD else "")
    body = body[:at] + dl + body[at:]
    whole = "@O@" if kind in WORD else "&@O@"

    def word(k, ty):
        i = (k - lo) // 4
        return "@O@" + acc[i] if ty == el else "M2C_FIELD(%s, %s *, %s)" % (whole, ty, "0x%X" % (k - lo) if k - lo > 9 else k - lo)

    def fld(m):
        k, o = int(m.group(1), 16), int(m.group(3), 0)
        if not lo <= k < hi:
            return m.group(0)
        if (k + o) % 4 or k + o >= hi:
            raise ValueError("reaches past the object")
        return word(k + o, m.group(2))
    body = re.sub(r"M2C_FIELD\(&sp([0-9A-F]+)(?:\[0\])?, ((?:\w+)(?: ?\*)*) \*, (%s)\)" % NUM, fld, body)

    def use(m):
        nm = "sp" + m.group(2)
        if nm not in names:
            if lo <= int(m.group(2), 16) < hi:
                raise ValueError("a second name")
            return m.group(0)
        k, ty, arr, _ = names[nm]
        amp, ix = m.group(1), m.group(3)
        if arr and ix is None:              # the array by its name: a pointer to its first word
            if ty != el:
                raise ValueError("array of another type")
            return "&@O@" + acc[(k - lo) // 4] if not amp else "&@O@"
        k += 4 * int(ix or 0)
        if amp:
            if ty != el:
                raise ValueError("address of another type")
            return "&@O@" + acc[(k - lo) // 4]
        return word(k, ty)
    body = re.sub(r"(&?)\bsp([0-9A-F]+)\b(?:\[(\d+)\])?", use, body)
    return body.replace("@O@", base).replace("@W%X@" % lo, base)


def rewrite(text, ints=True, only=None):
    """only: the index of the one copy to fold (a wrong object must not cost the row the right copy)"""
    b = text.find("{", text.rfind("\nextern \"C\"")) if "\nextern \"C\"" in text else -1
    lines = text.split("\n")
    first = text[:b].count("\n") + 1 if b > 0 else 0
    uses = {}
    for m in re.finditer(r"\b(?:temp|var)_\w+", text):
        uses[m.group(0)] = uses.get(m.group(0), 0) + 1
    decl = {}
    for m in re.finditer(r"^[ \t]+(\w+) ?\bsp([0-9A-F]+)(?:\[(\d+)\])?;", text, re.M):
        for q in range(int(m.group(3) or 1)):
            decl[int(m.group(2), 16) + 4 * q] = m.group(1)
    incs, n0, objs, seq = set(), 0, {}, 0
    i = first
    while i < len(lines):
        if " = " not in lines[i] and "CopyBlockTo" not in lines[i]:
            i += 1
            continue
        j, mv, keep, alias = moves(lines, i, uses)
        if j <= i:
            i += 1
            continue
        done, new = set(), []
        ind = re.match(r"\s*", lines[i]).group(0)
        for db, do, sb, so, n, ks in segments(mv):
            seq += 1
            if only is not None and seq - 1 != only or _hit(db, do, n, sb, so, n):
                continue
            if any(_hit(d.base, d.off, w, sb, so, n) or _hit(d.base, d.off, w, db, do, n) or _hit(s.base, s.off, w, db, do, n)
                   for k, (d, s, w) in enumerate(mv) if k not in ks):
                continue
            ty = {x.ty for k in ks for x in mv[k][:2] if x.ty}
            sp = [(o, bb) for bb, o in ((db, do), (sb, so)) if bb == "sp"]
            ty |= {decl[o + 4 * z] for o, _ in sp for z in range(n) if o + 4 * z in decl}
            if "ptr" in ty or not ty <= WORD:
                continue                    # a pointer word is 8 bytes in the port: no u32 block
            # m2c's s32 is 'unknown bits': a float access anywhere types the words of a vector-sized copy
            fl = n in MATH and bool(ty & FLT)
            if not fl and not ints:
                continue
            kind = MATH[n][0] if fl else "f32" if ty and ty <= FLT else "s32" if "s32" in ty else "u32"
            if any(_hit("sp", o, n, "sp", o2, n2) and (o, n, kind) != (o2, n2, k2) for o, _ in sp for o2, (n2, k2) in objs.items()):
                continue
            for o, _ in sp:
                objs[o] = (n, kind)
            hx = lambda oo: "0x%X" % oo if oo > 9 else str(oo)
            if fl:
                f = lambda bb, oo: "@W%X@" % oo if bb == "sp" else "M2C_FIELD(%s, %s *, %s)" % (bb, kind, hx(oo))
                new.append("%s%s = %s;" % (ind, f(db, do), f(sb, so)))
                incs.add(MATH[n][1])
            else:
                f = lambda bb, oo: "@W%X@" % oo if bb == "sp" else "&M2C_FIELD(%s, %s *, %s)" % (bb, kind, hx(oo))
                new.append("%sCopyBlockTo<%s, %d>(%s, %s);" % (ind, kind, n, f(db, do), f(sb, so)))
                incs.add("InlineCopy.h")
            done |= set(ks); n0 += 1
        if done:
            src = [q for q in range(i, j) if q not in keep]
            if len(done) != len(mv) and len(src) != len(mv):
                return text                 # through temporaries: line and move do not pair up
            rest = [lines[q] for q in keep] + ([lines[src[x]] for x in range(len(mv)) if x not in done] if len(done) != len(mv) else [])
            lines[i:j] = rest + new
            j = i + len(rest) + len(new)
        i = j
    if not n0:
        return text
    out = "\n".join(lines)
    b0 = out.find("{", out.rfind("\nextern \"C\""))
    head, body = out[:b0], out[b0:]
    for o, (n, kind) in sorted(objs.items()):
        body = make_object(body, o, n, kind)
        if body is None:
            return text
    if "@" in body:
        return text
    out = head + body
    for h in sorted(incs):
        if '#include "%s"' % h not in out:
            out = out.replace('#include "types.h"', '#include "types.h"\n#include "%s"' % h, 1)
    return out


def variants(text):
    out, seen = [], {text}
    for lab, ints, only in [("all", True, None), ("flt", False, None)] + [("one", True, k) for k in range(8)]:
        try:
            new = rewrite(text, ints, only)
        except (IndexError, ValueError):
            continue
        if new not in seen:
            seen.add(new); out.append((lab, new))
    return out


def main():
    a = sys.argv[1:]
    if a[:1] != ["scan"]:
        raise SystemExit(__doc__)
    n = al = 0
    L = []
    for r in csv.DictReader(open(f"{_G6_ROOT}/cache/sweep/best.tsv", encoding="utf-8"), delimiter="\t"):
        if r["status"] != "differ" or not r["aligned"]:
            continue
        try:
            t = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        v = variants(t)
        if v:
            n += 1; al += int(r["aligned"]); L.append((int(r["aligned"]), r["where"]))
    print("aliascopy: %d rows change, aligned %d" % (n, al))
    if len(a) > 1:
        Path(a[1]).write_text("".join(w + "\n" for _, w in sorted(L, reverse=True)), encoding="utf-8")


if __name__ == "__main__":
    main()
