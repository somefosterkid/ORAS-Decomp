"""g6t7611: repairs of the equal-arms check after review g6t7609. Run: python3 -I tools/g6/test_honest_samearms_g6t7611.py"""
import sys
import tempfile
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import honest

TWIN = "static inline void za(int *p) { *p = 0; }\nstatic inline void zb(int *q) { *q = 0; }\n"
S = "static inline void S(int *p, int u) { *p = 0; }\n"
BRACED = "void f(int *a, int b) { if (b) { *a = 0; } else { *a = 0; } }"
PLAIN = "void f(int *a, int b) { b ? *a = 0 : *a = 0; }"


def chain(n, arm):
    return "void f(int *a, int b) { " + " else ".join("if (b == %d) *a = %d;" % (i, arm(i)) for i in range(n)) + " }"


REFUSED = [
    "int f(int b, int v) { return b ? g<1, 2>() : g<1, 2>(); }",                  # review trick: template comma
    "void f(int *a, int b) { if (b) { ; *a = 0; } else *a = 0; }",                # review: empty statement
    "#define W(x) do { *(x) = 0; } while (0)\n#define V(x) do { *(x) = 0; } while (0)\nvoid f(int *a, int b) { if (b) W(a); else V(a); }",
    "static inline void W1(int *p, unsigned char v) { *p = v; }\nstatic inline void W2(int *p, unsigned char v) { *p = v; }\n"
    "void f(int *a, int b) { if (b) W1(a, 1); else W2(a, 1); }",                  # DllBattle twins
    S + "void f(int *p, int b) { if (b) S(p, g()); else S(p, g()); }",
    TWIN + "void f(int *a, int b) { if (b) za(a); else zb(a); }",
    chain(1500, lambda i: 0 if i < 1499 else 1)[:-2] + " else *a = 1; }",
    "#ifdef X\nvoid g();\n#endif\nvoid f(int *a, int b) { if (b) *a = 0; else *a = 0; }",
]
ACCEPTED = [
    # the four honest sources of the review
    "static inline int S8(signed char x) { return x; }\nstatic inline int U8(unsigned char x) { return x; }\n"
    "int f(int b, int v) { return b ? S8(v) : U8(v); }",
    "static inline char A(int v) { return v; }\nstatic inline int B(int v) { return v; }\nint f(int b, int v) { return b ? A(v) : B(v); }",
    "static inline void S(int *p, int) { *p = 0; }\nvoid f(int *p, int a) { if (a) S(p, g()); else S(p, h()); }",
    S + "void f(int *p, int a, int i, int j) { if (a) S(p, i++); else S(p, j++); }",
    S + "void f(int *p, int a) { if (a) S(p, g()); else S(p, h()); }",
    # more doubts
    "static inline char A() { return g(); }\nstatic inline int B() { return g(); }\nint f(int b) { return b ? A() : B(); }",
    "static inline int one() { return h(); }\nint f(int b) { return b ? one() : h(); }",
    "static inline int A(S *s, int x) { return s->x; }\nstatic inline int B(S *s, int y) { return s->y; }\n"
    "int f(S *s, int b) { return b ? A(s, 1) : B(s, 1); }",
    "template <class T> static inline int sz(T v) { return sizeof(T); }\nint f(int b, int i, char c) { return b ? sz(i) : sz(c); }",
    "#define P(...) g(__VA_ARGS__)\nvoid f(int b) { if (b) P(1); else P(2); }",
    "static inline int A(int v) { return __LINE__ + v; }\nstatic inline int B(int v) { return __LINE__ + v; }\nint f(int b) { return b ? A(1) : B(1); }",
    "struct K { static inline void a() { x(); } };\nvoid f(int b) { if (b) a(); else x(); }",
    "int f(int b) { return b ? 0 : 0u; }",
    # #if branches
    "void f(int *a, int b) { if (b) *a = 1; else\n#if GAME_VERSION == 1\n *a = 1;\n#else\n *a = 2;\n#endif\n }",
    "void f(int *a, int b) { if (b) *a = 2; else\n#if GAME_VERSION == 1\n *a = 1;\n#else\n *a = 2;\n#endif\n }",
    "void f(int *label, int b) { if (b) label = 0; else label = 0 + 1; }",
    chain(1500, lambda i: i),
]


def reasons(d, name, code):
    src = Path(d) / name
    src.write_text(code + "\n")
    return set(honest.reasons(src))


def main():
    bad = []
    with tempfile.TemporaryDirectory() as d:
        for want, cases in ((True, REFUSED), (False, ACCEPTED)):
            for n, code in enumerate(cases):
                got = reasons(d, "%d_%d.cpp" % (want, n), code) & {"same-arms", "equal-arms"}
                if bool(got) != want:
                    bad.append("%s: %s" % ("not refused" if want else "refused " + str(got), code[:300]))
        # a braced draft is new against a kept row with another form (what hand_judge.honest_refusal subtracts)
        if not reasons(d, "b.cpp", BRACED) - reasons(d, "p.cpp", PLAIN):
            bad.append("braced draft not new against a kept ?: form")
    for line in bad:
        print(line)
    print("%d cases, %d wrong" % (len(REFUSED) + len(ACCEPTED) + 1, len(bad)))
    return 1 if bad else 0


if __name__ == "__main__":
    sys.exit(main())
