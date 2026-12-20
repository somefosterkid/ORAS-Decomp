"""scout_g6t211 (FAR pattern scout, DllField slice): source rewrites for FAR drafts, a variant source for
quirkfix.variants (as scout_g6t159). Classes found on 44 sampled DllField rows (samp: difflib of game vs draft asm):
  sparr    m2c names a stack object by its first slot (s32 spC;) and writes the rest through the scalar's
           address (M2C_FIELD(&spC, T, 4..N)): armcc keeps a 4-byte local, drops or misplaces the other stores and
           the frame shrinks. -> one array big enough for every field (s32 spC[N]; &spC -> spC, spC -> spC[0]).
           Skipped when another spY lies inside the object (m2c split it twice).
  unarg    a leading 's32 unused' parameter (regfix/argfill shift) that the body never reads, while the game reads
           r0 as the object: the parameter dropped so arg0/param_1 takes r0 again.
  spfill   m2c stack slots whose address is taken (out-structs, __aeabi_vec_ctor arrays) declared as one word:
           grown to the next slot or the game's frame ('sub sp, sp, #N'), so the frame and offsets are the game's.
  gfill    the same for Ghidra's *Stack_XX / local_XX (offsets below the entry sp; the top one up to the game's
           pushed registers). Rare: Ghidra usually declares every word.
variants(text) lists each class alone and the combination; the judge keeps only closer ones.
  python3 -I tools/g6/scout_g6t211.py --rescore [--all] [--anyrow] [WHERE...]   # DllField FAR rows (--all: every
           module; --anyrow: every differ/error bestof row, MID and NEAR too, not only the fartriage FAR list)
  sign     Ghidra/m2c narrow loads with the wrong signedness (ldrh for the game's ldrsh, ldrb for ldrsb): when the
           game's function has only signed (or only unsigned) loads of a width, the draft's derefs of that width
           follow it (game words read once per where through match.locate + functable).
  python3 -I tools/g6/scout_g6t211.py WHERE...                         # print the variants
"""
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))

_SPF = re.compile(r"M2C_FIELD\(&(sp[0-9A-F]+(?:_\d+)?), ([^,()]+(?:\([^()]*\))?[^,()]*), (0x[0-9A-Fa-f]+|\d+)\)")
_SIZE = {"s8": 1, "u8": 1, "s16": 2, "u16": 2, "s64": 8, "u64": 8, "f64": 8, "M2C_UNK8": 1, "M2C_UNK16": 2,
         "M2C_UNK64": 8}


def _tsize(t):
    """byte size of the object a M2C_FIELD pointer type points at ('s32 *' -> 4, 'u8 **' -> 4, 'u16 *' -> 2)"""
    t = t.strip()
    if t.count("*") != 1 or "(" in t:
        return 4                      # a pointer to a pointer / function pointer: one word
    return _SIZE.get(t[:-1].strip(), 4)


def _spoff(name):
    return int(re.match(r"sp([0-9A-F]+)", name).group(1), 16)


def _arrayize(text, n, typ, cnt):
    """the scalar stack slot n declared as typ n[cnt]: &n -> n, every other use n -> n[0]"""
    text = re.sub(r"&%s\b(?!\[)" % n, "\x00", text)
    text = re.sub(r"(?<![\w\x00])%s\b(?![\w\[])" % n, n + "[0]", text)
    text = re.sub(r"(?m)^([ \t]+)[A-Za-z_]\w*(?: \*+)? %s\[0\];[ \t]*$" % n,
                  lambda m: "%s%s %s[%d];" % (m.group(1), typ, n, cnt), text, count=1)
    return text.replace("\x00", n)


def _decls(text):
    return dict((m.group(2), m.group(1))
                for m in re.finditer(r"(?m)^[ \t]+([A-Za-z_]\w*(?: \*+)?) (sp[0-9A-F]+);[ \t]*$", text))


