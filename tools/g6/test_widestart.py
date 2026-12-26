#!/usr/bin/env python3
"""python3 tools/g6/test_widestart.py"""
import sys
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import widestart as W

T = """extern "C" void g(u8 v);
extern "C" void f(s32 a)
{
    u8 a_t3 = a;
    g(a_t3 + 1);
    g((u8)a);
}"""


def main():
    c = dict((l, W.put(T, [e])) for l, e in W.cands(T, [4, 6]))
    assert "g(a + 1);" in c["nocopy_a_t3"] and "a_t3" not in c["nocopy_a_t3"]
    assert "s32 a_t3 = a;" in c["s32_a_t3"] and "g(a);" in c["nocast6"] and "void g(s32 v)" in c["s32_args_g"]
    rec = dict(where="0x1", base=(3, 9), best=[(4, 9, "x", "B"), (12, 9, "y", "C")], fewer=[(5, 8, "z", "A")])
    s = W.starts(rec, dict(aligned="3", path="p", key="k"), "f", 2, 6)
    assert [x["text"] for x in s] == ["A", "B"] and all("path" not in x["row"] and x["now"] == 3 for x in s)
    print("ok")


main()
