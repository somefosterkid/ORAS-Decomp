#!/usr/bin/env python3
"""structsearch moves: every move of a small source keeps the calls (with arguments) and the memory at each call,
checked by running it on the host (g++); a source the parser cannot read is left alone."""
import itertools
import shutil
import subprocess
import sys
import tempfile
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import srctree
import structmoves as M

PARAMS = [("p", "int *"), ("n", "int")]
SRC = r"""    int i;
    int t;
    int u;
    int v;
    int w;
    i = 0;
    t = n + 3;
    f(t);
    if (n & 1) {
        f(1);
        p[1] = 5;
    } else {
        f(2);
    }
    while (i < 3) {
        g(i);
        i++;
    }
    for (;;) {
        if (p[0] > 6) break;
        p[0] += 2;
    }
    if (n > 2) goto skip;
    f(3);
    p[2] = n;
skip:
    if (n > 4) goto other;
    f(4);
    goto join;
other:
    f(5);
join:
    v = M2C_FIELD(p, int *, 12);
    w = M2C_FIELD(p, int *, 12) + 1;
    g(v);
    g(w);
    p[4] = 1;
    p[5] = 2;
    u = p[6];
    goto next;
next:
    switch (n) {
    case 0:
        f(10);
        break;
    case 1:
        f(11);
        break;
    default:
        f(12);
        break;
    }
    if (n == 7) goto out;
    f(u);
    if (n == 6) goto out;
    f(6);
out:
    p[7] = 1;
    return;"""

HEAD = r"""#include <stdio.h>
#include <string.h>
#define M2C_FIELD(p, t, o) (*(t)((char *)(p) + (o)))
static int mem[16];
static void log_(const char *w, int a) { printf("%s %d", w, a); for (int k = 0; k < 16; k++) printf(" %d", mem[k]); printf("\n"); }
static void f(int a) { log_("f", a); }
static int g(int a) { log_("g", a); return a; }
"""


def moves(S):
    fams = [M.swap(S), M.loopform(S), M.ifgoto(S), M.dead(S), M.tail(S), M.fold(S, {}), M.split(S)]
    for fam in fams:
        for mv in fam:
            if mv is not None:
                yield mv
    for st, lo, hi in M.order(S, lambda q: 1):
        for j in range(lo, hi + 1):
            if j != st.i:
                yield M.place(S, st, j)
    for sw in S.stmts:
        if sw.kind == "switch":
            gr = M.groups(S, sw)
            for perm in itertools.permutations(range(len(gr))):
                if list(perm) != list(range(len(gr))):
                    yield M.recase(S, sw, gr, list(perm))


