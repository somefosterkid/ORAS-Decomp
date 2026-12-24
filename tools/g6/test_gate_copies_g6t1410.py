"""g6t1410: a wrong file and a right copy of the same (where, symbol) in one gate run must fail, in both orders
(no git, no compiler): python3 tools/g6/test_gate_copies_g6t1410.py"""
import contextlib
import io
import json
import sys
import tempfile
import types
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import gate  # noqa: E402

WHERE, SYM = "DllBattle:0x0005BB0C", "sub_DllBattle_0005BB0C"
WRONG, RIGHT = "src/DllBattle/a_wrong.cpp", "src/DllBattle/b_right.cpp"


def judged(rows):
    """gate._judge with a stand-in compiler: WRONG differs, every other source matches"""
    stub = types.ModuleType("match")
    stub.check_parallel = lambda work, workers: [([("differ" if s.name == Path(WRONG).name else "match",) for _ in items], []) for s, items in work]
    old, stdin = sys.modules.get("match"), sys.stdin
    sys.modules["match"] = stub
    sys.stdin, out = io.StringIO(json.dumps([[r["source"], r["where"], r["symbol"]] for r in rows])), io.StringIO()
    try:
        with contextlib.redirect_stdout(out):
            gate._judge()
    finally:
        sys.stdin = stdin
        sys.modules.pop("match")
        if old:
            sys.modules["match"] = old
    return json.loads(out.getvalue().splitlines()[-1])[f"{WHERE}|{SYM}"]


def both_orders():
    row = lambda s: {"source": s, "where": WHERE, "symbol": SYM}
    for rows in ([row(WRONG), row(RIGHT)], [row(RIGHT), row(WRONG)]):
        assert judged(rows) == "differ", rows
    assert judged([row(RIGHT)]) == "match"


def both_added():
    """added_source_rows keeps one row per FILE, so neither copy hides the other before the judge"""
    old = gate.git, gate.ROOT
    with tempfile.TemporaryDirectory(dir="/dev/shm") as tmp:
        for f in (WRONG, RIGHT):
            (Path(tmp) / f).parent.mkdir(parents=True, exist_ok=True)
            (Path(tmp) / f).write_text(f"//! {WHERE} {SYM}\n")
        gate.ROOT = Path(tmp)
        gate.git = lambda *a: f"{WRONG}\n{RIGHT}" if a[0] == "diff" else ""
        try:
            rows = gate.added_source_rows([], "base", {(WHERE, SYM): "src/DllBattle/ledger.cpp"})
        finally:
            gate.git, gate.ROOT = old
    assert sorted(r["source"] for r in rows) == [WRONG, RIGHT], rows


if __name__ == "__main__":
    both_orders()
    both_added()
    print("ok")
