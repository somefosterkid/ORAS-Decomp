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


def is_ret_lr(w):
    """pop {.., lr} without pc: the epilogue before a tail call"""
    return (w & 0x0FFFC000) == 0x08BD4000 and (w >> 28) == 0xE


def flow_cuts(words, k0, k1, is_data, is_call, sources):
    """g6t1161: every interior function start of the row [k0, k1) (word indexes of the module).
    is_data(k) / is_call(k): the word is pool data / a bl, export or import names it; sources(k): the words whose b lands
    on k. A cut follows an end of flow (pop pc, bx, b, mov pc; pool or zero word; 'pop {..lr}; nop' = a tail call to the next
    function that the linker made a nop) and opens with a push, or a bl reaches it. A start is refused when a b crosses it
    and lands on anything but a start (g6t967 stopped at the first push and called a tail call between two of the row's
    own functions a crossing: 56 of 68 rows were missed)."""
    import fnmerge
    cand = []
    for k in range(k0 + 1, k1):
        w, p = words[k], words[k - 1]
        if is_data(k) or (w >> 28) != 0xE or w == 0xE1A00000:
            continue
        nopcall = p == 0xE1A00000 and k - 2 > k0 and is_ret_lr(words[k - 2])
        if not (fnmerge.is_end(p) or is_data(k - 1) or p == 0 or nopcall):
            continue
        push = fnmerge.is_push(w)
        if push or (is_call(k) and not fnmerge.fragment_shape(list(words[k:k + 64]), 4 * k)):
            cand.append(k)
    while True:
        ok = set(cand) | {k0}
        edges = [(j, t) for t in range(k0, k1) if t not in ok for j in sources(t) if k0 <= j < k1]
        keep = [c for c in cand if not any((j < c) != (t < c) for j, t in edges)]
        if keep == cand:
            return cand
        cand = keep


def scan_flow(version="as-rev2"):
    """[(where, new start, status, aligned, body, offset)] over every row of scope.tsv"""
    import bestof, config, cro, fnmerge, functable, match, tailscan
    tab = functable.table()
    ext = fnmerge.refs_of_game(version)
    mods = {("code.bin" if n == "static" else n): c for n, c in cro.modules(config.ROOT / "orig" / version / "romfs").items()}
    best = {r["where"]: r for r in csv.DictReader(open(bestof.TSV, encoding="utf-8"), delimiter="\t")}
    rows = [r["where"] for r in csv.DictReader(open(HERE.parent.parent / "config" / "scope.tsv", encoding="utf-8"), delimiter="\t")]
    have, flows, out = set(rows), {}, []
    for w in rows:
        try:
            image, addr, main_ = match.locate(w)
            mod = image.name[:-4] if image.name.endswith(".cro") else image.name
            size = image.translate_end(tab.get(mod, {}).get(main_)[0]) - addr
        except (TypeError, KeyError, ValueError, SystemExit):
            continue
        if mod not in flows:
            flows[mod] = tailscan.ModFlow(config.Image(mod, version), None if mod == "code.bin" or mod not in mods else mods[mod].internal())
        fl = flows[mod]
        k0, k1 = (addr - fl.base) >> 2, (addr + size - fl.base) >> 2
        if addr & 3 or k0 < 0 or k1 > len(fl.words):
            continue
        for k in flow_cuts(fl.words, k0, k1, lambda i: bool(fl.data.get(i)), lambda i: i in fl.bl or fl.base + 4 * i in ext.get(mod, ()),
                           lambda i: fl.b.get(i, ())):
            new = "%s0x%08X" % (w.split(":")[0] + ":" if ":" in w else "", main_ + 4 * (k - k0))
            if new not in have:
                b = best.get(w, {})
                out.append((w, new, b.get("status", "-"), b.get("aligned", "") or "0", size, 4 * (k - k0)))
    return out


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--out", default="")
    ap.add_argument("--all-status", action="store_true", help="also matched/error rows")
    ap.add_argument("--flow", action="store_true", help="g6t1161: all interior starts of every scope row (bl targets, tail calls between the "
                    "row's own functions, nop tail calls); 50 s")
    a = ap.parse_args()
    if a.flow:
        t0 = time.time()
        out = sorted(scan_flow(), key=lambda x: (-int(x[3]), x[0], x[5]))
        text = "where\tnewstart\tstatus\taligned\tbody\tcut\n" + "".join("\t".join(map(str, x)) + "\n" for x in out)
        if a.out:
            Path(a.out).write_text(text, encoding="utf-8")
        else:
            print(text, end="")
        al = {x[0]: int(x[3]) for x in out}
        print("startscan --flow: %d starts in %d rows, aligned %d (%.1f s)" % (len(out), len(al), sum(al.values()), time.time() - t0), file=sys.stderr)
        return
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
