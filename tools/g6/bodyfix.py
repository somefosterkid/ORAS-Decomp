"""bodyfix: rows whose judged game body runs past their Rev 2 function end (g6t1002).

  python3 -I tools/g6/bodyfix.py [--apply] [--out TSV] [--classes game,lib-nw,fragment]

The judge reads functable.table() (config/<main>/functions.csv + starts.d + merges.txt) 'body' bytes from the
Rev 2 image at the translated start. When a v1.4 body is longer than the Rev 2 row's span (start..end), the
game words take in the next functions too: DllBattle:0x00065B34 is a 660-byte function judged against 4160
bytes (aligned 749 of which ~600 belong to the next two rows). Cause: fnmerge.merge_rows adds the fragment's
own body per table, and a remapped Rev 2 fragment row (0x00066568) carried the v1.4 body 3500 while its Rev 2
span was 620. A row is fixed when both Rev 2 tables give it the same span and, in the judged version's bytes, the last non-padding word before
the end is a return (pop/ldm ..pc, bx lr, b) and the word at the end opens a function (push/stmdb ..lr) or the
next row starts there; the csv body equals the effective one (no starts.d cut). --apply sets the body to the
span in config/<main>/functions.csv and both Rev 2 tables; then scope.py and bestrejudge --only OUT.
"""
import argparse, csv, sys, time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import config, functable, match

GAMES = ("as-rev2", "or-rev2")
SKIP = ("andeq", "nop", "?")


def where_of(module, main):
    return f"0x{main:08X}" if module == "code.bin" else f"{module}:0x{main:08X}"


def ins(img, a):
    try:
        d = match.disasm(img.bytes(a, 4), a, False)
    except Exception:
        return "?"
    return next(iter(d.values()), "?") if d else "?"


def is_ret(t):
    m, _, op = t.partition(" ")
    return ((m == "pop" or m.startswith("ldm")) and "pc" in op) or (m == "bx" and op == "lr") or m == "b" \
        or (m == "mov" and op.startswith("pc,"))


def opens(t):
    m, _, op = t.partition(" ")
    return (m == "push" or m.startswith("stmdb")) and "lr" in op


def opens_at(img, a):
    """a function start: push/stmdb ..lr, or armcc's 'ldr rX, [pc, #k]' hoisted before it (0x00133704 g6t1005)."""
    t = ins(img, a)
    if opens(t):
        return True
    return t.startswith("ldr ") and "[pc, #" in t and opens(ins(img, a + 4))


def ret_before(img, end, n=16):
    """g6t1005: a return among the last n words before a function start; literal pools and string tables
    between them decode as anything (DllSecretBaseQR 0x1788 has 9 pool words, 0x003680C0 a data table)."""
    return any(is_ret(ins(img, end - 4 * k)) for k in range(1, n + 1))


def clean_end(img, end):
    """the last non-padding word before end is a return (literal pool words decode as anything: up to 8 skipped
    only when they are padding mnemonics)."""
    for k in range(1, 9):
        t = ins(img, end - 4 * k)
        if t.split(" ")[0] in SKIP:
            continue
        return is_ret(t)
    return False


def read(path):
    with open(path, encoding="utf-8", newline="") as f:
        r = csv.reader(f)
        head = next(r)
        return head, [list(x) for x in r]


def scan(classes):
    t = functable.table()
    raw = {}
    head, rows = read(config.CONFIG / "functions.csv")
    for r in rows:
        raw[r[0], int(r[1], 16)] = int(r[3])
    cls = {}
    with open(ROOT / "config" / "scope.tsv", encoding="utf-8") as f:
        for r in csv.DictReader(f, delimiter="\t"):
            cls[r["where"]] = r["class"]
    spans = {}
    for g in GAMES:
        h, rs = read(ROOT / "config" / g / "functions.csv")
        ix = {c: i for i, c in enumerate(h)}
        starts = {(r[0], int(r[1], 16)) for r in rs}
        for r in rs:
            if not r[ix["main"]] or r[ix["mode"]] != "arm":
                continue
            s, e = int(r[1], 16), int(r[2], 16)
            spans.setdefault((r[0], int(r[ix["main"]], 16)), {})[g] = (s, e, (r[0], e) in starts)
    out = []
    for (module, main), sp in sorted(spans.items()):
        e = t.get(module, {}).get(main)
        if not e or len(sp) != len(GAMES):
            continue
        sizes = {v[1] - v[0] for v in sp.values()}
        if len(sizes) != 1:
            continue
        size = sizes.pop()
        if not 0 < size < e[1]:
            continue
        w = where_of(module, main)
        if cls.get(w, "-") not in classes:
            continue
        if raw.get((module, main)) != e[1]:
            out.append((w, e[1], size, "cut-by-starts.d"))
            continue
        why = "ok"
        img, a, _ = match.locate(w)              # the judged version's bytes (config.VERSION)
        s, end, nxt = sp["as-rev2"]
        end_here = a + (end - s)
        if opens_at(img, end_here) and ret_before(img, end_here):
            why = "ok"                           # g6t1005: a function opens at the end, the body holds its prologue
        elif not clean_end(img, end_here):
            why = "end-not-return"
        elif not (opens(ins(img, end_here)) or nxt):
            why = "end-not-start"
        out.append((w, e[1], size, why))
    return out


def apply(fix):
    fix = {w: size for w, _, size, why in fix if why == "ok"}
    n = 0
    for path, key in [(config.CONFIG / "functions.csv", 1)] + [(ROOT / "config" / g / "functions.csv", "main") for g in GAMES]:
        head, rows = read(path)
        k = head.index("main") if key == "main" else key
        bi = head.index("body")
        for r in rows:
            if r[k] and where_of(r[0], int(r[k], 16)) in fix:
                r[bi] = str(fix[where_of(r[0], int(r[k], 16))])
                n += 1
        with open(path, "w", encoding="utf-8", newline="") as f:
            w = csv.writer(f, lineterminator="\n")
            w.writerow(head)
            w.writerows(rows)
    return n


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    ap.add_argument("--out", default="")
    ap.add_argument("--classes", default="game,lib-nw,fragment")
    a = ap.parse_args()
    t0 = time.time()
    rows = scan(set(a.classes.split(",")))
    for r in rows:
        print("\t".join(map(str, r)))
    ok = [r for r in rows if r[3] == "ok"]
    print(f"bodyfix: {len(rows)} rows judged past their Rev 2 end, {len(ok)} clean ({time.time() - t0:.1f} s)", file=sys.stderr)
    if a.out:
        Path(a.out).write_text("".join(r[0] + "\n" for r in ok), encoding="utf-8")
    if a.apply and ok:
        print(f"bodyfix: {apply(ok)} table rows set ({time.time() - t0:.1f} s)", file=sys.stderr)


if __name__ == "__main__":
    main()
