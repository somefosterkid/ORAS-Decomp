"""dtorsib.py (g6t1062): add the missing sibling destructor marker to a matched destructor's source.

  python -I tools/g6/dtorsib.py list              # census: vtable slot 0/1 pairs (D1/D0) with one side matched
  python -I tools/g6/dtorsib.py apply [N]         # add the sibling //! markers (work scope only), record.py them,
                                                  #   take back every marker that does not MATCH on both games

One destructor definition makes armcc emit D1 and D0 (and D2 as an alias): when the ledger has one of them, the
same source often matches the other with no code change (upstream import: 0x0049E84C, 0x00321D08). Slot 0 of a
vtable is the complete-object destructor (D1), slot 1 the deleting one (D0). Only symbols that name a destructor
(..D0Ev/D1Ev/D2Ev or ..@D0/@D1) are used; the sibling symbol keeps the source's own spelling.
"""
import csv, collections, re, subprocess, sys, time
from pathlib import Path
HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE))
import workscope as ws

MARK = re.compile(r"^//!\s+(\S+)\s+(\S+)")


def sibling_symbol(sym, want):
    """the destructor symbol for variant want ('D0'/'D1') in sym's own spelling, or None."""
    m = re.match(r"^(.*)@D[012]$", sym)
    if m:
        return "%s@%s" % (m.group(1), want)
    m = re.match(r"^(.*)D[012]Ev$", sym)
    if m:
        return "%sD%sEv" % (m.group(1), want[1])
    return None


def candidates(root=ROOT):
    matched = {}
    for r in csv.DictReader(open(root / "config/as-v1.4/matched.csv", encoding="utf-8")):
        matched[ws.canon(r["where"])] = r
    vt = collections.defaultdict(dict)
    for r in csv.reader(open(root / "config/as-v1.4/vtables.csv", encoding="utf-8")):
        if r[0] == "module" or r[2] != "0" or r[4] not in ("0", "1"):
            continue
        vt[(r[0], r[1])][r[4]] = ws.canon(r[5])
    out, stat = {}, collections.Counter()
    for k, s in sorted(vt.items()):
        if len(s) != 2 or s["0"] == s["1"]:
            continue
        a, b = s["0"] in matched, s["1"] in matched
        if a == b:
            continue
        have, miss, want = (s["0"], s["1"], "D0") if a else (s["1"], s["0"], "D1")
        if miss in out:
            continue
        if not ws.in_work_scope(miss):
            stat["out of work scope"] += 1
            continue
        sym = sibling_symbol(matched[have]["symbol"], want)
        if not sym:
            stat["matched side is not a destructor symbol"] += 1
            continue
        stat["candidate"] += 1
        out[miss] = dict(miss=miss, have=have, symbol=sym, source=matched[have]["source"])
    return list(out.values()), stat


def insert(c, root=ROOT):
    """add the marker after the have-marker of the source; False when the source has no such marker."""
    p = root / c["source"]
    lines = p.read_text(encoding="utf-8").split("\n")
    # a source that already names the missing row (a marker kept as a note: it does not match) is left alone, else
    # taking a failed marker back would delete the note too
    if any(MARK.match(l) and ws.canon(MARK.match(l).group(1)) == c["miss"] for l in lines):
        return False
    for i, l in enumerate(lines):
        m = MARK.match(l)
        if m and ws.canon(m.group(1)) == c["have"]:
            lines.insert(i + 1, "//! %s %s" % (c["miss"], c["symbol"]))
            p.write_text("\n".join(lines), encoding="utf-8")
            return True
    return False


def remove(c, root=ROOT):
    p = root / c["source"]
    line = "//! %s %s" % (c["miss"], c["symbol"])
    lines = p.read_text(encoding="utf-8").split("\n")
    if line in lines:
        lines.remove(line)      # the one line insert() added
    p.write_text("\n".join(lines), encoding="utf-8")


def main(argv):
    t0 = time.time()
    cs, stat = candidates()
    if not argv or argv[0] == "list":
        for c in cs:
            print("%s\t%s\t%s\t%s" % (c["miss"], c["have"], c["symbol"], c["source"]))
        print("dtorsib list: %s; %.1f s" % (dict(stat), time.time() - t0), file=sys.stderr)
        return 0
    n = int(argv[1]) if len(argv) > 1 else len(cs)
    todo = [c for c in cs[:n] if insert(c)]
    srcs = sorted({c["source"] for c in todo})
    r = subprocess.run([sys.executable, "-I", "tools/g6/record.py", *srcs], cwd=ROOT, capture_output=True, text=True)
    ok = set()
    for l in r.stdout.splitlines():
        f = l.split()
        if len(f) >= 6 and f[-4:] == ["as-rev2", "match", "or-rev2", "match"]:
            ok.add(ws.canon(f[0]))
    bad = [c for c in todo if c["miss"] not in ok]
    for c in bad:
        remove(c)
    if bad:     # rewrite the ledger: record.py added rows for as-rev2-only matches; take those back too
        subprocess.run([sys.executable, "-I", "tools/g6/record.py", *sorted({c["source"] for c in bad})],
                       cwd=ROOT, capture_output=True, text=True)
    for c in todo:
        print("%s\t%s\t%s" % (c["miss"], "MATCH" if c["miss"] in ok else "no", c["source"]))
    print("dtorsib apply: %d candidates, %d markers added, %d match both games, %d taken back; %.1f s"
          % (n, len(todo), len(todo) - len(bad), len(bad), time.time() - t0), file=sys.stderr)
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
