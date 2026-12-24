"""startverify: classify the workers' starts.d function starts by evidence (g6t893).

  python3 -I tools/g6/startverify.py [--apply] [--out TSV]

Per start (module, v1.4 main address) and per game (as-rev2, or-rev2) on the Rev 2 bytes:
  call   a bl/blx reaches it, or an export / import / function-table entry names it (fnmerge.refs_of_game)
  ptr    a data word points at it (vtable / function pointer)
  btail  a b from outside the parent row reaches it (tail call)
  push   its first two words open a frame (push / sub sp)
  prev   the word before it ends flow (pop pc, bx, b), is a literal pool word or padding
  frag   (g6t992) no push in its first 6 words and it pops pc unpushed or reads an unset r4-r11 (fnmerge.fragment_shape):
         a switch case label or shared epilogue; vetoes REAL unless a bl/blx or export reaches it (call)
REAL = ((call or ptr or btail from outside the parent) and (prev or push)) or (prev and push), in every game that has the module (a start the games disagree on is
rejected); THUMB starts need call/ptr evidence in both games and a Thumb push. --apply tags REAL lines with
"# scope g6t893 <evidence>" so scope.py (starts_overlay) cuts the rows. Rejected lines are left alone.
"""
import argparse, collections, sys
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE.parent)); sys.path.insert(0, str(HERE))
import config, fnmerge, tailscan, functable  # noqa


