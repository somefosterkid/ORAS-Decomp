#!/usr/bin/env python3
"""g6t1285: renamed/moved matched rows, config/as-v1.4/ledger_moves.tsv (append-only, merge=union).

  python3 -I tools/g6/ledgermoves.py [--base REF] [--write]

Lists the matches whose name changed since the base at the same address and prints the lines the gate needs;
--write appends them. A row with no replacement at its address is a LOST match: no line is offered for it.
Line: 'old_where new_where symbol' (address moved) or 'old_where new_where old_symbol new_symbol' (renamed).
exit 0: nothing missing; 1: lines missing (and not written), lost rows or contradicting lines.
gate.py runs this check first (seconds); the gate still judges every renamed row, so it must match."""
import csv
import os
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
import ledger

MOVES = "config/as-v1.4/ledger_moves.tsv"
MATCHED = "config/as-v1.4/matched.csv"


def parse(text):
    """(edges {(where, sym): {(where, sym): line number}}, errors)"""
    edges, errors = {}, []
    for n, line in enumerate(text.splitlines(), 1):
        p = line.split("#")[0].split()
        if not p:
            continue
        try:
            if len(p) not in (3, 4):
                raise ValueError
            a, b = (ledger.canon_where(p[0]), p[2]), (ledger.canon_where(p[1]), p[-1])
        except ValueError:
            errors.append(f"ledger_moves.tsv line {n}: not 'old_where new_where [old_symbol] symbol': {line[:100]}")
            continue
        if a != b:
            edges.setdefault(a, {}).setdefault(b, n)
    return edges, errors


def reach(edges, key):
    """every name KEY was moved to, through chains (a -> b -> c)"""
    seen, todo = set(), [key]
    while todo:
        for nxt in edges.get(todo.pop(), ()):
            if nxt not in seen:
                seen.add(nxt)
                todo.append(nxt)
    return seen


def conflicts(edges):
    """one old name moved to two new names, neither of them a later name of the other (or of the old one: renamed back)"""
    out = []
    for old, to in edges.items():
        t = sorted(to)
        after = {b: reach(edges, b) for b in t}
        for i, b in enumerate(t):
            for c in t[i + 1:]:
                if c not in after[b] and b not in after[c] and old not in after[b] and old not in after[c]:
                    out.append(f"ledger_moves.tsv contradiction: {old[0]} {old[1]} moved to two new names, "
                               f"{b[0]} {b[1]} (line {to[b]}) and {c[0]} {c[1]} (line {to[c]}): delete the wrong line")
    return out


def line_of(a, b):
    return f"{a[0]} {b[0]} {a[1]}" if a[1] == b[1] else f"{a[0]} {b[0]} {a[1]} {b[1]}"


def rows(text):
    return {(ledger.canon_where(r["where"]), r["symbol"]) for r in csv.DictReader(text.splitlines())}


def state(root, base, git):
    """(base rows, current rows, edges, errors + contradictions)"""
    old = rows(git("show", f"{base}:{MATCHED}"))
    p = root / MATCHED
    now = rows(p.read_text(encoding="utf-8")) if p.exists() else set()
    mv = root / MOVES
    edges, errors = parse(mv.read_text(encoding="utf-8") if mv.exists() else "")
    return old, now, edges, errors + conflicts(edges)


def removed(old, now, edges):
    """rows of the base that are gone and that no ledger_moves line leads to a listed row"""
    return {k for k in old - now if not reach(edges, k) & now}


def suggest(gone, old, now, edges, spans_old, spans_new):
    """({gone row: line to add}, {gone row: why none}): the new row at the same address as the old name's last one"""
    lines, lost = {}, {}
    fresh = {}
    for w, y in now - old:
        fresh.setdefault(w, []).append((w, y))
    for k in sorted(gone):
        tails = [t for t in reach(edges, k) | {k} if not edges.get(t)]
        cand = [(t, n) for t in tails for n in fresh.get(t[0], [])]
        if len(cand) != 1:
            lost[k] = "no new row at its address: the match is gone" if not cand else "several candidates, write the line by hand"
            continue
        t, n = cand[0]
        if k[0] in spans_old and n[0] in spans_new and spans_new[n[0]] < spans_old[k[0]]:
            lost[k] = f"{n[1]} at {n[0]} covers a smaller function ({spans_new[n[0]]} < {spans_old[k[0]]} bytes)"
            continue
        lines[k] = line_of(t, n)
    return lines, lost


def check(root, base, git, merged_away, spans):
    """(errors, {gone row: line}, {gone row: why}); merged_away: gate's ledger_merges.tsv excuse"""
    old, now, edges, errors = state(root, base, git)
    gone = removed(old, now, edges)
    gone -= merged_away(base, gone)
    if not gone:
        return errors, {}, {}
    f = "config/as-rev2/functions.csv"
    p = root / f
    s_new = spans(p.read_text(encoding="utf-8")) if p.exists() else {}
    s_old = spans(git("show", f"{base}:{f}"))
    lines, lost = suggest(gone, old, now, edges, {w: v[0] for w, v in s_old.items()}, {w: v[0] for w, v in s_new.items()})
    return errors, lines, lost


def messages(errors, lines, lost):
    """the gate's FAIL texts"""
    out = list(errors)
    for k in sorted(set(lines) | set(lost)):
        why = (f"renamed, no {MOVES} line (python3 -I tools/g6/ledgermoves.py --write adds: {lines[k]})" if k in lines
               else lost[k])
        out.append(f"matched.csv: row {k[0]} {k[1]} removed (a match must stay listed): {why}")
    return out


def append(path, lines):
    text = path.read_text(encoding="utf-8") if path.exists() else ""
    if text and not text.endswith("\n"):
        text += "\n"
    path.write_text(text + "".join(x + "\n" for x in lines), encoding="utf-8")


def main(a=None):
    import argparse
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--base")
    ap.add_argument("--write", action="store_true")
    args = ap.parse_args(a)
    import gate
    base = args.base or os.environ.get("G6_BASE") or gate.git("merge-base", "HEAD", gate.ORAS).strip() or "HEAD"
    errors, lines, lost = check(gate.ROOT, base, gate.git, gate.merged_away, gate.table_spans)
    for e in errors:
        print("FAIL", e)
    for k, why in sorted(lost.items()):
        print(f"LOST {k[0]} {k[1]}: {why}")
    for k in sorted(lines):
        print(lines[k])
    if lines and args.write:
        append(gate.ROOT / MOVES, [lines[k] for k in sorted(lines)])
        print(f"{len(lines)} line(s) added to {MOVES}: commit it")
    elif lines:
        print(f"{len(lines)} line(s) missing in {MOVES} (--write adds them)")
    else:
        print("no line missing")
    return 1 if errors or lost or (lines and not args.write) else 0


if __name__ == "__main__":
    sys.exit(main())