def sparr(text):
    ext = {}
    for m in _SPF.finditer(text):
        off = int(m.group(3), 0)
        ext[m.group(1)] = max(ext.get(m.group(1), 0), off + _tsize(m.group(2)))
    if not ext:
        return text
    decls = _decls(text)
    allsp = {n: _spoff(n) for n in decls}
    for n, e in sorted(ext.items()):
        if n not in decls:
            continue
        typ = decls[n]
        esz = 8 if typ.strip() in ("s64", "u64", "f64") else 4
        if e <= esz:
            continue
        lo = _spoff(n)
        if any(lo < o < lo + e for k, o in allsp.items() if k != n and not k.startswith(n + "_")):
            continue                  # another slot inside the object: m2c split it, leave it
        if esz == 4 and typ.strip() not in ("s32", "u32", "f32", "M2C_UNK", "M2C_UNK32") and "*" not in typ:
            typ = "s32"
        text = _arrayize(text, n, typ, (e + esz - 1) // esz)
    return text


_MARK = re.compile(r"^//! (?:(\w+):)?0x([0-9A-Fa-f]+) (\w+)", re.M)   # g6t218: code.bin markers have no module


def _where(m):
    return ("%s:0x%s" % (m.group(1), m.group(2))) if m.group(1) else "0x" + m.group(2)


def unarg(text):
    m = _MARK.search(text)
    if not m:
        return text
    fn = m.group(3)
    for d in re.finditer(r"\b%s\((s32|int|undefined4) (unused\d*), " % re.escape(fn), text):
        lb = text.find("{", d.end())
        semi = text.find(";", d.end())
        if lb < 0 or (0 <= semi < lb):
            continue                  # a declaration, not the definition
        body = text[lb:]
        if re.search(r"\b%s\b" % d.group(2), body):
            return text
        return text[:d.start(1)] + text[d.end():]
    return text


_GAME = {}
_LD = re.compile(r"^ldr(s?)([bh])(?:eq|ne|cs|cc|hs|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le|al)?\b")


def _game_narrow(where):
    """{'sb': n, 'b': n, 'sh': n, 'h': n}: the game's narrow loads in the function (ARM only; {} when unknown)"""
    if where in _GAME:
        return _GAME[where]
    out = {}
    try:
        import match
        image, addr, main = match.locate(where)
        mod = image.name[:-4] if image.name.endswith(".cro") else image.name
        ent = match.functable.table().get(mod, {}).get(main)
        if ent is not None and ent[2] == "arm" and 0 < ent[1] < 1 << 16:
            out = {"sb": 0, "b": 0, "sh": 0, "h": 0, "frame": None, "pushed": 0}
            for k, v in enumerate(match.disasm(image.bytes(addr, ent[1]), addr).values()):
                m = _LD.match(str(v))
                if m:
                    out[m.group(1) + m.group(2)] += 1
                f = re.match(r"sub sp, sp, #(0x[0-9a-f]+|\d+)$", str(v))
                if f and k < 12 and out["frame"] is None:
                    out["frame"] = int(f.group(1), 0)
                p = re.match(r"(v?)push \{([^}]*)\}$", str(v))
                if p and k < 8:
                    out["pushed"] += (8 if p.group(1) else 4) * len(p.group(2).split(","))
    except Exception:       # noqa: a where the judge cannot place: no hint
        out = {}
    _GAME[where] = out
    return out


# narrow load spellings: (Ghidra deref casts, m2c M2C_FIELD types) per (signed?, width)
_SPELL = {("s", "h"): ("short", "s16"), ("", "h"): ("ushort", "u16"), ("s", "b"): ("sbyte", "s8"), ("", "b"): ("byte", "u8")}
_FROM = {("s", "h"): ("ushort|undefined2|u16", "u16"), ("", "h"): ("short|s16", "s16"),
         ("s", "b"): ("char|byte|undefined1|u8", "u8"), ("", "b"): ("sbyte|s8|signed char", "s8")}


def sign(text):
    """narrow loads given the signedness the game uses: when the game has only signed (or only unsigned) loads of a
    width, every deref of that width in the draft takes the game's signedness (Ghidra '*(T *)', m2c M2C_FIELD)."""
    m = _MARK.search(text)
    if not m or not re.search(r"\*\((?:char|byte|undefined1|u8|s8|sbyte|short|ushort|undefined2|u16|s16) \*\)|"
                              r"M2C_FIELD\([^;]*?, [su](?:8|16) \*, ", text):
        return text
    g = _game_narrow(_where(m))
    if not g or "h" not in g:
        return text
    fn = m.group(3)
    i = text.find(fn + "(", m.end())
    while i >= 0 and 0 <= text.find(";", i) < text.find("{", i):
        i = text.find(fn + "(", i + 1)
    if i < 0:
        return text
    head, body = text[:i], text[i:]
    for w in ("h", "b"):
        for s in ("s", ""):
            other = "" if s else "s"
            if g[s + w] and not g[other + w]:
                gh, mc = _SPELL[(s, w)]
                fg, fm = _FROM[(s, w)]
                body = re.sub(r"\*\((?:%s) \*\)" % fg, "*(%s *)" % gh, body)
                body = re.sub(r"(M2C_FIELD\((?:[^;]*?), )%s \*, " % fm, lambda k: k.group(1) + mc + " *, ", body)
    if "sbyte" in body and not re.search(r"\bsbyte;", head):
        head = head.rstrip("\n") + "\ntypedef signed char sbyte;\n"
    if "ushort" in body and not re.search(r"\bushort\b", head):
        head = head.rstrip("\n") + "\ntypedef u16 ushort;\n"
    if "byte *" in body and not re.search(r"\bbyte;", head):
        head = head.rstrip("\n") + "\ntypedef u8 byte;\n"
    return head + body


def spfill(text):
    """m2c stack slots whose address is taken, grown to the next slot (or the game's frame size from its
    'sub sp, sp, #N'): out-parameter structs and arrays m2c declared as one word"""
    m = _MARK.search(text)
    if not m or not re.search(r"&sp[0-9A-F]+\b", text):
        return text
    decls = _decls(text)
    if not decls:
        return text
    g = _game_narrow(_where(m))
    if not g or not g.get("frame"):
        return text
    offs = sorted((_spoff(n), n) for n in decls)
    ext = {}
    for mm in _SPF.finditer(text):
        ext[mm.group(1)] = max(ext.get(mm.group(1), 0), int(mm.group(3), 0) + _tsize(mm.group(2)))
    for i, (lo, n) in enumerate(offs):
        if not re.search(r"&%s\b" % n, text):
            continue
        hi = offs[i + 1][0] if i + 1 < len(offs) else g["frame"]
        typ = decls[n].strip()
        esz = 8 if typ in ("s64", "u64", "f64") else 4
        gap = hi - lo
        if gap <= esz or gap > 0x400 or gap % esz or ext.get(n, 0) > gap:
            continue
        if esz == 4 and typ not in ("s32", "u32", "f32", "M2C_UNK", "M2C_UNK32") and "*" not in typ:
            typ = "s32"
        text = _arrayize(text, n, typ, gap // esz)
    return text


_GSZ = {"undefined1": 1, "byte": 1, "char": 1, "bool": 1, "undefined2": 2, "short": 2, "ushort": 2,
        "undefined4": 4, "uint": 4, "int": 4, "float": 4, "undefined8": 8, "double": 8, "longlong": 8, "ulonglong": 8}
_GDECL = re.compile(r"(?m)^[ \t]+(\w+(?: \*+)?) (\w*Stack_([0-9a-f]+)|local_([0-9a-f]+))( \[(\d+)\])?;[ \t]*$")


def gfill(text):
    """Ghidra stack variables whose address is taken (or arrays), grown to the next variable above them (or the
    game's pushed registers): Ghidra declares only the words the function itself touches of an out-struct"""
    m = _MARK.search(text)
    if not m or "Stack_" not in text and "local_" not in text:
        return text
    vs = []
    for d in _GDECL.finditer(text):
        typ, name = d.group(1).strip(), d.group(2)
        off = int(d.group(3) or d.group(4), 16)
        esz = 4 if "*" in typ else _GSZ.get(typ)
        cnt = int(d.group(6)) if d.group(6) else 0
        vs.append((off, name, typ, esz, cnt))
    if not vs:
        return text
    g = None
    for off, name, typ, esz, cnt in sorted(vs, reverse=True):
        if not esz or not (cnt or re.search(r"&%s\b" % name, text)):
            continue
        if g is None:
            g = _game_narrow(_where(m))
            if not g or "pushed" not in g or g["frame"] is None:
                return text
        above = [o for o, *_ in vs if o < off]
        hi = max(above) if above else g["pushed"]
        gap = off - hi
        size = esz * (cnt or 1)
        if gap <= size or gap > 0x400 or gap % esz:
            continue
        if cnt:
            text = re.sub(r"\b%s \[%d\];" % (name, cnt), "%s [%d];" % (name, gap // esz), text, count=1)
        elif esz == 4:
            text = _arrayize(text, name, typ, gap // 4)
    return text


ORIGIN, LABEL = "scout211", "s211"
EDITS = [("sparr", sparr), ("unarg", unarg), ("sign", sign), ("spfill", spfill), ("gfill", gfill)]


def variants(text):
    """[(label, new text)]: each class alone, then all together (labels joined with +)."""
    out, seen, cur, labs = [], {text}, text, []
    for lab, ed in EDITS:
        try:
            new = ed(text)
        except (ValueError, re.error):
            continue
        if new not in seen:
            seen.add(new)
            out.append((LABEL + lab, new))
        nc = ed(cur)
        if nc != cur:
            cur = nc
            labs.append(lab)
    if len(labs) > 1 and cur not in seen:
        out.append((LABEL + "+".join(labs), cur))
    return out


def main():
    import os
    if "--land" in sys.argv:            # the scout matches into src/ (paths printed for landlint / record.py)
        import loopfix
        loopfix.land(ORIGIN)
        return
    if "--rescore" in sys.argv:
        import farfix
        wk = [int(a[7:]) for a in sys.argv if a.startswith("--jobs=")]
        only = [a for a in sys.argv[1:] if not a.startswith("--")]
        farfix.rescore(wk[0] if wk else len(os.sched_getaffinity(0)), 0, set(only) or None, every=True, src=sys.modules[__name__],
                       prefix=None if "--all" in sys.argv else "DllField:",
                       why="*" if "--anyrow" in sys.argv else "regsched")   # --anyrow: every differ/error row
        return
    import bestof
    for w in sys.argv[1:]:
        if w.startswith("--"):
            continue
        row = bestof.get(w)
        if row:
            for lab, new in variants(Path(row["path"]).read_text(errors="replace")):
                print("=====", lab)
                i = new.find("\n{") if "\n{" in new else len(new) - 1800
                print(new[max(0, i - 300):][:1800])


if __name__ == "__main__":
    main()
