#!/usr/bin/env python3
"""g6t1194: the goto forms g6t1192 matched by hand, one test per form (bodies cut down from the named rows).
usage: python3 tools/g6/test_gototidy.py"""
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import gototidy as G


def fn(body):
    return "extern \"C\" void f(int a, int b) {\n%s\n}\n" % body


def out(text, name):
    """the candidates whose rewrite name starts with 'name', whitespace removed"""
    return ["".join(t.split()) for L, nm, t in G.candidates(text) if nm.startswith(name)]


def has(text, name, want):
    got = out(text, name)
    w = "".join(fn(want).split())
    assert w in got, "%s not among %d '%s' candidates:\n%s" % (
        want, len(got), name, "\n".join(t for L, nm, t in G.candidates(text) if nm.startswith(name)))


def test_switch_labels():        # DllField:0x000565E0, DllColosseum:0x00003C08
    has(fn("""    switch (a) {
    case 1:
        {
        goto block_4;
        }
        break;
    case 5:
        goto block_7;
    }
    if (a != 0x15) {
        goto block_13;
    }
    goto block_10;
block_4:
    x(1);
    goto block_13;
block_7:
    x(2);
    goto block_13;
block_10:
    x(3);
block_13:
    y();"""), "sw", """    switch (a) {
    case 1:
        x(1);
        break;
    case 5:
        x(2);
        break;
    case 0x15:
        x(3);
        break;
    }
    y();""")


def test_chain_fallthrough():    # DllField:0x000A50BC
    has(fn("""    if (!(a == 0)) {
      if (a != 1) goto block_9;
      goto block_4;
    }
    x(0);
block_4:
    x(1);
block_9:
    y();"""), "sw", """    switch (a) {
    case 0:
        x(0);
    case 1:
        x(1);
        break;
    }
    y();""")


def test_dupelse():              # 0x0036C060
    has(fn("""    if (a != 0) {
      if (a == 1) {
        b = 1;
        goto L;
      }
      if (a == 2) {
        b = 2;
        goto L;
      }
    }
    b = 0;
L:
    x(b);"""), "dupelse", """    if (a == 0) {
        b = 0;
    } else if (a == 1) {
        b = 1;
    } else if (a == 2) {
        b = 2;
    } else {
        b = 0;
    }
    x(b);""")


def test_midloop_break():        # 0x004155CC
    has(fn("""    if (a > 1) {
loop_1:
        if (x(b) != 0x2F) {
            b -= 1;
            if (a > b) {
                goto loop_1;
            }
        }
    }
    y();"""), "midloop", """    if (a > 1) {
        do {
            if (!(x(b) != 0x2F)) {
                break;
            }
            b -= 1;
        } while (a > b);
    }
    y();""".replace("!(x(b) != 0x2F)", "x(b) == 0x2F"))


def test_midloop_return():       # DllBattle:0x000C1398
    has(fn("""    if (a == 3) {
loop_2:
        if (x(b) != a) {
            b += 2;
            if (b >= 8U) {
                y();
                return;
            }
            goto loop_2;
        }
    }"""), "midloop", """    if (a == 3) {
        do {
            if (x(b) == a) {
                return;
            }
            b += 2;
        } while (!(b >= 8U));
        y();
        return;
    }""")


def test_float_skip():           # 0x0034DE90
    has(fn("""    if (s > t) {
        goto L;
    }
    s = t;
L:
    x(s);"""), "skipelse", """    if (s > t) {
    } else {
        s = t;
    }
    x(s);""")


def test_goto_default_and_empty_label():   # DllSparring:0x0000601C
    c = out(fn("""    if (a == 0) {
        switch (b) {
            default: goto sw_default;
        case 9:
            x();
            return;
        }
    } else {
sw_default:;
    }"""), "tail")
    assert any("goto" not in t for t in c), c


def test_block_opener_inside_switch():    # split_func took the '{' under 'case 1:' for the function opener
    pre, body, suf, void = G.split_func(fn("""    switch (a) {
    case 1:
        {
        goto L;
        }
        break;
    }
L:
    x();"""))
    assert pre[-1].startswith("extern")


if __name__ == "__main__":
    n = 0
    for k, v in list(globals().items()):
        if k.startswith("test_"):
            v()
            n += 1
    print("test_gototidy: %d tests passed" % n)
