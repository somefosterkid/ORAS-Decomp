"""vec3copy (g6t503): three or four adjacent f32 loads + stores -> one Vec3 / Vec4 copy (include/Vec3.h, MathTypes.h).

The game copies a float vector with one vldmia/vstmia (or ldm/stm) pair; m2c and Ghidra drafts spell it as 3-4 float
temps (temp = *(float *)(S + o); ... *(float *)(D + p) = temp) or as 3-4 float-to-float assignments, which compile to
vldr/vstr or vmov chains (g6t479 census: 7.6k vldr, 7.9k vmov, 4.5k vstmia, 2.1k vldmia more in the game than in our drafts;
g6t502: DllSparring 0x1634C 46 -> 2 words by one Vec3 copy). The rewrite is
    M2C_FIELD(D, Vec3 *, p) = M2C_FIELD(S, Vec3 *, o);     (m2c)       *(Vec3 *)(D + p) = *(Vec3 *)(S + o);   (Ghidra)
with the shared types only and the casts the draft already uses. Conditions: the temps are used once (the load and the store),
the source offsets follow the destination offsets (any order), the 2n statements lie within 16 lines with no call, brace,
branch or label between, and nothing in between assigns a base variable. Vec2 is not done (nw::lyt::Vec2 lives in a namespace).
Beam module (variants / ORIGIN / LABEL) and draftrules rule 'vec3copy'.
  python3 -I tools/g6/vec3copy.py scan [--limit=N]            # drafts.db: how many m2c / Ghidra drafts it changes
  python3 -I tools/g6/vec3copy.py show WHERE [fam]
  combine.py --mods=vec3copy --all --sample=N                 # judged rescore of the differ bests
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))

ORIGIN = "vec3copy"
LABEL = "v3c"
OFF = r"(0x[0-9A-Fa-f]+|\d+)"
M_LD = re.compile(r"(?:^\s*|; )(\w+) = M2C_FIELD\(([^,;]+?), (?:f32|float|s32|u32) \*, %s\);" % OFF)
M_ST = re.compile(r"(?:^\s*|; )M2C_FIELD\(([^,;]+?), (?:f32|float|s32|u32) \*, %s\) = (\w+);" % OFF)
M_CP = re.compile(r"(?:^\s*|; )M2C_FIELD\(([^,;]+?), (?:f32|float|s32|u32) \*, %s\) = (?:\((f32|s32|u32)\) )?M2C_FIELD\(([^,;]+?), (f32|float|s32|u32) \*, %s\);" % (OFF, OFF))
G_LD = re.compile(r"(?:^\s*|; |\{ )(\w+) = \*\((?:float|undefined4|int|uint) \*\)\((\w+) \+ %s\);" % OFF)
G_ST = re.compile(r"(?:^\s*|; |\{ )\*\((?:float|undefined4|int|uint) \*\)\((\w+) \+ %s\) = (\w+);" % OFF)
G_CP = re.compile(r"(?:^\s*|; |\{ )\*\((?:float|undefined4|int|uint) \*\)\((\w+) \+ %s\) = \*\((?:float|undefined4|int|uint) \*\)\((\w+) \+ %s\);" % (OFF, OFF))
DECL = re.compile(r"^\s*(?:float|f32|undefined4|u32|s32)\s+(\w+);\s*$")
BAD = re.compile(r"[{}]|\bgoto\b|\breturn\b|\bif\b|\belse\b|\bwhile\b|\bfor\b|\bdo\b|\bswitch\b|\bcase\b|^\s*\w+:\s*$|\b(?!M2C_FIELD\b)[A-Za-z_]\w*\(")
WIN = 16


def _n(s):
    return int(s, 0)


def _root(b):
    m = re.search(r"[A-Za-z_]\w*", b)
    return m.group(0) if m else b


def _items(lines, ld, st, cp, kind):
    """[(kind, line, start, end, fields)] for loads 'l' (temp, base, off), stores 's' (base, off, temp), copies 'c' (dbase, doff, sbase, soff)"""
    out = []
    for i, ln in enumerate(lines):
        c = cp.search(ln)
        if c:
            g = c.groups()
            if kind == "m":     # (cast) only when it is the field's own type (otherwise it converts int <-> float)
                if g[2] and g[2] != g[4].replace("float", "f32"):
                    continue
                out.append(("c", i, c.start(), c.end(), (g[0], _n(g[1]), g[3], _n(g[5]))))
            else:
                out.append(("c", i, c.start(), c.end(), (g[0], _n(g[1]), g[2], _n(g[3]))))
            continue
        m = ld.search(ln)
        if m:
            g = m.groups()
            out.append(("l", i, m.start(), m.end(), (g[0], g[1], _n(g[2]))))
            continue
        m = st.search(ln)
        if m:
            g = m.groups()
            out.append(("s", i, m.start(), m.end(), (g[0], _n(g[1]), g[2])))
    return out


def _runs(offs):
    """sorted offs split in maximal runs of step 4, then cut to chunks of 4 / 3 (a run of 6 -> 3+3, 7 -> 4+3, 5 -> 3 left over)"""
    out, cur = [], []
    for o in sorted(offs):
        if cur and o == cur[-1] + 4:
            cur.append(o)
        else:
            if cur:
                out.append(cur)
            cur = [o]
    if cur:
        out.append(cur)
    res = []
    for r in out:
        while len(r) >= 3:
            k = 4 if len(r) in (4, 7, 8) else 3
            res.append(r[:k]); r = r[k:]
    return res


def _rewrite(text, ld, st, cp, kind):
    lines = text.split("\n")
    its = _items(lines, ld, st, cp, kind)
    if not its:
        return text
    body = "\n".join(lines)
    uses = {}

    def count(t):
        if t not in uses:
            uses[t] = sum(1 for ln in lines if not DECL.match(ln) for _ in re.finditer(r"\b%s\b" % re.escape(t), ln))
        return uses[t]
    loads = {}                                   # temp -> item (only temps defined once)
    for it in its:
        if it[0] == "l":
            loads.setdefault(it[4][0], []).append(it)
    edits = []                                   # (item list, replacement stmt, target item)
    used_items = set()
    # temp form: group stores by destination base
    bydst = {}
    for it in its:
        if it[0] == "s" and len(loads.get(it[4][2], [])) == 1 and count(it[4][2]) == 2:
            ld_it = loads[it[4][2]][0]
            if ld_it[1] <= it[1]:
                bydst.setdefault((it[4][0], ld_it[4][1]), []).append((it, ld_it))
    for (db, sb), pairs in bydst.items():
        byoff = {}
        for s, l in pairs:
            byoff.setdefault(s[4][1], []).append((s, l))
        offs = [o for o, v in byoff.items() if len(v) == 1]
        for run in _runs(offs):
            ss = [byoff[o][0] for o in run]
            d = ss[0][1][4][2] - run[0]          # src off - dst off, hmm: computed below per member
            if any(l[4][2] - o != ss[0][1][4][2] - run[0] for o, (s, l) in zip(run, ss)):
                continue
            if any(id(s) in used_items or id(l) in used_items for s, l in ss):
                continue
            edits.append((ss, db, run[0], sb, ss[0][1][4][2], "t"))
    # direct copies on consecutive statements
    cps = [it for it in its if it[0] == "c"]
    bycp = {}
    for it in cps:
        db, dof, sb, sof = it[4]
        bycp.setdefault((db, sb, sof - dof), []).append(it)
    for (db, sb, delta), v in bycp.items():
        byoff = {}
        for it in v:
            byoff.setdefault(it[4][1], []).append(it)
        offs = [o for o, x in byoff.items() if len(x) == 1]
        for run in _runs(offs):
            edits.append(([(byoff[o][0], None) for o in run], db, run[0], sb, run[0] + delta, "c"))
    kept = []
    for ss, db, doff, sb, soff, form in edits:
        mem = [x for pair in ss for x in (pair if form == "t" else (pair[0],)) if x is not None]
        idx = [x[1] for x in mem]
        lo, hi = min(idx), max(idx)
        if hi - lo >= WIN:
            continue
        mine = {id(x) for x in mem}
        ok = True
        for k in range(lo, hi + 1):
            ln = lines[k]
            other = [x for x in its if x[1] == k and id(x) not in mine]
            probe = ln
            for x in sorted((x for x in mem if x[1] == k), key=lambda q: -q[2]):
                probe = probe[:x[2]] + probe[x[3]:]
            if BAD.search(probe.replace("*(", "").replace("M2C_FIELD(", "")) and probe.strip():
                ok = False; break
            for rt in (_root(db), _root(sb)):
                if re.search(r"\b%s\s*=[^=]" % re.escape(rt), probe) and k != hi:
                    ok = False
            if not ok:
                break
        if not ok or any(id(x) in used_items for x in mem):
            continue
        for x in mem:
            used_items.add(id(x))
        kept.append((mem, ss, db, doff, sb, soff, form))
    if not kept:
        return text
    n_by_line = {}
    repl = {}                                   # (line, start) -> text
    for mem, ss, db, doff, sb, soff, form in kept:
        n = len(ss)
        ty = "Vec3" if n == 3 else "Vec4"
        last = max(mem, key=lambda x: (x[1], x[2]))
        if kind == "m":
            stmt = "M2C_FIELD(%s, %s *, 0x%X) = M2C_FIELD(%s, %s *, 0x%X);" % (db, ty, doff, sb, ty, soff)
        else:
            stmt = "*(%s *)(%s + 0x%X) = *(%s *)(%s + 0x%X);" % (ty, db, doff, ty, sb, soff)
        for x in mem:
            repl[(x[1], x[2])] = (x[3], stmt if x is last else "")
    out = []
    for i, ln in enumerate(lines):
        es = sorted(((s, e, t) for (k, s), (e, t) in repl.items() if k == i), reverse=True)
        if not es:
            out.append(ln); continue
        for s, e, t in es:
            pre = ln[s:e]
            keep = ""
            if pre.startswith("; "):
                keep = "; " if t else ""
            elif pre.startswith("{ "):
                keep = "{ "
            else:
                keep = re.match(r"\s*", pre).group(0) if t else ""
            ln = ln[:s] + keep + t + ln[e:]
        if ln.strip() == "":
            continue
        out.append(ln)
    text2 = "\n".join(out)
    # drop temps that no longer occur
    lines2 = text2.split("\n")
    res = []
    for ln in lines2:
        m = DECL.match(ln)
        if m and not re.search(r"\b%s\b" % re.escape(m.group(1)), "\n".join(l for l in lines2 if l is not ln)):
            continue
        res.append(ln)
    text2 = "\n".join(res)
    if '"MathTypes.h"' not in text2 and '"Vec3.h"' not in text2:
        text2 = text2.replace('#include "types.h"', '#include "types.h"\n#include "MathTypes.h"', 1)
    return text2


def rewrite(text):
    if "M2C_FIELD" in text:
        return _rewrite(text, M_LD, M_ST, M_CP, "m")
    return _rewrite(text, G_LD, G_ST, G_CP, "g")


DETECT = re.compile(r"(?:M2C_FIELD\([^,;]+, (?:f32|float|s32|u32) \*, |\*\((?:float|undefined4|int|uint) \*\)\()")


def variants(text):
    try:
        new = rewrite(text)
    except Exception:       # noqa: BLE001 (a draft the light parser does not follow)
        return []
    return [(LABEL, new)] if new != text else []


EDITS = [("", rewrite)]


def main():
    if sys.argv[1:2] == ["scan"]:
        import sqlite3
        lim = [int(a[8:]) for a in sys.argv if a.startswith("--limit=")]
        c = sqlite3.connect(f"{_G6_ROOT}/cache/sweep/drafts.db")
        cnt = {}
        for w, fam, t in c.execute("select w, fam, text from d where status='differ' and fam in ('m2c','ghidra')"):
            cnt[fam, "all"] = cnt.get((fam, "all"), 0) + 1
            if variants(t):
                cnt[fam, "changed"] = cnt.get((fam, "changed"), 0) + 1
        print(cnt)
    elif sys.argv[1:2] == ["show"]:
        import difflib
        import sqlite3
        c = sqlite3.connect(f"{_G6_ROOT}/cache/sweep/drafts.db")
        fam = sys.argv[3] if len(sys.argv) > 3 else "m2c"
        t = c.execute("select text from d where w=? and fam=?", (sys.argv[2], fam)).fetchone()[0]
        print("\n".join(difflib.unified_diff(t.split("\n"), rewrite(t).split("\n"), lineterm="", n=1)))


if __name__ == "__main__":
    main()
