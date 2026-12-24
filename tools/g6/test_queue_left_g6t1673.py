"""g6t1673: a starts.d cut with no queued holder is still queued; a matched one is not."""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("m2c")  # skip cleanly without the prerequisites
import sys
from pathlib import Path
sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parents[1])]
import ghidra_run as g
import match

FUNCS = {"DllX": [{"start": "00000300", "main": "00000300", "body": "64"},
                  {"start": "00000900", "main": "00000900", "body": "32"}]}


def test_queue_left(monkeypatch):
    monkeypatch.setattr(g, "functions", lambda: FUNCS)
    monkeypatch.setattr(g, "WORKER_ROWS", {("DllX", 0x300)})
    rows = {("DllX", 0x900): {"where": "DllX:0x00000900", "rev2": "00000900", "body": "32", "name": "n"}}
    g._queue_left(rows)
    q = rows[("DllX", 0x300)]
    assert match.canon_where(q["where"]) == q["where"]
    assert (q["rev2"], q["body"], q["name"]) == ("00000300", "64", "")


def test_no_queue_in_module(monkeypatch):
    monkeypatch.setattr(g, "functions", lambda: FUNCS)
    monkeypatch.setattr(g, "WORKER_ROWS", {("DllX", 0x300)})
    rows = {}
    g._queue_left(rows)
    assert rows == {}


def test_jump_table_after_index_store():
    """g6t1673: cmp r1, #2; strb r1, [r0]; ldrlo pc, [pc, r1, lsl #2] + 2 words is a table (synthetic)."""
    import struct
    import m2c_bake
    words = [0xE3510002, 0xE5C01000, 0x379FF101, 0xEA000002, 0x18, 0x1C, 0xE12FFF1E, 0xE12FFF1E]
    data = struct.pack("<%dI" % len(words), *words)
    ents, adds = m2c_bake._jump_tables(data, data, 0, len(data), 0)
    assert adds == {8: "addlo pc, pc, r1, lsl #2"}
    assert ents == {16: ".L18", 20: ".L1C"}


if __name__ == "__main__":
    import os, sys
    sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
    import runtests
    runtests.main()
