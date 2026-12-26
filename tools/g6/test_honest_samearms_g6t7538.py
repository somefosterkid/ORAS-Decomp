"""g6t7538: same-arms in every form, not only '} else {' (tools/honest.py). Run: python3 -I tools/g6/test_honest_samearms_g6t7538.py"""
import sys
import tempfile
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import honest

REFUSED = [
    "void f(int *a, int b) { if (b) { *a = 0; } else { *a = 0; } }",
    "void f(int *a, int b) { if (b) *a = 0; else *a = 0; }",
    "void f(int *a, int b) { if (b) { *a = 0; } else *a = 0; }",
    "void f(int *a, int b) { if (b) *a = 0; else { *a = 0; } }",
    "void f(int *a, int b) { b ? *a = 0 : *a = 0; }",
    "void f(int *a, int b) { *a = b ? g(a) : (g(a)); }",
    "void f(int *a, int b) { switch (b) { case 0: *a = 0; break; case 1: { *a = 0; break; } default: *a = 0; } }",
    "int f(int b) { switch (b) { case 0: return 1; default: return 1; } }",
    "void f(int *a, int b) { if (b == 1) *a = 0; else if (b == 2) *a = 0; else *a = 0; }",
    "#define ZA(p) (*(p) = 0)\n#define ZB(p) (*(p) = 0)\nvoid f(int *a, int b) { if (b) ZA(a); else ZB(a); }",
    "#define PICK(c, x, y) if (c) x; else y\nvoid f(int *a, int b) { PICK(b, *a = 0, *a = 0); }",
    "static inline void za(int *p) { *p = 0; }\nstatic inline void zb(int *q) { *q = 0; }\nvoid f(int *a, int b) { if (b) za(a); else zb(a); }",
    "static inline int one() { return 1; }\nint f(int b) { return b ? one() : 1; }",
]
ACCEPTED = [
    "void f(int *a, int b) { if (b) *a = 0; else *a = 1; }",
    "void f(int *a, int b) { if (b) *a = 0; *a = 0; }",
    'void f(int b) { if (b) puts("a"); else puts("b"); }',
    'const char *f(int b) { return b ? "a" : "b"; }',
    "int f(int b) { return b ? 'a' : 'b'; }",
    "int f(int b, int x) { return b ? x : x + 1; }",
    "int f(int b) { return b ? N::x : M::x; }",
    "int f(int a, int b) { return a ? b ? 1 : 2 : 1; }",
    "void f(int *a, int b) { if (b == 1) *a = 0; else if (b == 2) *a = 1; else *a = 0; }",
    "void f(int *a, int b) { switch (b) { case 0: *a = 0; break; case 1: *a = 0; break; } }",
    "void f(int *a, int b) { switch (b) { case 0: ++*a; default: ++*a; } }",
    "void f(int *a, int b) { switch (b) { case 0: case 1: default: *a = 0; break; } }",
    "static inline void za(int *p) { *p = 0; }\nstatic inline void zb(int *q) { *q = 1; }\nvoid f(int *a, int b) { if (b) za(a); else zb(a); }",
    "void f(int *a, int b) { if (b) ; else ; }",
    "void f(int b) { if (b) a.g(); else c.g(); }",
]


def main():
    bad = []
    with tempfile.TemporaryDirectory() as d:
        for want, cases in ((True, REFUSED), (False, ACCEPTED)):
            for n, code in enumerate(cases):
                src = Path(d) / ("%d_%d.cpp" % (want, n))
                src.write_text(code + "\n")
                if bool({"same-arms", "equal-arms"} & set(honest.reasons(src))) != want:   # g6t7611: two tags
                    bad.append("%s: %s" % ("not refused" if want else "refused", code))
    for line in bad:
        print(line)
    print("%d cases, %d wrong" % (len(REFUSED) + len(ACCEPTED), len(bad)))
    return 1 if bad else 0


if __name__ == "__main__":
    sys.exit(main())