def early_push(words):
    """g6t1610: the first words are a condition test and conditional returns, then a push that saves lr (armcc's early exit in
    front of the prologue); any unconditional branch or return before the push ends it."""
    ret = False
    for w in words:
        if fnmerge.is_push(w) and w & 0x4000:
            return ret
        if fnmerge.is_end(w):
            return False
        if (w & 0x0FFFFFFF) == 0x012FFF1E and w >> 28 != 0xE:      # bx<cond> lr
            ret = True
    return False


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    ap.add_argument("--recheck", action="store_true", help="g6t992: also judge lines tagged scope g6t893; --apply then "
                    "only strips the tag from the ones now rejected (tags nothing new)")
    ap.add_argument("--out", default="/dev/shm/startverify.tsv")
    a = ap.parse_args()
    import cro
    lines = collections.defaultdict(list)       # module -> [(line index, addr, thumb, note)]
    files = {}
    for path in sorted(functable.STARTS_D.glob("*.txt")):
        txt = path.read_text(encoding="utf-8").splitlines()
        files[path.stem] = (path, txt)
        for i, l in enumerate(txt):
            code, _, note = l.partition("#")
            p = code.split()
            if len(p) >= 2 and ("scope" not in note or (a.recheck and "scope g6t893" in note)):
                lines[path.stem].append((i, int(p[1], 16), "thumb" in p[2:], note.strip()))
    games = ["as-rev2", "or-rev2"]
    ev = {}                                    # (mod, addr)
    for g in games:
        ext = fnmerge.refs_of_game(g)
        head, rws = fnmerge.read_csv(config.ROOT / "config" / g / "functions.csv")
        rowsof = collections.defaultdict(list)
        for r in rws:
            rowsof[r[0]].append((int(r[1], 16), int(r[2], 16)))
        import csv
        matched = {x["where"] for x in csv.DictReader(open(config.ROOT / "config" / g / "matched.csv", encoding="utf-8"))}
        mrows = collections.defaultdict(list)       # module -> [(main, main + size)] of matched rows (the matched source covers the span)
        hdr = {c: j for j, c in enumerate(head)}
        for r in rws:
            if r[hdr["main"]]:
                mn = int(r[hdr["main"]], 16)
                if fnmerge.where_of(r[0], mn) in matched:
                    mrows[r[0]].append((mn, mn + int(r[2], 16) - int(r[1], 16)))
        crom = {("code.bin" if n == "static" else n): c for n, c in cro.modules(config.ROOT / "orig" / g / "romfs").items()}
        for mod, items in lines.items():
            try:
                im = config.Image(mod, g)
            except Exception:
                continue
            flow = tailscan.ModFlow(im, None if mod == "code.bin" or mod not in crom else crom[mod].internal())
            fr = [ (int(r["start"], 16), int(r["end"], 16)) for r in []]
            for i, at, thumb, note in items:
                # g6t1610: a start inside a MATCHED functions.csv row is judged like any other. The match was made on the row cut here
                # (functable.table), so the matched source ends before this address: the csv row is too long, not the source.
                minside = any(a0 < at < a1 for a0, a1 in mrows.get(mod, ()))
                try:
                    s = im.translate(at)
                except Exception:
                    continue
                k = (s - flow.base) >> 2
                e = set()
                if not (0 <= k < len(flow.words)):
                    ev.setdefault((mod, at), {})[g] = {"outside"}
                    continue
                if k in flow.bl or (s & ~1) in ext.get(mod, ()):
                    e.add("call")
                if k in flow.ptr:
                    e.add("ptr")
                par = [(ps, pe) for ps, pe in rowsof.get(mod, ()) if ps <= s < pe]
                hi = s if minside else (par[0][1] if par else s)     # g6t1610: a b from the matched function itself is a tail call
                if par and any(not (par[0][0] <= flow.base + 4 * j < hi) and not (minside and s <= flow.base + 4 * j < par[0][1])
                               for j in flow.b.get(k, ())):
                    e.add("btail")
                w = flow.words[k]
                if thumb:
                    if (w & 0xFF00) == 0xB500 or (w & 0xFF00) == 0xB400 or (w & 0xFE00) == 0xB400:
                        e.add("push")
                else:
                    if fnmerge.is_push(w) or fnmerge.is_push(flow.words[k + 1] if k + 1 < len(flow.words) else 0):
                        e.add("push")
                    if minside and early_push(flow.words[k:k + 12]):    # g6t1610: cmp; bxne lr; push
                        e.add("epush")
                    if fnmerge.fragment_shape(flow.words[k:k + 64], s):
                        e.add("frag")
                    if k and (fnmerge.is_end(flow.words[k - 1]) or flow.data.get(k - 1) or flow.words[k - 1] in (0, 0xE1A00000)):
                        e.add("prev")
                    elif k and (k - 1) in flow.ptr:
                        e.add("prev")
                if minside:
                    e.add("mparent")
                ev.setdefault((mod, at), {})[g] = e
    out = []
    stat = collections.Counter()
    verdict = {}
    for mod, items in lines.items():
        for i, at, thumb, note in items:
            per = ev.get((mod, at), {})
            if not per:
                v, why = "reject", "module/address not in either game"
            else:
                ok = True
                why = []
                for g, e in per.items():
                    if thumb:
                        good = ("call" in e or "ptr" in e) and "push" in e
                    else:
                        good = bool(("call" in e or "ptr" in e or "btail" in e) and ("prev" in e or "push" in e)) or ("prev" in e and "push" in e) or ("prev" in e and "epush" in e)

                    ok &= good
                    why.append(g[:2] + ":" + ",".join(sorted(e)))
                if all("frag" in e and "call" not in e for e in per.values()):
                    ok = False                    # g6t992: case label / shared epilogue in every game
                v, why = ("real" if ok else "reject"), " ".join(why)
            verdict[(mod, i)] = (v, why)
            stat[v] += 1
            out.append("%s\t%08X\t%s\t%s\t%s" % (mod, at, "thumb" if thumb else "arm", v, why))
    Path(a.out).write_text("\n".join(out) + "\n")
    print(dict(stat), a.out)
    if a.apply:
        for mod, (path, txt) in files.items():
            ch = False
            for (m, i), (v, why) in verdict.items():
                if m != mod:
                    continue
                code, _, note = txt[i].partition("#")
                if v != "real" and "scope g6t893" in note and "frag" in why:    # only the new veto unscopes     # g6t992 --recheck: a refused tagged start
                    rest = note.split(";", 1)[1].strip() if ";" in note else ""
                    txt[i] = code.rstrip() + (("  # " + rest) if rest else "") + "  # g6t992 unscoped: " + why
                    ch = True
                if m == mod and v == "real" and "scope g6t893" not in note and not a.recheck:
                    txt[i] = code.rstrip() + "  # scope g6t893 " + why + (("; " + note.strip()) if note.strip() else "")
                    ch = True
            if ch:
                path.write_text("\n".join(txt) + "\n", encoding="utf-8")


if __name__ == "__main__":
    main()
