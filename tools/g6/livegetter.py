"""g6t803: replace a direct field read by a call to the program's one-instruction getter (live sites of the 'mov r0,rX; ldr r0,[r0,#k]' pair).

armlink replaces a bl to a one-instruction function by that instruction, so the game's 'mov r0,rX; ldrb r0,[r0,#k]'
is a call 'getter(rX)' the compiler saw (values live across it sit in callee-saved registers). For every unmatched
bestof draft whose game function holds such a pair and whose module has a live 'op; bx lr' function of that exact op,
every M2C_FIELD(EXPR, T *, 0xk) read of the same width in the draft becomes callee(EXPR) (one variant per occurrence
and one for all), judged on both games and offered (origin livegetter; the meaning guard stays on).

  python3 -I tools/g6/livegetter.py [--list] [--only WHERE...] [--max-variants 12]
"""
import argparse
import collections
import re
import struct
import sys
import time
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
sys.path.insert(0, str(Path(__file__).resolve().parent))
import config  # noqa: E402
import deadgetter  # noqa: E402
import linkinline  # noqa: E402

WIDTH_OK = {"u32": ("32", "u8 **", "void **"), "u8": ("u8", "s8"), "u16": ("u16",), "s8": ("s8",), "s16": ("s16",)}


def pair_sites(image, start, end):
    """[(word of the op, pc)] of 'mov r0, rX ; op r0,[r0,#k]' in an ARM function."""
    out = []
    last = min(end, image.base + len(image.data))
    for pc in range(start, last - 7, 4):
        w, n = struct.unpack_from("<II", image.data, pc - image.base)
        if w & 0xFFFFFFF0 == 0xE1A00000 and w & 0xF != 0 and deadgetter.field_load(n):
            out.append((n, pc))
    return out


def field_exprs(text, off):
    """[(start, end, expr, type)] of M2C_FIELD(EXPR, TYPE, 0xOFF) calls."""
    out = []
    for m in re.finditer(r"M2C_FIELD\(", text):
        i, depth, parts, cur = m.end(), 1, [], m.end()
        while i < len(text) and depth:
            c = text[i]
            if c in "([":
                depth += 1
            elif c in ")]":
                depth -= 1
                if depth == 0:
                    parts.append(text[cur:i])
            elif c == "," and depth == 1:
                parts.append(text[cur:i])
                cur = i + 1
            i += 1
        if len(parts) == 3:
            try:
                v = int(parts[2].strip(), 0)
            except ValueError:
                continue
            if v == off:
                out.append((m.start(), i, parts[0].strip(), parts[1].strip()))
    return out


def width_matches(tag, typ):
    t = typ.replace(" ", "")
    if tag == "u32":
        return t in ("s32*", "u32*", "u8**", "void**", "s32**") or t.endswith("**")
    return t in {"u8": ("u8*",), "u16": ("u16*",), "s8": ("s8*",), "s16": ("s16*",)}[tag]


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--list", action="store_true")
    ap.add_argument("--only", nargs="*", default=[])
    ap.add_argument("--max-variants", type=int, default=12)
    a = ap.parse_args()
    t0 = time.time()
    deadgetter.load_main()
    import bestof
    best = bestof.table()
    table = linkinline.rows(deadgetter.VERSION)
    why, items = collections.Counter(), []
    scope = set()
    import csv
    with open(config.ROOT / "config" / "scope.tsv", newline="") as f:
        scope = {r["where"] for r in csv.DictReader(f, delimiter="\t") if r["class"] == "game"}
    for module in sorted(table):
        image = config.Image(module if module == "code.bin" else module + ".cro", deadgetter.VERSION)
        _, single, *_ = linkinline.scan(image, table[module])
        for start, end, mode in table[module]:
            if mode != "arm":
                continue
            main_addr = deadgetter.MAIN.get((module, "%08X" % start))
            if not main_addr:
                continue
            where = "0x" + main_addr if module == "code.bin" else module + ":0x" + main_addr
            sites = pair_sites(image, start, end)
            if not sites:
                continue
            row = best.get(where)
            if row is None or row["status"] == "match" or where not in scope:
                why["no unmatched in-scope row"] += 1
                continue
            if a.only and where not in a.only:
                continue
            text = Path(row["path"]).read_text(encoding="utf-8", errors="replace")
            sym = (re.search(r"^//!\s*\S+\s+(\S+)", text, re.M) or [None, None])[1]
            vs = []
            for word in sorted({s[0] for s in sites}):
                tag, off = deadgetter.field_load(word)
                name, live = deadgetter.callee_name(module, image, word, single)
                if not name or not live:
                    why["no live callee"] += 1
                    continue
                occ = [o for o in field_exprs(text, off) if width_matches(tag, o[3])]
                if not occ:
                    why["no M2C_FIELD read"] += 1
                    continue
                if re.search(r"\b%s\b" % name, text):
                    why["callee already named in draft"] += 1
                    continue
                for typ in sorted({o[3] for o in occ}):
                    oc = [o for o in occ if o[3] == typ]
                    ret = typ.strip()[:-1].strip()
                    decl = 'extern "C" %s %s(void *);' % (ret, name)
                    groups = [[o] for o in oc] + ([oc] if len(oc) > 1 else [])
                    for g in groups:
                        new = text
                        for s, e, expr, _ in sorted(g, reverse=True):
                            new = new[:s] + "%s((void *)(%s))" % (name, expr) + new[e:]
                        k = new.find("\n", new.find('#include "types.h"')) + 1
                        new = new[:k] + decl + "  //livegetter\n" + new[k:]
                        vs.append(new)
            why["drafted" if vs else "no variant"] += 1
            items += [(where, sym, v) for v in vs[:a.max_variants]]
    print("sites:", dict(why), "variants:", len(items), "(%.1f s)" % (time.time() - t0))
    if a.list or not items:
        return
    t1 = time.time()
    res = bestof.judge_pool(items, tag="livegetter")
    rows = [r for r in res if r and r[1] in ("differ", "match", "match?")]
    per = {}
    for r in rows:
        if r[0] not in per or (r[1] == "match", -r[2]) > (per[r[0]][1] == "match", -per[r[0]][2]):
            per[r[0]] = r
    for w, r in sorted(per.items()):
        old = best[w]
        print("  %s %s %s -> %s %s" % (w, old["status"], old["diffs"], r[1], r[2]))
    kept = bestof.offer(list(per.values()), "livegetter")
    print("judged %d variants of %d functions: kept %d (%.1f s judge)" % (len(rows), len(per), kept, time.time() - t1))


if __name__ == "__main__":
    main()
