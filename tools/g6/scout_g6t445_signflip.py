"""scout_g6t445_signflip: the second mechanical cause of the ALB/ALC width/sign bucket (bucketcause, g6t445): the game
loads with ldrsb/ldrsh where ours has ldrb/ldrh (31+ blocks 'ldrb => ldrsb' in ALC+ALB, more as ldrsh/ldrh), or the
reverse. Variants flip the sign of one narrow memory access or local, judged as beam variants:
  sf<k>   the k-th narrow typed access  M2C_FIELD(p, T *, off) / *(T *)  (u8<->s8, u16<->s16, byte<->char, ushort<->short,
          uchar<->char; up to 8 sites)
  sl<k>   the k-th narrow local declaration (same swap; up to 4)
  sfall   every narrow typed access flipped (>= 2 sites)
Beam-compatible (variants(text)); python3 -I tools/g6/scout_g6t445_signflip.py show FILE"""
import re
import sys
from pathlib import Path

ORIGIN = "g6t445_signflip"
SWAP = {"u8": "s8", "s8": "u8", "u16": "s16", "s16": "u16", "byte": "char", "char": "byte", "ushort": "short",
        "short": "ushort", "uchar": "char"}
T = "|".join(SWAP)
ACC = re.compile(r"(M2C_FIELD\([^;\n]*?,\s*|\*\s*\(\s*(?:const\s+)?)(%s)(\s*\*\s*[,)])" % T)
DECL = re.compile(r"^(\s+)(%s)(\s+\w+(?:\s*=[^;]*)?;.*)$" % T)


def _ok(l):
    return l.startswith((" ", "\t")) and not l.lstrip().startswith(("#", "//", "static inline", "typedef"))


def _flip_line(l, which=None):
    n = [0]

    def rep(m):
        n[0] += 1
        if which is None or which == n[0] - 1:
            return m.group(1) + SWAP[m.group(2)] + m.group(3)
        return m.group(0)
    return ACC.sub(rep, l)


def variants(text):
    lines = text.split("\n")
    out, sites = [], []
    for i, l in enumerate(lines):
        if _ok(l):
            for k in range(len(ACC.findall(l))):
                sites.append((i, k))
    for n, (i, k) in enumerate(sites[:8]):
        new = list(lines)
        new[i] = _flip_line(lines[i], k)
        out.append(("sf%d" % n, "\n".join(new)))
    if len(sites) >= 2:
        new = [(_flip_line(l) if _ok(l) else l) for l in lines]
        out.append(("sfall", "\n".join(new)))
    k = 0
    for i, l in enumerate(lines):
        m = DECL.match(l) if _ok(l) else None
        if m and k < 4:
            new = list(lines)
            new[i] = m.group(1) + SWAP[m.group(2)] + m.group(3)
            out.append(("sl%d" % k, "\n".join(new)))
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