def typed():
    """g6t1676: the Vec3Init move and if chain <-> switch around a nested switch, checked on the host"""
    import typedforms as T
    params = [("p", "int *"), ("n", "int")]
    body = r"""    Vec3 a;
    Vec3 b;
    Vec2 c;
    Vec2 d;
    b.x = n;
    b.y = p[1];
    b.z = 3;
    a = b;
    c.x = a.x;
    c.y = a.y;
    d = c;
    a = Vec3Init(d.x, d.y, 2);
    a.x = d.y + 1;
    a.y = d.x;
    a.z = b.z;
    b = Vec3Init(a.z, a.y, a.x);
    if (n == 1) {
        switch (p[2]) {
        case 0:
            f(b.x);
            break;
        default:
            f(b.y);
            break;
        }
    } else if (n == 2) {
        f(a.z);
    } else {
        f(d.x + d.y);
    }
    f(a.x + a.y * 3 + b.z * 5);"""
    S = srctree.Src(body, params)
    bodies, kinds = [S.pretty()], ["source"]
    for mv in T.moves(S, M.groups, body):
        if mv.kind in ("vecinit", "if2sw", "sw2if"):
            out = S.edits_(mv.edits)
            assert out is not None, mv.kind
            bodies.append(srctree.Src(out, params).pretty())
            kinds.append(mv.kind)
    assert {"vecinit", "if2sw"} <= set(kinds), kinds
    k = kinds.index("if2sw")
    S2 = srctree.Src(bodies[k], params)
    back = [S2.edits_(mv.edits) for mv in T.moves(S2, M.groups, body) if mv.kind == "sw2if"]
    assert back, "no switch -> if around a nested switch"
    bodies += [srctree.Src(x, params).pretty() for x in back]
    cxx = shutil.which("g++") or shutil.which("clang++")
    if not cxx:
        return
    head = r"""#include <stdio.h>
struct Vec3 { int x, y, z; };
struct Vec2 { int x, y; };
static Vec3 Vec3Init(int x, int y, int z) { Vec3 v = {x, y, z}; return v; }
static void f(int a) { printf("f %d\n", a); }
"""

    def builds(b):          # structsearch drops a variant that does not compile
        return subprocess.run([cxx, "-w", "-fsyntax-only", "-x", "c++", "-"], text=True, capture_output=True,
                              input=head + "void v(int *p, int n) {\n%s\n}" % b).returncode == 0
    bodies = [b for b in bodies if builds(b)]
    assert len(bodies) >= 6, len(bodies)
    code = head + "".join("static void v%d(int *p, int n) {\n%s\n}\n" % (k, b) for k, b in enumerate(bodies))
    code += "static void (*V[])(int *, int) = {%s};\n" % ",".join("v%d" % k for k in range(len(bodies)))
    code += r"""int main() { int p[4] = {0, 7, 0, 0};
    for (unsigned k = 0; k < sizeof V / sizeof *V; k++) { printf("== %u\n", k); for (int n = 0; n < 4; n++) for (p[2] = 0; p[2] < 2; p[2]++) V[k](p, n); } }
"""
    with tempfile.TemporaryDirectory(dir="/dev/shm") as d:
        Path(d, "t.cpp").write_text(code)
        subprocess.run([cxx, "-w", "-o", str(Path(d, "t")), str(Path(d, "t.cpp"))], check=True)
        parts = subprocess.run([str(Path(d, "t"))], capture_output=True, text=True, check=True).stdout.split("== ")[1:]
    want = parts[0].split("\n", 1)[1]
    bad = [i for i, x in enumerate(parts) if x.split("\n", 1)[1] != want]
    assert not bad, "moves change behaviour: %s" % [(i, bodies[i]) for i in bad[:1]]
    print("test_structsearch typed: %d variants behave like the source" % len(bodies))


def exits():
    """g6t1830: earlyx, sref, notret keep the calls and stores, checked on the host"""
    import typedforms as T
    params = [("p", "int *"), ("n", "int")]
    body = r"""    int i;
    int j = 0;
    for (i = 0; i < 4; ) {
        if (i == n) {
            f(100);
            i++;
            continue;
        }
        f(i);
        i++;
    }
    while (j < 3) {
        int k = j * 2;
        f(k);
        j++;
    }
    j = 0;
    for (;;) {
        j = g(j) + 1;
        if (j > n) break;
        f(j);
    }
    if (n & 1) {
        if (n > 2) f(7);
    }
    if (n > 3) {
        f(8);
        return;
    }
    f(Low(n, p[1]) + (IsOdd(n) ? 1 : 0));
    if (!IsOdd(p[1])) f(9);
    if (n == 2) return;
    p[2] = n;
    return;"""
    helpers = r"""static inline int Low(int a, const int &b) { return a < b ? a : b; }
static inline bool IsOdd(int v) {
    if (v == 0) return false;
    return (v & 1) != 0;
}
"""
    text = helpers + "static void v(int *p, int n) {\n" + body + "\n}\n"
    S = srctree.Src(body, params)
    bodies, kinds = [S.pretty()], ["source"]
    for mv in M.earlyx(S):
        out = S.edits_(mv.edits)
        assert out is not None, mv.kind
        bodies.append(srctree.Src(out, params).pretty())
        kinds.append(mv.kind)
    assert kinds.count("earlyx") >= 3, kinds
    lines = text.split("\n")
    blocks, o = [], None
    for k, l in enumerate(lines):
        if l.startswith("static ") and l.rstrip().endswith("{"):
            o = k
        elif l.startswith("static ") and l.rstrip().endswith("}"):
            blocks.append((k, k, k))
        elif l == "}" and o is not None:
            blocks.append((o, o, o if o is None else k))
            o = None
    low, odd = [n for n, *_ in T.helpers(text, blocks)][:2]
    assert (low, odd) == ("Low", "IsOdd")
    assert T._pure_helpers(text, blocks) >= {"IsOdd"}
    p = text.index("static inline bool")
    q = text.index("}\n", p) + 1
    inv = T.inverted(text, "IsOdd", p, q, text[p:q])
    assert inv and "return true;" in inv and "(!IsOdd(n) ?" in inv and "if (IsOdd(p[1]))" in inv, inv
    texts = [inv] + [t for k, label, t in T.texts(text, blocks) if k == "sref"]
    assert len(texts) >= 2, "no sref"
    cxx = shutil.which("g++") or shutil.which("clang++")
    if not cxx:
        return
    head = "#include <stdio.h>\n#include <string.h>\n#define static_v static void\n"
    head += 'static void f(int a) { printf("f %d\\n", a); }\nstatic int g(int a) { printf("g %d\\n", a); return a; }\n'
    units = [text[:text.index("static void v(")] + "static void v(int *p, int n) {\n%s\n}\n" % b for b in bodies] + texts
    code = head + "".join("namespace n%d {\n%s}\n" % (k, u) for k, u in enumerate(units))
    code += "static void (*V[])(int *, int) = {%s};\n" % ",".join("n%d::v" % k for k in range(len(units)))
    code += r"""int main() {
    for (unsigned k = 0; k < sizeof V / sizeof *V; k++) { printf("== %u\n", k); for (int n = 0; n < 7; n++) { int p[4] = {0, 3, 0, 0}; V[k](p, n); printf("m %d\n", p[2]); } } }
"""
    with tempfile.TemporaryDirectory(dir="/dev/shm") as d:
        Path(d, "t.cpp").write_text(code)
        r = subprocess.run([cxx, "-w", "-o", str(Path(d, "t")), str(Path(d, "t.cpp"))], capture_output=True, text=True)
        assert r.returncode == 0, r.stderr[:2000]
        parts = subprocess.run([str(Path(d, "t"))], capture_output=True, text=True, check=True, timeout=30).stdout.split("== ")[1:]
    want = parts[0].split("\n", 1)[1]
    bad = [i for i, x in enumerate(parts) if x.split("\n", 1)[1] != want]
    assert len(parts) == len(units) and not bad, "moves change behaviour: %s" % [units[i] for i in bad[:1]]
    print("test_structsearch exits: %d variants behave like the source" % len(units))


