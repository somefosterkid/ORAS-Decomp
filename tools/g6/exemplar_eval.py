"""exemplar_eval.py (g6t1061): does exemplar's top example show the fix hand pilots found?
30 rows from the hand pilots g6t1040/g6t1041/g6t1048/g6t1050 (reports/lessons/*_rows.tsv), each with the fix
class the pilot found; a checker per class reads the shown window (asm + its source lines).
usage: exemplar_eval.py [--diff] [--lpo]   (--lpo: leave the pilot's own kept rows out of the corpus)   (default: query = the whole game function, the pilot's starting point)"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import pickle, re, sys, time
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import importlib.util
_s = importlib.util.spec_from_file_location("exemplar", str(HERE / "exemplar.py"))
ex = importlib.util.module_from_spec(_s); _s.loader.exec_module(ex)

ROWS = [("DllPokeList:0x00008AB8", "array"), ("DllPokeList:0x00000E38", "ftemp"), ("DllPokeList:0x00009850", "table"),
        ("DllPokeList:0x0000DA70", "array"), ("DllPokeList:0x00002CF0", "copy"), ("DllPokeList:0x00004D84", "copy"),
        ("DllPokeList:0x00005314", "copy"), ("DllPokeList:0x0000C5CC", "copy"), ("DllPokeList:0x0000CD24", "copy"),
        ("DllPokeList:0x0000B61C", "copy"), ("DllPokeList:0x0000AE98", "copy"), ("DllPokeList:0x00003C6C", "copy"),
        ("DllPokeList:0x0000B174", "copy"), ("DllPokeList:0x0000C804", "copy"), ("DllPokeList:0x0000E1C8", "copy"),
        ("DllPokeList:0x0000DC38", "copy"), ("DllField:0x000484E4", "proto"), ("DllField:0x00056064", "proto"),
        ("DllField:0x00065C68", "ftemp"), ("DllField:0x000591E4", "proto"), ("DllField:0x000173D0", "copy"),
        ("DllField:0x00028FF8", "ftemp"), ("DllField:0x00088D84", "array"), ("DllField:0x0007C8F0", "loop"),
        ("DllField:0x0006849C", "proto"), ("DllField:0x000E5FC8", "proto"), ("DllField:0x0004A34C", "frame"),
        ("DllField:0x00028544", "ftemp"), ("DllUSSecretBase:0x000088A0", "ftemp"), ("DllTownmap:0x00000C3C", "alloc")]

ASSIGN = re.compile(r"^\s*(?:[\w:<>]+\s+)?[\w.\->\[\]\*]+\s*=\s*\*?[\w.\->\[\]&]+\s*;")
FPROD = re.compile(r"^\s*(?:f32\s+)?\w+(?:\.\w)?\s*=\s*[\w.\->\[\]]+\s*\*\s*[\w.\->\[\]]+\s*;")


def check(kind, asm, src):
    """asm: normalized-ish raw lines of the window; src: their source lines (same length)"""
    A = [a.split(" ")[0] for a in asm]
    if kind == "copy":      # a record copied by ldm/stm (or vldm/vstm) from a plain struct assignment
        return any(re.match(r"v?(ldm|stm)", m) and ASSIGN.match(s) for m, s in zip(A, src))
    if kind == "ftemp":     # products into named locals, no fused vmla/vmls
        return any(m.startswith("vmul") and FPROD.match(s) for m, s in zip(A, src)) and not any(m.startswith(("vmla", "vmls")) for m in A)
    if kind == "proto":     # a call whose float args are set up in s-registers from a typed call
        for i, m in enumerate(A):
            if m == "bl" and any(re.search(r"\bs[0-3]\b", a) and a.startswith(("vmov", "vldr", "vcvt", "vadd", "vsub", "vmul"))
                                 for a in asm[max(0, i - 5):i]) and "M2C" not in src[i] and "(...)" not in src[i]:
                return True
        return False
    if kind == "array":     # a local array's address passed to a call (add r, sp / mov r, sp before bl) from source with [ ] or &x
        for i, m in enumerate(A):
            if m == "bl" and any(re.match(r"(add r\d+, sp|mov r\d+, sp)", a) for a in asm[max(0, i - 5):i]) and \
                    any(re.search(r"\w+\s*\[\s*\w*\s*\]|&\w+", s) for s in src[max(0, i - 5):i + 1]):
                return True
        return False
    if kind == "table":     # a typed table indexed with a stride (mla or add ..., lsl) from x[i].f
        return any(re.match(r"(mla|add)", m) and ("lsl" in a or m == "mla") and re.search(r"\w+\[[^\]]+\]\.\w+", s)
                   for m, a, s in zip(A, asm, src))
    if kind == "loop":      # a counted loop written as for/while/do
        return any(re.search(r"\b(for|while|do)\b", s) for s in src)
    if kind == "frame":     # struct locals on the stack (sp stores from a declared local)
        return any(re.match(r"v?str", m) and "sp" in a and re.search(r"\b(Vec3|Vec4|Mtx\w*|struct)\b|\w+\.\w+\s*=", s)
                   for m, a, s in zip(A, asm, src))
    if kind == "alloc":     # if (p) p = ctor(p) after an allocation
        return any(re.search(r"if\s*\(\s*\w+\s*(!=\s*0|!=\s*NULL)?\s*\)", s) for s in src) and "bl" in A
    return False


def main():
    t0 = time.time()
    idx = pickle.load(open(ex.INDEX, "rb"))
    whole = "--diff" not in sys.argv
    lpo = "--lpo" in sys.argv
    import csv
    origin = {r["where"]: r["origin"] for r in csv.DictReader(open(ex.BEST), delimiter="\t")}
    before = {}
    if not whole:       # the draft the pilot started from: old_key of the first hand_* landing (cache/sweep/best_hist)
        import csv
        for r in csv.DictReader(open(f"{_G6_ROOT}/cache/sweep/best_history.tsv"), delimiter="\t"):
            if r["where"] not in before and (r.get("new_origin") or "").startswith("hand_"):
                p = Path(f"{_G6_ROOT}/cache/sweep/best_hist") / (r["old_key"] + ".cpp")
                if p.exists():
                    before[r["where"]] = str(p)
    h1 = h3 = n = 0
    for where, kind in ROWS:
        try:
            game, ours = ex.game_and_ours(where, before.get(where))
        except SystemExit as e:
            print("%-28s %-6s skip: %s" % (where, kind, e))
            continue
        q, _ = ex.query_grams(game, ours, whole)
        excl = {where}
        if lpo:     # leave-pilot-out: no row the same hand pilot kept may teach (no family leakage)
            excl |= {w for w, o in origin.items() if o == origin.get(where) and o.startswith("hand")}
        res = ex.search(idx, q, excl, 3)
        hits = []
        for s, w in res:
            e = idx["rows"][w]
            toks = idx["toks"][w]
            st, _, _ = ex.window(toks, q, idx["idf"], 16)
            rng = range(st, min(len(toks), st + 16))
            hits.append(check(kind, [e["text"][i] for i in rng], [e["src"].get(e["lines"][i], "") for i in rng]))
        n += 1
        h1 += bool(hits[:1] and hits[0])
        h3 += any(hits)
        print("%-28s %-6s top1 %-5s top3 %-5s %s" % (where, kind, bool(hits and hits[0]), any(hits), res[0][1] if res else "-"))
    print("rows %d  hit@1 %d (%.0f%%)  hit@3 %d (%.0f%%)  mode %s  %.1fs" % (n, h1, 100.0 * h1 / max(1, n), h3, 100.0 * h3 / max(1, n),
                                                                     ("whole" if whole else "diff") + (" lpo" if lpo else ""), time.time() - t0))


if __name__ == "__main__":
    main()
