"""g6t450 unroll (run: bucketrun.py scout_g6t450_unroll --bucket ALL --offer, 216 s; 49 drafts 246 words, ALD 239): find drafts whose object has an armcc -O3 x2-unrolled loop where the game's loop is not (or the reverse).

armcc -O3 -Otime unrolls simple call-free loops x2: 'tst rN,#1' (peel one iteration), later 'lsrs/asrs rM,rN,#1' (halved count).
signature(words) counts tst rN,#1 followed within 8 words by lsrs rM,rN,#1; the game's own code is the reference.
  python3 -I tools/g6/scout_g6t450_unroll.py scan [LIMIT]   every best draft (O2/O3, ghidra/m2c/..): table by flags
  variants(text) (bucketrun API): a draft whose object unrolls more than the game -> noroll forms (loop shapes armcc
    -O3 does not unroll: guarded bottom-break, top-test break loop; do/while, while(true), for, m2c loop_N gotos)
    kept at the draft's own flags; a draft whose game function unrolls and ours does not -> its -O3 twin.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import collections
import re
import sys
import time
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parent.parent)]
FLAGS = re.compile(r"^//@flags:[ \t]*([\w.-]+)[^\n]*\n?", re.M)
MARK = re.compile(r"^//! (\S+) (\S+)", re.M)
O3 = {"O2": None, "fpregO2": "fpreg"}
_GAME = {}
_FM = None
_IMG = {}


def signature(ws):
    n = 0
    for i, w in enumerate(ws):
        if (w & 0xFFF0FFFF) == 0xE3100001:
            r = (w >> 16) & 15
            if any((x & 0xFFF00FF0) in (0xE1B000A0, 0xE1B000C0) and (x & 15) == r for x in ws[i + 1:i + 9]):
                n += 1
    return n


def words(b):
    return [int.from_bytes(b[i:i + 4], "little") for i in range(0, len(b) // 4 * 4, 4)]


def game_words(where):
    global _FM
    import config
    import shapeclust
    if _FM is None:
        _FM = shapeclust.all_markers()
    k = shapeclust.canon(where)
    if k not in _FM:
        return None
    s, body, m = _FM[k]
    mod = k.rpartition(":")[0] or "code.bin"
    if mod not in _IMG:
        _IMG[mod] = config.Image(mod, "as-rev2")
    img = _IMG[mod]
    return words(img.data[s - img.base: s - img.base + body])


def our_words(path, where):
    import tempfile
    import config
    import match
    text = Path(path).read_text(encoding="utf-8", errors="replace")
    m = match.row_marker(text, where, MARK)
    if not m:
        return None
    image, addr, main = match.locate(match.canon_where(m.group(1)))
    with tempfile.TemporaryDirectory() as tmp:
        out = Path(tmp) / "u.o"
        ok, log = match.compile_source(path, config.DEFAULT_CC, config.DEFAULT_FLAGS, out)
        if not ok:
            return None
        obj = match.Object(out)
        func = obj.function(match.marker_symbol(path, where), "%08X" % main)
        code, relocs, thumb = obj.body(func)
        return None if thumb else words(code)


def _job(row):
    where, path = row
    try:
        g = game_words(where)
        o = our_words(path, where)
    except Exception:
        return where, None, None
    if g is None or o is None:
        return where, None, None
    return where, signature(g), signature(o)


def scan(limit=0):
    import csv
    import multiprocessing
    import poolsize
    rows = []
    with open(f"{_G6_ROOT}/cache/sweep/best.tsv", encoding="utf-8") as f:
        for r in csv.DictReader(f, delimiter="\t"):
            if r["status"] in ("differ", "hack") and r["path"]:
                rows.append((r["where"], r["path"], r["origin"]))
    if limit:
        rows = rows[:limit]
    t = time.time()
    n = poolsize.workers(400, items=len(rows), share=0.25)
    import os
    os.nice(19)
    with multiprocessing.Pool(n) as p:
        res = p.map(_job, [(w, pa) for w, pa, o in rows], chunksize=16)
    c = collections.Counter()
    out = []
    for (w, pa, o), (_, g, u) in zip(rows, res):
        text = Path(pa).read_text(encoding="utf-8", errors="replace")
        m = FLAGS.search(text)
        fl = m.group(1) if m else "default"
        if g is None:
            c[(fl, "skip")] += 1
            continue
        k = "ours>game" if u > g else "game>ours" if g > u else "same%s" % ("+" if g else "0")
        c[(fl, k)] += 1
        if u != g:
            out.append((w, o, fl, g, u))
    for k, v in sorted(c.items()):
        print(k, v)
    with open(f"{_G6_ROOT}/cache/unroll_scan_g6t450.tsv", "w") as f:
        for r in out:
            f.write("\t".join(map(str, r)) + "\n")
    print("scan %d drafts, %d workers, %.1f s" % (len(rows), n, time.time() - t))


if __name__ == "__main__":
    if sys.argv[1:2] == ["scan"]:
        scan(int(sys.argv[2]) if len(sys.argv) > 2 else 0)


# ---- variants: loop shapes armcc -O3 -Otime does not unroll (probe: tools/g6/scout_g6t450_unroll.py forms) ----------
# 7-9 words instead of 13-16 for 'p[i] = 0' loops: 'for (;;) { if (!c) break; ..}' (top test), 'if (c) for (;;) {..; if (!c) break;}'
# (guarded bottom test), do/while and goto loops rewritten the same way; for/while/do-while with a plain counter unroll x2 or x4.
DO = re.compile(r"^(\s*)do \{\s*$")
DOEND = re.compile(r"^(\s*)\} while \((.+)\);\s*$")
LAB = re.compile(r"^(\s*)(\w+):\s*;?\s*$")
BACK = re.compile(r"^(\s*)if \((.+)\) goto (\w+);\s*$")
BAD = re.compile(r"\bcontinue\b|\bswitch\b")


def _lines_do(lines):
    out = []
    for i, l in enumerate(lines):
        m = DO.match(l)
        if not m:
            continue
        ind = m.group(1)
        for j in range(i + 1, len(lines)):
            e = DOEND.match(lines[j])
            if e and e.group(1) == ind:
                if not BAD.search("\n".join(lines[i + 1:j])):
                    out.append((i, j, e.group(2)))
                break
            if lines[j].strip() and not lines[j].startswith(ind + " ") and lines[j].strip()[0] != "}":
                break
    return out


def do_to_forever(text, which=None):
    """do { X } while (C);  ->  for (;;) { X if (!(C)) break; }   (a continue in X would change meaning: skipped)"""
    lines = text.split("\n")
    sites = _lines_do(lines)
    if which is not None:
        sites = sites[which:which + 1]
    for i, j, c in sorted(sites, reverse=True):
        ind = DO.match(lines[i]).group(1)
        lines[j:j + 1] = [ind + "    if (!(" + c + ")) break;", ind + "}"]
        lines[i] = ind + "for (;;) {"
    return "\n".join(lines)


def goto_to_forever(text):
    """L: X  if (C) goto L;   ->  for (;;) { X if (!(C)) break; }  for a backward goto whose label has no other goto,
    with no label or declaration-looking line in between (jumps in/out of the region stay valid: only the label's own)"""
    lines = text.split("\n")
    changed = False
    for i, l in enumerate(lines):
        m = LAB.match(l)
        if not m or m.group(2) in ("default", "public", "private", "protected"):
            continue
        name, ind = m.group(2), m.group(1)
        uses = [k for k, x in enumerate(lines) if re.search(r"\bgoto\s+%s\s*;" % name, x)]
        if len(uses) != 1 or uses[0] <= i:
            continue
        b = BACK.match(lines[uses[0]])
        if not b or b.group(3) != name:
            continue
        mid = lines[i + 1:uses[0]]
        if any(LAB.match(x) or BAD.search(x) or re.match(r"\s*(case\b|default:)", x) for x in mid):
            continue
        if any(re.match(r"\s*[A-Za-z_][\w:<>\*& ]*\s+\**\w+\s*(=|;)", x) and not re.match(r"\s*(return|goto|break|else|delete|throw)\b", x) for x in mid):
            continue                                    # a declaration would end its scope at the new }
        ind = b.group(1)
        lines[uses[0]] = ind + "    if (!(" + b.group(2) + ")) break;\n" + ind + "}"
        lines[i] = ind + "for (;;) {"
        changed = True
        break
    return "\n".join(lines) if changed else text


def forms(text):
    """[(label, text)] loop-shape rewrites of text (each differs from text)"""
    import scout_g6t442_nopad as n
    out = []
    if n.noroll_sites(text):
        out.append(("guard", n.noroll(text)))
    if _lines_do(text.split("\n")):
        out.append(("dofor", do_to_forever(text)))
    g = goto_to_forever(text)
    if g != text:
        out.append(("gotofor", g))
        if _lines_do(g.split("\n")):
            out.append(("gotodo", do_to_forever(g)))
    return [(a, b) for a, b in out if b != text]


def variants(text):
    """every draft: its loops in the forms armcc does not unroll, at its own flags and (O2 drafts) at their O3 twin
    (an O2 draft of a game function with v6K NOPs is really -O3: scout_g6t442_nopad)"""
    import scout_g6t442_nopad as n
    if not re.search(r"\bdo \{|\bfor \(|\bwhile \(|\bgoto\b", text):
        return []
    out = []
    f = FLAGS.search(text)
    fl = f.group(1) if f else None
    for lab, v in forms(text):
        out.append(("own_" + lab, v))
    if fl in O3:
        m = MARK.search(text)
        try:
            import match
            g = n.game(match.canon_where(m.group(1))) if m else None
        except Exception:
            g = None
        if g and g["nop"]:
            twin = n.with_flags(text, O3[fl])
            out.append(("flag", twin))
            for lab, v in forms(twin):
                out.append(("o3_" + lab, v))
    return out
