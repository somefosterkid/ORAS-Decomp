"""startscan: find missing function starts inside work-scope differ rows (g6t967).

  python3 -I tools/g6/startscan.py [--out TSV] [--all-status]

A row whose game body holds 'push {..lr}' after an unconditional return (pop {..pc}, bx lr, b) and pool/padding
words, with no branch from the head into the tail other than to the new start itself (a tail call), is two
functions in one row: the drafter's draft of the second function then misaligns against the whole span
(DllUSGymElec:0x0000248C aligned 211; after the split the sweep's fuzzytwin/splice redrafted the head to 53).
Prints 'aligned where newstart cut body verdict' per candidate (verdict ok / cross). Feed the ok ones to
  addstart.py add NEWSTART ; startverify.py --apply ; scope.py ; importmap.py as-rev2 ; importmap.py or-rev2
then gate + merge; draft the heads (hand_judge) and offer the moved tails (hand_judge --offer takes a first draft
for a scope row best.tsv lacks). 12 s over 12.7k rows locally.
"""
import argparse, csv, sys, time
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))

NOISE = ("andeq", "nop")


def is_return(text):
    m, _, op = text.partition(" ")
    return (m == "pop" and "pc" in op) or (m == "bx" and op == "lr") or m == "b"


def find_cut(ins):
    """ins: sorted [(offset, 'mnemonic operands')]. The offset of the first push{..lr} that follows an unconditional
    return with only pool/padding words between, or None."""
    ret = False
    for off, txt in ins[1:]:
        m, _, op = txt.partition(" ")
        if ret and m == "push" and "lr" in op:
            return off
        if is_return(txt):
            ret = True
        elif m in NOISE or m.startswith(".") or txt == "mov r0, r0":
            continue
        else:
            ret = False
    return None


def crosses(ins, cut, size):
    """True when a head branch reaches into the tail anywhere but its first word (one function, not two)"""
    for o, t in ins:
        m, _, op = t.partition(" ")
        if m.startswith("b") and not m.startswith("bic") and op.startswith("#"):
            try:
                tgt = int(op[1:], 16)
            except ValueError:
                continue
            if 0 <= tgt < size and (o < cut) != (tgt < cut) and tgt != cut:
                return True
    return False


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--out", default="")
    ap.add_argument("--all-status", action="store_true", help="also matched/error rows")
    a = ap.parse_args()
    import match, functable, bestof
    from workscope import in_work_scope
    t0 = time.time()
    tab = functable.table()
    rows = {r["where"] for r in csv.DictReader(open(HERE.parent.parent / "config" / "scope.tsv", encoding="utf-8"), delimiter="\t")}
    out = []
    for r in csv.DictReader(open(bestof.TSV, encoding="utf-8"), delimiter="\t"):
        w = r["where"]
        if (not a.all_status and r["status"] != "differ") or not in_work_scope(w):
            continue
        try:
            image, addr, main_ = match.locate(w)
            module = image.name[:-4] if image.name.endswith(".cro") else image.name
            tlen = image.translate_end(tab.get(module, {}).get(main_)[0]) - addr
            ins = sorted(match.disasm(image.bytes(addr, tlen), 0, False, skipdata=True).items())
        except Exception:       # noqa: thumb / unknown rows
            continue
        cut = find_cut(ins)
        if cut is None:
            continue
        new = "%s0x%08X" % (w.split(":")[0] + ":" if ":" in w else "", main_ + cut)
        verdict = "row" if new in rows else "cross" if crosses(ins, cut, tlen) else "ok"     # row: scope has it, the table not
        out.append((r.get("aligned") or "0", w, new, cut, tlen, verdict))
    out.sort(key=lambda x: -int(x[0] or 0))
    lines = ["\t".join(map(str, x)) for x in out]
    if a.out:
        Path(a.out).write_text("aligned\twhere\tnewstart\tcut\tbody\tverdict\n" + "\n".join(lines) + "\n", encoding="utf-8")
    print("\n".join(lines))
    print("startscan: %d candidates, %d ok (%.1f s)" % (len(out), sum(1 for x in out if x[5] == "ok"), time.time() - t0), file=sys.stderr)


if __name__ == "__main__":
    main()
