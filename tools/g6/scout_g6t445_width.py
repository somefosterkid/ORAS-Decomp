"""scout_g6t445_width: the width/sign cause of the ALB/ALC buckets (bucketcause, g6t445). In ALC 'width/sign' is 10.8% of
the aligned words; the top block signatures are 'and rX,rY,#0xff' present only in ours (94 blocks) or only in the game
(86), uxth/sxtb/sxth missing in ours (41/39/20 game-only), ldrb vs ldrsb. Two mechanical edits, judged as beam variants:
  wd<k>   drop the k-th redundant narrowing in the body: a '& 0xff' / '& 0xffff' mask, or a (u8)/(byte)/(uchar)/
          (undefined1)/(u16)/(ushort)/(undefined2)/(s8)/(s16)/(char)/(short) cast token (up to 8 sites)
  wdall   drop every '& 0xff' mask
  nt<k>_<t> narrow the k-th plain 32-bit integer local (int/uint/undefined4/s32/u32; not address-taken, not an
          array, up to 5) to s8/u8/s16/u16: the assignment then compiles to the sxtb/uxth the game has
Beam-compatible (variants(text)); python3 -I tools/g6/scout_g6t445_width.py show FILE"""
import re
import sys
from pathlib import Path

ORIGIN = "g6t445_width"
MASK = re.compile(r"\s*&\s*0x(?:ff|FF|ffff|FFFF)\b(?![0-9A-Fa-f])")
CAST = re.compile(r"\(\s*(?:u8|byte|uchar|undefined1|u16|ushort|undefined2|s8|s16|char|short|unsigned char)\s*\)\s*")
LOCAL = re.compile(r"^(\s+)(int|uint|undefined4|s32|u32)(\s+)(\w+)(\s*=[^;]*)?;(.*)$")
NARROW = ("s8", "u8", "s16", "u16")


def _body_range(lines):
    """indexes of the lines inside function bodies (not #defines, static inline helpers, one-line signatures)"""
    return [i for i, l in enumerate(lines)
            if l.startswith((" ", "\t")) and not l.lstrip().startswith(("#", "//", "static inline", "typedef"))]


def _sites(lines):
    out = []
    for i in _body_range(lines):
        for m in list(MASK.finditer(lines[i])) + list(CAST.finditer(lines[i])):
            out.append((i, m.start(), m.end()))
    out.sort()
    return out


def _drop(lines, s):
    i, a, b = s
    l = lines[i]
    new = list(lines)
    new[i] = l[:a] + ("" if MASK.fullmatch(l[a:b]) else "") + l[b:]
    return new


def variants(text):
    lines = text.split("\n")
    out = []
    ss = _sites(lines)
    for n, s in enumerate(ss[:8]):
        out.append(("wd%d" % n, "\n".join(_drop(lines, s))))
    masks = [s for s in ss if MASK.fullmatch(lines[s[0]][s[1]:s[2]])]
    if len(masks) >= 2:
        t = list(lines)
        for s in sorted(masks, reverse=True):
            t = _drop(t, s)
        out.append(("wdall", "\n".join(t)))
    k = 0
    for i in _body_range(lines):
        m = LOCAL.match(lines[i])
        if not m or k >= 5:
            continue
        name = m.group(4)
        rest = "\n".join(lines)
        if re.search(r"&\s*" + re.escape(name) + r"\b(?!\s*[&|^=!<>])", rest) or re.search(r"\b" + re.escape(name) + r"\s*\[", rest):
            continue
        for t in NARROW:
            new = list(lines)
            new[i] = "%s%s%s%s%s;%s" % (m.group(1), t, m.group(3), name, m.group(5) or "", m.group(6))
            out.append(("nt%d_%s" % (k, t), "\n".join(new)))
        k += 1
    return out


if __name__ == "__main__":
    if len(sys.argv) >= 3 and sys.argv[1] == "show":
        import difflib
        text = Path(sys.argv[2]).read_text(encoding="utf-8", errors="replace")
        for lab, t in variants(text):
            print("==", lab)
            for l in difflib.unified_diff(text.splitlines(), t.splitlines(), lineterm="", n=0):
                if not l.startswith(("---", "+++", "@@")):
                    print(l)
    else:
        print(__doc__)
