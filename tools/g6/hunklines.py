"""hunklines (g6t640, plan PM8 B2): the source lines that own the length-changing hunks of a draft's game diff.

  python3 -I tools/g6/hunklines.py WHERE [--show]       lines of the best draft of WHERE
  hunklines.owner_lines(where, path) -> set of draft line numbers (1-based) or None (cannot tell)
  hunklines.touches(old_text, new_text, lines, window=1) -> True when new_text edits a line within window of lines

The draft is compiled once with -g (armcc line table, via objcache's own command line, not cached: the debug object
differs from the judged one). The game diff is match/farclass as in g6t635 shift.py: difflib over the normalized
instruction streams, every non-equal opcode whose two sides differ in length is a length hunk (the offset-shifting
ones); our side j1..j2 (insertion: the instruction before and at j1) is mapped to source lines through
readelf --debug-dump=decodedline. armcc -g writes one line sequence per code run between literal pools, so
function_rows() merges the non-overlapping sequences that end inside the body (g6t782/g6t789); only when they overlap
(several functions in one object) does it fall back to the single sequence whose end is nearest the body length.
A scout transform restricted to these lines (bucketrun --lines hunks) is only judged when it edits one of them.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import difflib
import os
import re
import subprocess
import sys
import tempfile
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE.parent)); sys.path.insert(0, str(HERE))
READELF = "arm-none-eabi-readelf"


def line_seqs(obj, src):
    """[[(addr, line)], end_addr] per line sequence of the main source file"""
    out = subprocess.run([READELF, "--debug-dump=decodedline", str(obj)], capture_output=True, text=True).stdout
    seqs, cur = [], []
    base = os.path.basename(str(src))
    for ln in out.splitlines():
        f = ln.split()
        if len(f) < 3 or not f[0].endswith(base[-12:]) and not f[0].endswith(".cpp"):
            continue
        a = f[2] if len(f) > 2 else ""
        try:
            addr = int(f[2], 16)
        except ValueError:
            continue
        if f[1] == "-":
            if cur:
                seqs.append((cur, addr))
            cur = []
        elif f[1].isdigit():
            cur.append((addr, int(f[1])))
    return seqs


def function_rows(seqs, clen, slack=256):
    """sorted [(addr, line)] of the function whose code is clen bytes long, or None.

    One sequence per code run between literal pools: when all sequences are disjoint and the last ends inside the
    body (+slack for the pool) they are all this function's and are merged; else the sequence ending nearest at or
    below clen (ties: the longest)."""
    seqs = [(s, end) for s, end in seqs if s]
    srt = sorted(seqs, key=lambda q: q[0][0][0])
    if srt and all(a[1] <= b[0][0][0] for a, b in zip(srt, srt[1:])) and srt[-1][1] <= clen + slack:
        return sorted(x for s, _ in srt for x in s)
    cand = [(clen - end, s) for s, end in seqs if 0 <= clen - end <= slack]
    if not cand:
        return None
    return sorted(min(cand, key=lambda c: (c[0], -len(c[1])))[1])


def hunks(where, path):
    """(our instruction offsets [j], game norm, our norm, length hunks [(i1,i2,j1,j2)], our byte offsets, body length)"""
    import match, functable, aligned, farclass, objcache, config
    sym = match.marker_symbol(path, where)
    fl = config.source_flags(str(path), config.DEFAULT_FLAGS)
    d = tempfile.mkdtemp(prefix="hl", dir=str(Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}")) / "tmp"))
    cmd, env = objcache._cmd(config.DEFAULT_CC, fl + " -g", [str(path)], d)
    r = subprocess.run(cmd, env=env, capture_output=True, text=True)
    obj = Path(d) / (Path(path).stem + ".o")
    if r.returncode or not obj.exists():
        return None
    o = match.Object(obj)
    image, addr, main = match.locate(where)
    func = o.function(sym, f"{main:08X}")
    code, relocs, thumb = o.body(func)
    module = image.name[:-4] if image.name.endswith(".cro") else image.name
    entry = functable.table().get(module, {}).get(main)
    tlen = image.translate_end(entry[0]) - addr
    gl = farclass.items(match.disasm(image.bytes(addr, tlen), addr, thumb), addr, thumb)
    lcode, _ = aligned.linked(image, addr, code, relocs, thumb)
    ml = farclass.items(match.disasm(lcode, addr, thumb), addr, thumb)
    gn, mn = [x[2] for x in gl], [x[2] for x in ml]
    sm = difflib.SequenceMatcher(None, gn, mn, autojunk=False)
    L = [op[1:] for op in sm.get_opcodes() if op[0] != "equal" and op[2] - op[1] != op[4] - op[3]]
    return obj, [x[0] - ml[0][0] for x in ml], L, len(code)


def owner_lines(where, path):
    h = hunks(where, path)
    if not h:
        return None
    obj, offs, L, clen = h
    rows = function_rows(line_seqs(obj, path), clen)
    if rows is None:
        return None

    def line_at(off):
        ln = None
        for a, l in rows:
            if a <= off:
                ln = l
            else:
                break
        return ln
    out = set()
    for i1, i2, j1, j2 in L:
        js = list(range(j1, j2)) if j2 > j1 else [max(j1 - 1, 0), min(j1, len(offs) - 1)]
        for j in js:
            if 0 <= j < len(offs):
                l = line_at(offs[j])
                if l:
                    out.add(l)
    return out


def owner_lines_safe(where, path):
    try:
        return owner_lines(where, path)
    except Exception:
        return None


def touches(old, new, lines, window=1):
    a, b = old.split("\n"), new.split("\n")
    for t, i1, i2, j1, j2 in difflib.SequenceMatcher(None, a, b, autojunk=False).get_opcodes():
        if t == "equal":
            continue
        lo, hi = (i1 + 1, i2) if i2 > i1 else (i1, i1 + 1)       # 1-based lines of the old text that changed (insertion: the neighbours)
        if any(lo - window <= l <= hi + window for l in lines):
            return True
    return False


if __name__ == "__main__":
    import csv
    w = sys.argv[1]
    for r in csv.DictReader(open(f"{_G6_ROOT}/cache/sweep/best.tsv"), delimiter="\t"):
        if r["where"] == w:
            ls = owner_lines(w, r["path"])
            print(w, r["path"], sorted(ls) if ls is not None else None)
            if ls and "--show" in sys.argv:
                for i, t in enumerate(open(r["path"]).read().split("\n"), 1):
                    print("%s%4d %s" % (">" if i in ls else " ", i, t))
