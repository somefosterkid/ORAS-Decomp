#!/usr/bin/env python3
"""g6t1285: ledger_moves.tsv union merge, contradiction check, suggested lines, early gate check"""
import inspect, subprocess, sys, tempfile
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
import gate
import ledgermoves as lm

W, V = "0x00100000", "0x00100100"
HEAD = "where,symbol,source,key\n"

# 1. two branches that only add lines merge by themselves, with the repository's .gitattributes
with tempfile.TemporaryDirectory() as d:
    d = Path(d)
    g = lambda *a: subprocess.run(["git", "-C", str(d), "-c", "user.name=t", "-c", "user.email=t@t", *a],
                                  capture_output=True, text=True)
    g("init", "-q", "-b", "oras")
    (d / ".gitattributes").write_text((HERE.parent.parent / ".gitattributes").read_text())
    f = d / lm.MOVES
    f.parent.mkdir(parents=True)
    f.write_text("# head\n")
    g("add", "-A"); g("commit", "-qm", "base")
    for br, line in (("a", f"{W} {W} f g\n"), ("b", f"{V} {V} h i\n"), ("c", f"{W} {W} f j\n")):
        g("checkout", "-q", "-b", br, "oras")
        f.write_text("# head\n" + line)
        g("commit", "-qam", br)
    g("checkout", "-q", "oras")
    for br in "abc":
        assert g("merge", "-q", "--no-edit", br).returncode == 0, br
    edges, errors = lm.parse(f.read_text())
    assert not errors and len(edges) == 2
    c = lm.conflicts(edges)     # a and c moved f to two names: a clear failure
    assert len(c) == 1 and "contradiction" in c[0] and " g " in c[0] and " j " in c[0], c

# chains and renames back are no contradiction; a bad line is reported
ok = f"{W} {W} a b\n{W} {W} b c\n{W} {W} a c\n"
assert not lm.conflicts(lm.parse(ok)[0])
assert not lm.conflicts(lm.parse(f"{W} {W} a b\n{W} {W} b a\n{W} {W} a c\n")[0])
assert lm.parse("0x1 x\n")[1]

# 2. suggested lines; a lost or shrunk match gets none
old, now = {(W, "a"), (V, "x")}, {(W, "b")}
e = lm.parse("")[0]
gone = lm.removed(old, now, e)
assert gone == old
lines, lost = lm.suggest(gone, old, now, e, {}, {})
assert lines == {(W, "a"): f"{W} {W} a b"} and set(lost) == {(V, "x")}, (lines, lost)
assert not lm.suggest({(W, "a")}, old, now, e, {W: 16}, {W: 8})[0]
# renamed again on the same branch: the line continues the chain
e = lm.parse(f"{W} {W} a b\n")[0]
now2 = {(W, "c")}
assert lm.removed({(W, "a")}, now2, e) == {(W, "a")}
assert lm.suggest({(W, "a")}, {(W, "a")}, now2, e, {}, {})[0] == {(W, "a"): f"{W} {W} b c"}
e = lm.parse(f"{W} {W} a b\n{W} {W} b c\n")[0]
assert not lm.removed({(W, "a")}, now2, e) and not lm.conflicts(e)
# a line that leads to no listed row excuses nothing
assert lm.removed({(W, "a")}, set(), e) == {(W, "a")}

# the whole check, and --write
with tempfile.TemporaryDirectory() as d:
    d = Path(d)
    (d / lm.MATCHED).parent.mkdir(parents=True)
    (d / lm.MATCHED).write_text(HEAD + f"{W},b,s.cpp,k\n")
    base = HEAD + f"{W},a,s.cpp,k\n{V},x,s.cpp,k\n"
    git = lambda *a: base if a[1].endswith("matched.csv") else ""
    none = lambda b, gone: set()
    r = lm.check(d, "B", git, none, gate.table_spans)
    msg = lm.messages(*r)
    assert len(msg) == 2 and f"adds: {W} {W} a b" in msg[0] and "gone" in msg[1], msg
    lm.append(d / lm.MOVES, r[1].values())
    msg = lm.messages(*lm.check(d, "B", git, none, gate.table_spans))
    assert len(msg) == 1 and "x removed" in msg[0], msg
    gate.ROOT, gate.git = d, git
    assert gate.moves_precheck("B") is True

# 3. the gate runs it first
src = inspect.getsource(gate.quick)
assert src.index("moves_precheck(") < src.index("includes_graph(")
src = inspect.getsource(gate.run)
assert src.index("moves_precheck(") < src.index("merged_quick(")
assert "ledgermoves.conflicts" in inspect.getsource(gate.full)
print("OK ledgermoves")
