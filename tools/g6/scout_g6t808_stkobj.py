"""scout_g6t808_stkobj (g6t808, rule:content): m2c's under-sized stack objects, sized from the GAME frame.

g6t808 frame census (13,318 work-scope differ rows): the game's 'sub sp' is larger than ours in 1,824 rows; they hold
109.6k aligned (32 percent) and 27.0k of the 56k instructions the game is longer by. 1,203 of them are m2c drafts. m2c
names a stack object by the game's sp offset and declares its first word only ('s32 sp40;' then 'f(&sp40)' for an
object the callee fills): for armcc the object is 4 bytes, so the frame is short, every later sp offset is off and the
callee writes out of bounds (a port bug as well). 666 rows have 1,379 such objects.

The game function gives each object's extent: the next sp offset the game uses (add rX, sp, #k / [sp, #k]), the next
declared spK, else the frame end ('sub sp, sp, #F'). An address-taken scalar 'T spK;' whose extent is larger than T
becomes 'T spK[extent / sizeof(T)];' with '&spK' -> 'spK' (the same T *) and any other use 'spK[0]' (framefit's edit,
here per object and from the game's layout, not one frame delta for every local). No type is invented: the words keep
the type the draft gave the first one; a real class type is a later, separate step.
Labels: soa (every object), so1 (the largest alone), so2 (all but the largest).
  python3 -I tools/g6/scout_g6t808_stkobj.py FILE...     # print the frame and the objects
"""
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))

ORIGIN, LABEL = "scout_g6t808_stkobj", "so"
_MARK = re.compile(r"^//! (?:(\w+):)?0x([0-9A-Fa-f]+) (\w+)", re.M)
_GAME = {}
SZ = {"s32": 4, "u32": 4, "f32": 4, "float": 4, "int": 4, "uint": 4, "s16": 2, "u16": 2, "s8": 1, "u8": 1, "s64": 8,
      "u64": 8, "M2C_UNK": 4, "M2C_UNK32": 4}
NUM = r"(0x[0-9a-f]+|\d+)"
DECL = re.compile(r"^([ \t]+)([A-Za-z_]\w*(?:[ \t]*\*+)?)[ \t]*\b(sp([0-9A-F]+))(?:[ \t]*\[(\d+)\])?;[ \t]*\n", re.M)
MAXOBJ = 0x400      # a larger gap is a buffer whose element type we do not know


def _where(text):
    m = _MARK.search(text)
    if not m:
        return None
    return ("%s:0x%s" % (m.group(1), m.group(2))) if m.group(1) else "0x" + m.group(2)


def frame_of(lines):
    """(F, offsets) of disassembly LINES: the prologue's 'sub sp, sp, #F' and every sp offset the function uses"""
    f, offs = 0, set()
    for t in lines[:14]:
        m = re.match(r"sub sp, sp, #" + NUM, t)
        if m:
            f = int(m.group(1), 0)
            break
    for t in lines:
        for m in re.finditer(r"\[sp(?:, #" + NUM + r")?\]", t):
            offs.add(int(m.group(1), 0) if m.group(1) else 0)
        m = re.match(r"add \w+, sp, #" + NUM, t)
        if m:
            offs.add(int(m.group(1), 0))
        if re.match(r"mov \w+, sp$", t):
            offs.add(0)
    return f, offs


def game_frame(where):
    """frame_of the game function; (0, set()) when unknown. Cached per where."""
    if where in _GAME:
        return _GAME[where]
    out = (0, set())
    try:
        import match
        image, addr, main = match.locate(where)
        mod = image.name[:-4] if image.name.endswith(".cro") else image.name
        ent = match.functable.table().get(mod, {}).get(main)
        if ent is not None and 0 < ent[1] < 1 << 16:
            d = match.disasm(image.bytes(addr, ent[1]), addr)
            out = frame_of([str(d[o]) for o in sorted(d)])
    except (Exception, SystemExit):    # match.locate exits on a where it can not place
        out = (0, set())
    _GAME[where] = out
    return out


def body_start(text):
    i = text.rfind('\nextern "C"')
    j = text.find("{", i if i >= 0 else 0)
    return j if j >= 0 else len(text)


def objects(text, frame):
    """[(name, K, type, count, extra bytes)] of the under-sized address-taken stack words of TEXT's last function"""
    f, offs = frame
    if not f:
        return []
    b = body_start(text)
    body = text[b:]
    decls = [(m.group(3), int(m.group(4), 16), re.sub(r"\s+", "", m.group(2)), m.group(5)) for m in DECL.finditer(body)]
    marks = offs | {k for _, k, _, _ in decls} | {f}
    out = []
    for name, k, typ, dim in decls:
        if dim is not None or k >= f:
            continue
        sz = 4 if typ.endswith("*") else SZ.get(typ)
        if not sz:
            continue
        ext = min(o for o in marks if o > k) - k
        if ext <= sz or ext % sz or ext > MAXOBJ:
            continue
        if not re.search(r"&\s*%s\b" % name, body):
            continue
        out.append((name, k, typ, ext // sz, ext - sz))
    return out


def _fix_addr(rest, n):
    """&n -> n (array decay); every other use of n -> n[0]"""
    tok = "\0ADDR\0"
    s = re.sub(r"&\s*%s\b" % re.escape(n), tok, rest)
    s = re.sub(r"(?<![\w.>])%s\b(?!\s*\[)" % re.escape(n), n + "[0]", s)
    return s.replace(tok, n)


def apply(text, objs):
    b = body_start(text)
    head, body = text[:b], text[b:]
    for name, k, typ, count, _ in objs:
        m = next((x for x in DECL.finditer(body) if x.group(3) == name), None)
        if m is None:
            continue
        rest = _fix_addr(body[:m.start()] + body[m.end():], name)
        t = m.group(2).rstrip()
        body = rest[:m.start()] + "%s%s %s[%d];\n" % (m.group(1), t, name, count) + rest[m.start():]
    return head + body


def variants(text):
    if "M2C_FIELD" not in text:
        return []
    where = _where(text)
    objs = objects(text, game_frame(where)) if where else []
    if not objs:
        return []
    out, seen = [], {text}

    def add(label, sel):
        if sel:
            new = apply(text, sel)
            if new not in seen:
                seen.add(new)
                out.append((label, new))
    add("soa", objs)
    if len(objs) > 1:
        big = max(objs, key=lambda o: o[4])
        add("so1", [big])
        add("so2", [o for o in objs if o is not big])
    return out


def main():
    for f in sys.argv[1:]:
        text = Path(f).read_text(encoding="utf-8", errors="replace")
        fr = game_frame(_where(text))
        print(f, "game frame 0x%X" % fr[0], "offsets", " ".join("%X" % o for o in sorted(fr[1])))
        for name, k, typ, count, extra in objects(text, fr):
            print("  %s: %s -> %s %s[%d] (+%d bytes)" % (name, typ, typ, name, count, extra))
        print("  labels", [l for l, _ in variants(text)])


if __name__ == "__main__":
    main()
