"""g6t962: stackagg records whose span holds ANOTHER stack local of the draft (m2c's array count ran over a neighbour,
e.g. 'Unk_Rec20_00149EF4 rec_0;' beside 's16 sp8;' at +8): the callee reads rec_0.m_8, the draft writes sp8. Fold each
inner local into the record field at its offset:
  scalar  spK -> rec_B.m_X when the field exists; another type of the same 3DS size (f32 vs s32, s16 vs u16, T * vs s32)
          retypes the header field only when this draft is the header's only user and never names that field itself
  array   spK[N] / M2C_FIELD(spK, T *, off) -> the field at that offset when its type is exactly the element / T
Anything else (a byte local in a word field, shared header, dynamic index) is left and reported.

  python3 -I tools/g6/recfold.py census [OUT.tsv]       # landed stackagg rows with such records (best.tsv)
  python3 -I tools/g6/recfold.py draft OUTDIR           # folded drafts (+ retyped headers) for stackagg.py --land OUTDIR
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import collections
import os
import re
import subprocess
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
BEST = G6 / "cache" / "sweep" / "best.tsv"
REC = re.compile(r"^[ \t]+(Unk_Rec(\d+)_\w+)[ \t]+rec_([0-9A-F]+)[ \t]*;", re.M)
DECL = re.compile(r"^[ \t]+[A-Za-z_][\w \t\*]*?\bsp([0-9A-F]+)\b[ \t]*(?:\[([^\]]*)\])?[ \t]*;", re.M)
FLD = re.compile(r"^(\s+)([\w \*]+?)\s*\b(m_([0-9A-F]+))(\[(\d+)\])?;", re.M)
NORM = {"M2C_UNK32": "s32"}


def size3ds(t):
    if t.endswith("*"):
        return 4
    return {"s8": 1, "u8": 1, "s16": 2, "u16": 2, "s32": 4, "u32": 4, "f32": 4}.get(t)


def records(text):
    """[(type, base offset, size, [inner local offsets])] of the records whose span holds another declared spK"""
    offs = {int(d.group(1), 16) for d in DECL.finditer(text)}
    out = []
    for m in REC.finditer(text):
        k0, n = int(m.group(3), 16), int(m.group(2))
        ins = sorted(o for o in offs if k0 < o < k0 + n)
        if ins:
            out.append((m.group(1), k0, n, ins))
    return out


def _fields(h):
    return {int(m.group(4), 16): m for m in FLD.finditer(h)}


def fold(text, recs, header_of, others=lambda ty: 0):
    """-> (text, {type: new header text}, [(local, reason)] left). HEADER_OF(type) -> header text; OTHERS(type) -> how many
    other drafts / sources use the type"""
    hdrs, left = {}, []
    for ty, k0, sz, ins in recs:
        h = hdrs.get(ty) or header_of(ty)
        rec = "rec_%X" % k0
        for o in ins:
            nm = "sp%X" % o
            dm = re.search(r"^[ \t]+([A-Za-z_][\w \t\*]*?)\b%s\b[ \t]*(\[(\d+)\])?[ \t]*;[^\n]*\n" % nm, text, re.M)
            if not dm:
                continue
            lt = NORM.get(dm.group(1).strip(), dm.group(1).strip())
            fl = _fields(h)
            if dm.group(2):
                sc = {k: (NORM.get(m.group(2).strip(), m.group(2).strip()), m.group(3)) for k, m in fl.items() if not m.group(5)}
                body, bad = text[:dm.start()] + text[dm.end():], []

                def at(off, t, m0):
                    f = sc.get(o - k0 + off)
                    if not f or f[0] != t:
                        bad.append(m0)
                        return m0
                    return "%s.%s" % (rec, f[1])
                body = re.sub(r"(?<![&\w])%s\[(0x[0-9A-Fa-f]+|\d+)\]" % nm, lambda m: at(4 * int(m.group(1), 0), lt, m.group(0)), body)
                body = re.sub(r"M2C_FIELD\(%s, ([\w ]+?) ?\*, (0x[0-9A-Fa-f]+|\d+)\)" % nm,
                              lambda m: at(int(m.group(2), 0), NORM.get(m.group(1).strip(), m.group(1).strip()), m.group(0)), body)
                if bad or re.search(r"\b%s\b" % nm, body) or size3ds(lt) != 4:
                    left.append((nm, "array use"))
                    continue
                text = body
                continue
            f = fl.get(o - k0)
            if not f or f.group(5):
                left.append((nm, "no field at +%X" % (o - k0)))
                continue
            ft, fname = NORM.get(f.group(2).strip(), f.group(2).strip()), f.group(3)
            if lt != ft:
                if size3ds(lt) is None or size3ds(lt) != size3ds(ft) or others(ty) or re.search(r"\b%s\.%s\b" % (rec, fname), text):
                    left.append((nm, "%s in a %s field" % (lt, ft)))
                    continue
                h = h[:f.start()] + f.group(1) + lt + (" " if not lt.endswith("*") else "") + fname + ";" + h[f.end():]
                hdrs[ty] = h
            text = text[:dm.start()] + text[dm.end():]
            text = re.sub(r"\b%s\b" % nm, "%s.%s" % (rec, fname), text)
    return text, hdrs, left


def _users():
    out = collections.Counter()
    g = subprocess.run(["grep", "-rlw", "-e", r"Unk_Rec[0-9]*_[A-Za-z0-9_]*", str(ROOT / "src"), str(G6 / "cache" / "sweep" / "best")],
                       capture_output=True, text=True).stdout.split()
    for f in g:
        for t in set(re.findall(r"\bUnk_Rec\d+_\w+\b", open(f, errors="replace").read())):
            out[t] += 1
    return out


def main():
    t0 = time.time()
    if len(sys.argv) < 2 or sys.argv[1] not in ("census", "draft"):
        print(__doc__)
        return
    rows = [l.rstrip("\n").split("\t") for l in open(BEST) if "\tstackagg\t" in l]
    found = []
    for p in rows:
        try:
            text = open(p[6]).read()
        except OSError:
            continue
        r = records(text)
        if r:
            found.append((p[0], p[6], text, r))
    print("recfold: %d stackagg rows, %d with overlapping records (%.1f s)" % (len(rows), len(found), time.time() - t0), file=sys.stderr)
    if sys.argv[1] == "census":
        out = open(sys.argv[2], "w") if len(sys.argv) > 2 else sys.stdout
        for w, _, _, r in found:
            for ty, k0, n, ins in r:
                out.write("%s\t%s\t%x\t%d\t%s\n" % (w, ty, k0, n, ",".join("%x" % o for o in ins)))
        return
    od = Path(sys.argv[2])
    od.mkdir(parents=True, exist_ok=True)
    users = _users()
    why, nd = collections.Counter(), 0
    for w, path, text, r in found:
        new, hdrs, left = fold(text, r, lambda ty: (ROOT / "include" / (ty + ".h")).read_text(), lambda ty: users[ty] - 1)
        for _, reason in left:
            why[reason.split(" at ")[0] if reason.startswith("no field") else reason] += 1
        if new != text:
            (od / (w.replace(":", "_") + ".cpp")).write_text(new)
            nd += 1
            for ty, h in hdrs.items():
                (od / (ty + ".h")).write_text(h)
    print("recfold: %d drafts in %s; left %s (%.1f s). Headers *.h there go to include/ before stackagg.py --land" % (nd, od, dict(why), time.time() - t0), file=sys.stderr)


if __name__ == "__main__":
    main()
