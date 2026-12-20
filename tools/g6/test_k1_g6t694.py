#!/usr/bin/env python3
"""tests of k1_g6t694.py: the generated comba source computes the right product (evaluated in Python from the
generated statements, every form), and the column order is the game's. No game bytes needed."""
import sys, re, random, importlib.util
from pathlib import Path
spec = importlib.util.spec_from_file_location("k1_g6t694", str(Path(__file__).resolve().parent / "k1_g6t694.py"))
k1 = importlib.util.module_from_spec(spec); spec.loader.exec_module(k1)
M = 0xFFFFFFFF


def muladd(form, x, y, c0, c1, c2):
    if form in ("sum64", "hi64", "tri", "pair64"):
        t = x * y + c0 + (c1 << 32) + (c2 << 64)
        return t & M, (t >> 32) & M, (t >> 64) & M
    t = x * y; lo = t & M; hi = t >> 32
    c0 = (c0 + lo) & M; hi = (hi + (c0 < lo)) & M
    c1 = (c1 + hi) & M; c2 = (c2 + (c1 < hi)) & M
    return c0, c1, c2


def evaluate(text, form, a, b, n):
    v = {"c0": 0, "c1": 0, "c2": 0}
    r = [None] * (2 * n)
    for line in text.splitlines():
        line = line.strip()
        m = re.match(r"MULADD\(a\[(\d+)\], (a|b)\[(\d+)\], (c\d), (c\d), (c\d)\);", line)
        if m:
            y = (a if m.group(2) == "a" else b)[int(m.group(3))]
            x0, x1, x2 = m.group(4), m.group(5), m.group(6)
            v[x0], v[x1], v[x2] = muladd(form, a[int(m.group(1))], y, v[x0], v[x1], v[x2])
            continue
        m = re.match(r"u64 top = \(u64\)a\[(\d+)\] \* (a|b)\[(\d+)\] \+ \(\(\(u64\)(c\d) << 32\) \| (c\d)\);", line)
        if m:
            top = a[int(m.group(1))] * (a if m.group(2) == "a" else b)[int(m.group(3))] + (v[m.group(4)] << 32) + v[m.group(5)]
            continue
        m = re.match(r"r\[(\d+)\] = \(u32\)(top|\(top >> 32\));", line)
        if m:
            r[int(m.group(1))] = (top if m.group(2) == "top" else top >> 32) & M; continue
        m = re.match(r"r\[(\d+)\] = (c\d);", line)
        if m:
            r[int(m.group(1))] = v[m.group(2)]; continue
        m = re.match(r"(c\d) = 0;$", line)
        if m:
            v[m.group(1)] = 0
    return r


def words(x, n):
    return [(x >> (32 * i)) & M for i in range(n)]


def test_values():
    rnd = random.Random(694)
    for form in k1.FORMS:
        for kind in ("mul", "sqr"):
            for n in (1, 2, 4, 6, 8, 11, 16):
                for edge in (0, 1, 2):
                    A = (1 << (32 * n)) - 1 if edge == 1 else rnd.getrandbits(32 * n)
                    B = (1 << (32 * n)) - 1 if edge == 1 else rnd.getrandbits(32 * n)
                    if kind == "sqr":
                        B = A
                    for tail in ("word", "pair"):
                        text = k1.gen("0x0", "f", kind, n, form, macro=True, tail=tail)
                        got = evaluate(text, form, words(A, n), words(B, n), n)
                        assert got == words(A * B, 2 * n), (form, kind, n, edge, tail)


def test_order():
    # the game's order: a index runs down inside a column; a square doubles i > j and ends on the square term
    assert k1.columns("mul", 3)[2] == (2, [(2, 0, 1), (1, 1, 1), (0, 2, 1)])
    assert k1.columns("mul", 3)[3] == (3, [(2, 1, 1), (1, 2, 1)])
    assert k1.columns("sqr", 4)[2] == (2, [(2, 0, 2), (1, 1, 1)])
    assert k1.columns("sqr", 4)[3] == (3, [(3, 0, 2), (2, 1, 2)])
    assert sum(len(p) for _, p in k1.columns("mul", 16)) == 256
    assert sum(len(p) for _, p in k1.columns("sqr", 16)) == 136


def test_text():
    t = k1.gen("0x0019CFF0", "sub_main_0019CFF0", "mul", 6, "hi64")
    assert t.startswith("//! 0x0019CFF0 sub_main_0019CFF0\n")
    assert "asm" not in t.replace("k1_g6t694", "") and "#pragma" not in t
    assert "MULADD" not in t and t.count("u64 t = ") == 36 and t.count("r[") == 12
    # the written-out statement is the macro body with its arguments put in
    m = k1.gen("0x0019CFF0", "sub_main_0019CFF0", "mul", 6, "hi64", macro=True)
    assert m.count("MULADD(a[") == 36
    assert k1.expand("hi64", "a[1]", "b[0]", "c1", "c2", "c0") == ("{ u64 t = (u64)a[1] * b[0] + c1; u64 h = (((u64)c0 << 32) | c2)"
                                                              " + (t >> 32); c1 = (u32)t; c2 = (u32)h; c0 = (u32)(h >> 32); }")
    try:
        k1.gen("0x0", "f", "div", 4)
        raise AssertionError("div accepted")
    except ValueError:
        pass


def test_claim():
    assert k1.in_claim("DllField:0x00005CE8") and k1.in_claim("0x0019CFF0")
    assert not k1.in_claim("0x00300000") and not k1.in_claim("DllBattle:0x00001000")


if __name__ == "__main__":
    for name, f in sorted(globals().items()):
        if name.startswith("test_"):
            f(); print("ok", name)