def main():
    exits()
    typed()
    for bad in ("    if (n) { f(1);", "    f(1)); }"):
        try:
            srctree.Src(bad, PARAMS)
        except (ValueError, IndexError, KeyError):
            continue
        raise SystemExit("FAIL: parsed a broken source: " + bad)
    S = srctree.Src(SRC, PARAMS)
    bodies, kinds = [srctree.Src(SRC, PARAMS).pretty()], ["source"]
    for mv in moves(S):
        body = S.edits_(mv.edits)
        if body is not None:
            bodies.append(srctree.Src(body, PARAMS).pretty())
            kinds.append(mv.kind)
    want = {"swap", "loopform", "ifgoto", "dead", "tail", "fold", "split", "order", "cases"}
    assert want <= set(kinds), "no move of kind %s" % sorted(want - set(kinds))
    cxx = shutil.which("g++") or shutil.which("clang++")
    if not cxx:
        print("test_structsearch: skipped the run (no host compiler)")
        return
    code = HEAD + "".join("static void v%d(int *p, int n) {\n%s\n}\n" % (k, b) for k, b in enumerate(bodies))
    code += "static void (*V[])(int *, int) = {%s};\n" % ",".join("v%d" % k for k in range(len(bodies)))
    code += r"""int main() {
    for (unsigned k = 0; k < sizeof V / sizeof *V; k++) {
        printf("== %u\n", k);
        for (int n = 0; n < 9; n++) {
            memset(mem, 0, sizeof mem); mem[3] = 9; mem[6] = 8;
            V[k](mem, n);
            log_("end", n);
        }
    }
}
"""
    with tempfile.TemporaryDirectory(dir="/dev/shm" if Path("/dev/shm").is_dir() else None) as d:
        src, exe = Path(d) / "t.cpp", Path(d) / "t"
        src.write_text(code)
        r = subprocess.run([cxx, "-O0", "-w", str(src), "-o", str(exe)], capture_output=True, text=True)
        assert r.returncode == 0, r.stderr[:2000]
        out = subprocess.run([str(exe)], capture_output=True, text=True, timeout=30, check=True).stdout
    runs = [p.split("\n", 1)[1] for p in out.split("== ")[1:]]
    bad = sorted({(kinds[k], k) for k in range(1, len(runs)) if runs[k] != runs[0]})
    for kind, k in bad[:3]:
        print("FAIL: %s changes the calls or stores:\n%s" % (kind, bodies[k]))
    assert len(runs) == len(bodies) and not bad, "%d variants differ" % len(bad)
    print("test_structsearch: ok, %d variants of %s" % (len(bodies) - 1, " ".join(sorted(set(kinds[1:])))))


if __name__ == "__main__":
    main()
