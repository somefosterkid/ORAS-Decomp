"""addrtemp (g6t762): a store goes through a named address, so the value takes the next scratch register.

Why (armcc 4.1 b1049, reports/g6t762.txt): a scratch value takes the lowest free of r0-r3,r12. An address computed
into a named pointer or an inlined callee's pointer/reference parameter is a virtual register of its own: it takes
r0, and the value stored through it takes r1. armcc then folds the address into the store ([r4,#0x18]) and deletes
the add, so the listing shows only the odd register:
    game   blx r1 ; mov r1,#0 ; str r1,[r4,#0x18]        draft  blx r1 ; mov r0,#0 ; str r0,[r4,#0x18]
The game's source set the member through its address (an inlined setter or release helper called with &m). Sample 12-18 (300 scratch-register
near rows, 4 workers, 14 s): 14 of 194 game-scope drafts better, 4 matches; the register census found 4 more matches
and 14 rows that are code-identical but held back by a honest.py trick of the kept draft. Lab:
$G6_ROOT/tmp/g6t762/x15.cpp v4 ('V **pp = &o->p; *pp = 0;' after the call gives mov r1,#0), x14.cpp a8/a9, x11.cpp c4
(an inline operator= that returns *this holds r2: ldr r3 / str r3 pairs). Variants (same store, same value):
  c<k>   the k-th store statement that follows a call statement:  X = V;  ->  { T *at_k = &X; *at_k = V; }
  o<k>   another store statement (fewer of these: cap)
  call   every store that follows a call statement at once
  r<k>   a run of 2 (or the whole run of) adjacent stores to consecutive words of one base goes through ONE address:
         M2C_FIELD(d, s32 *, 0x10) = A; M2C_FIELD(d, s32 *, 0x14) = B;  ->  { s32 *rt = &M2C_FIELD(d, s32 *, 0x10);
         rt[0] = A; rt[1] = B; }   (the game's sub-object assignment: ldr r3 / str r3 pairs where the draft has r2;
         lab x17.cpp b1/b3/b6; 0x0054EB24)
  l<k>   (off by default, LOADS) a member READ inside a call-free store statement goes through a named address (the container's address is
         the inlined callee's this):  *(T *)(p[2] + i * 4) = 0;  ->  { U *lt_k = &p[2]; *(T *)(*lt_k + i * 4) = 0; }
         (p declared 'U *p'), M2C_FIELD(E, T *, OFF) reads likewise. Game: ldr r1,[r5,#8]; str r6,[r1,r4,lsl #2].
Forms read: M2C_FIELD(E, T *, OFF) = V;  and  *(T *)(E) = V;  / *(T *)name = V;  with V free of calls.
  python3 -I tools/g6/addrtemp.py --test
  python3 -I tools/g6/addrtemp.py FILE.cpp           # list the sites
Variant module for bucketrun/beam: variants(text) -> [(label, text)].
"""
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import regsplit

ORIGIN = "addrtemp"
LABEL = "at"
CAP = 24
LOADS = False     # the l<k> variants: 1 register-closer row of 296 in the sample, 0 better: off unless set
STMT = re.compile(r"^([ \t]+)(\S[^;\n]*?) = ([^;\n=][^;\n]*);[ \t]*$", re.M)
GH = re.compile(r"^\*\(((?:const |unsigned |signed |struct )*[A-Za-z_]\w* ?\*+)\)(.+)$")
CALLISH = re.compile(r"[A-Za-z_0-9]\s*\(")


def _close(s, i):
    d = 0
    for k in range(i, len(s)):
        d += s[k] == "("
        d -= s[k] == ")"
        if d == 0:
            return k
    return -1


def _args(s):
    out, d, cur = [], 0, ""
    for c in s:
        if c == "," and d == 0:
            out.append(cur.strip())
            cur = ""
            continue
        d += c in "([{"
        d -= c in ")]}"
        cur += c
    return out + [cur.strip()]


def _pure(v):
    return not CALLISH.search(v.replace("M2C_FIELD(", "(")) and "++" not in v and "--" not in v


def _rewrite(lhs, rhs, name):
    """the block text of 'lhs = rhs;' through a named address, or None"""
    if lhs.startswith("M2C_FIELD(") and _close(lhs, 9) == len(lhs) - 1:
        a = _args(lhs[10:-1])
        if len(a) != 3 or not a[1].endswith("*") or not _pure(a[0]):
            return None
        return "{ %s%s = &M2C_FIELD(%s, %s, %s); *%s = %s; }" % (a[1], name, a[0], a[1], a[2], name, rhs)
    g = GH.match(lhs)
    if g:
        ty, e = g.group(1).strip(), g.group(2).strip()
        if e.startswith("("):
            if _close(e, 0) != len(e) - 1:
                return None
        elif not re.match(r"^[A-Za-z_]\w*$", e):
            return None
        if not _pure(e):
            return None
        return "{ %s%s = (%s)%s; *%s = %s; }" % (ty if ty.endswith("*") else ty + " ", name, ty, e, name, rhs)
    return None


def sites(text):
    """[(start, end, replacement, after a call?)] of the store statements"""
    m = regsplit.mask(text)
    out = []
    for o, c, lo, hi, fname in regsplit.functions(m):
        for x in STMT.finditer(m, lo, hi):
            lhs, rhs = text[x.start(2):x.end(2)], text[x.start(3):x.end(3)]
            if not _pure(rhs) or lhs.count(" = "):
                continue
            new = _rewrite(lhs, rhs, "at_%d" % len(out))
            if not new:
                continue
            prevs = m[lo:x.start()].rstrip().rsplit("\n", 2)[-2:]
            call = any(p.rstrip().endswith(");") and not re.match(r"\s*(?:if|for|while|switch|return)\b", p)
                       and not STMT.match(p + "\n") for p in prevs)
            out.append((x.start(2), x.end(), new, call))
    return out


WORD = {"s32", "u32", "int", "uint", "undefined4", "f32", "float", "long", "ulong"}


def run_sites(text):
    """[(start, end, replacement)]: windows of adjacent M2C_FIELD / *(T *)(E + K) word stores on consecutive offsets"""
    m = regsplit.mask(text)
    out = []
    for o, c, lo, hi, fname in regsplit.functions(m):
        runs, cur = [], []
        for x in STMT.finditer(m, lo, hi):
            lhs, rhs = text[x.start(2):x.end(2)], text[x.start(3):x.end(3)]
            key = None
            if _pure(rhs) and not lhs.count(" = "):
                if lhs.startswith("M2C_FIELD(") and _close(lhs, 9) == len(lhs) - 1:
                    a = _args(lhs[10:-1])
                    if len(a) == 3 and a[1].endswith("*") and _pure(a[0]) and (a[1].count("*") > 1 or a[1].split()[0] in WORD):
                        try:
                            key = (a[0], a[1], int(a[2], 0), "M")
                        except ValueError:
                            key = None
                else:
                    g = re.match(r"^\*\(((?:[A-Za-z_]\w*) ?\*+)\)\((.+) \+ ((?:0x)?[0-9A-Fa-f]+)\)$", lhs)
                    if g and _pure(g.group(2)) and (g.group(1).count("*") > 1 or g.group(1).split()[0] in WORD):
                        key = (g.group(2), g.group(1).strip(), int(g.group(3), 0), "G")
            item = (x, key, rhs)
            if key and cur and cur[-1][1][:2] == key[:2] and cur[-1][1][3] == key[3] and key[2] == cur[-1][1][2] + 4 \
                    and m[cur[-1][0].end():x.start()].strip() == "":
                cur.append(item)
            else:
                if len(cur) > 1:
                    runs.append(cur)
                cur = [item] if key else []
        if len(cur) > 1:
            runs.append(cur)
        for run in runs:
            wins = [run] + ([run[i:i + 2] for i in range(len(run) - 1)] if len(run) > 2 else [])
            for w in wins:
                e, ty, off, kind = w[0][1]
                name = "rt_%d" % len(out)
                sp = "" if ty.endswith("*") else " "
                if kind == "M":
                    head = "%s%s%s = &M2C_FIELD(%s, %s, %s);" % (ty, sp, name, e, ty, hex(off) if off > 9 else off)
                else:
                    head = "%s%s%s = (%s)(%s + %s);" % (ty, sp, name, ty, e, hex(off) if off > 9 else off)
                body = " ".join("%s[%d] = %s;" % (name, i, it[2]) for i, it in enumerate(w))
                out.append((w[0][0].start(2), w[-1][0].end(), "{ %s %s }" % (head, body)))
    return out


IDX = re.compile(r"(?<![\w.>])([A-Za-z_]\w*)\[((?:0x)?[0-9A-Fa-f]+)\]")


def load_sites(text):
    """[(start, end, replacement)]: call-free one-line store statements with a member read named by address"""
    m = regsplit.mask(text)
    out = []
    for o, c, lo, hi, fname in regsplit.functions(m):
        types = dict(regsplit.params(m[o + 1:c]))
        for x in regsplit.BARE.finditer(m, lo, hi):
            types.setdefault(x.group(3), (x.group(1) + " " + x.group(2)).strip())
        for x in regsplit.LOCAL.finditer(m, lo, hi):
            types.setdefault(x.group(4), (x.group(2) + " " + x.group(3)).strip())
        for x in STMT.finditer(m, lo, hi):
            lhs, rhs = text[x.start(2):x.end(2)], text[x.start(3):x.end(3)]
            if not _pure(rhs) or not _pure(lhs) or lhs.count(" = ") or re.match(r"^[\w:]+[ *]+\w+$", lhs):
                continue
            if not (lhs.startswith("*(") or lhs.startswith("M2C_FIELD(")):
                continue
            stmt = text[x.start(2):x.end()]
            name = "lt_%d" % len(out)
            done = False
            for y in IDX.finditer(stmt):
                ty = types.get(y.group(1), "")
                if re.match(r"^[A-Za-z_]\w* \*$", ty) and y.start() > 0:
                    new = "{ %s%s = &%s; %s(*%s)%s }" % (ty, name, y.group(0), stmt[:y.start()], name, stmt[y.end():])
                    out.append((x.start(2), x.end(), new))
                    done = True
                    break
            if done:
                continue
            k = stmt.find("M2C_FIELD(", 1)
            if k > 0:
                e = _close(stmt, k + 9)
                a = _args(stmt[k + 10:e]) if e > 0 else []
                if len(a) == 3 and a[1].endswith("*") and _pure(a[0]):
                    new = "{ %s%s = &%s; %s(*%s)%s }" % (a[1], name, stmt[k:e + 1], stmt[:k], name, stmt[e + 1:])
                    out.append((x.start(2), x.end(), new))
    return out


def _variants(text):
    st = sites(text)
    ld = load_sites(text) if LOADS else []
    rn = [("r%d" % k, text[:a] + new + text[e:]) for k, (a, e, new) in enumerate(run_sites(text)[:8])]
    if not st:
        return rn + [("l%d" % k, text[:a] + new + text[e:]) for k, (a, e, new) in enumerate(ld[:12])]

    def apply(sel):
        t = text
        for a, e, new, _ in sorted(sel, reverse=True):
            t = t[:a] + new + t[e:]
        return t
    out = []
    calls = [s for s in st if s[3]]
    others = [s for s in st if not s[3]]
    if len(calls) > 1:
        out.append(("call", apply(calls)))
    out += [("c%d" % k, apply([s])) for k, s in enumerate(calls[:12])]
    out += rn
    out += [("l%d" % k, text[:a] + new + text[e:]) for k, (a, e, new) in enumerate(ld[:8])]
    out += [("o%d" % k, apply([s])) for k, s in enumerate(others[:max(0, CAP - len(out))])]
    return out[:CAP]



def variants(text):
    """the variants, each without the m2c prelude helpers nothing reaches (preludetrim: an untrimmed draft that becomes
    code-identical is judged 'hack', not 'match')"""
    try:
        import preludetrim
    except ImportError:
        return _variants(text)
    return [(lab, preludetrim.apply(new)) for lab, new in _variants(text)]

def _test():
    a = ("void f(u8 *arg0)\n{\n    temp_r0 = M2C_FIELD(arg0, u8 ***, 0x18);\n    if (temp_r0 != 0) {\n"
         "        M2C_FIELD(*temp_r0, s32 (**)(...), 0x18)(temp_r0);\n        M2C_FIELD(arg0, u8 ***, 0x18) = 0;\n    }\n"
         "    M2C_FIELD(arg0, s32 *, 0x14) = g(arg0);\n    M2C_FIELD(arg0, s32 *, 0x10) += 1;\n}\n")
    v = dict(variants(a))
    assert "        { u8 ***at_0 = &M2C_FIELD(arg0, u8 ***, 0x18); *at_0 = 0; }\n" in v["c0"], v
    assert set(v) == {"c0"}, sorted(v)        # the store of a call result and the compound store stay
    global LOADS
    LOADS = True
    b = ("void f(undefined4 *param_1)\n{\n  (**(code **)(*piVar2 + 4))(piVar2);\n  *(undefined4 *)(param_1[2] + iVar3 * 4) = 0;\n"
         "  *(int *)param_1 = 3;\n  x = y;\n  *(undefined4 *)(next(p) + 4) = 0;\n}\n")
    v = dict(variants(b))
    assert "  { undefined4 *at_0 = (undefined4 *)(param_1[2] + iVar3 * 4); *at_0 = 0; }\n" in v["c0"], v["c0"]
    assert "  { int *at_1 = (int *)param_1; *at_1 = 3; }\n" in v["c1"], v["c1"]
    assert set(v) == {"call", "c0", "c1", "l0"}, sorted(v)  # plain 'x = y;' and an address with a call are not sites
    assert "  { undefined4 *lt_0 = &param_1[2]; *(undefined4 *)((*lt_0) + iVar3 * 4) = 0; }\n" in v["l0"], v["l0"]
    d = "void f(u8 *a, u8 *b)\n{\n    M2C_FIELD(a, s32 *, 4) = M2C_FIELD(b, s32 *, 8) + 1;\n}\n"
    vd = dict(variants(d))
    assert "    { s32 *lt_0 = &M2C_FIELD(b, s32 *, 8); M2C_FIELD(a, s32 *, 4) = (*lt_0) + 1; }\n" in vd["l0"], vd
    assert "at_0 = 0; }" in v["call"] and "at_1 = 3; }" in v["call"]
    c = "void f(int *p)\n{\n  int k;\n  k = 2;\n  *(int *)p = k;\n}\n"
    assert set(dict(variants(c))) == {"o0"}, variants(c)
    assert variants("void f() {\n  if (a == b) {\n  }\n}\n") == []
    LOADS = False
    assert set(dict(variants(b))) == {"call", "c0", "c1"}
    r = ("void f(u8 *arg0, u8 *arg1) {\n    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(arg1, s32 *, 8);\n"
         "    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 0x10);\n"
         "    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(arg1, s32 *, 0x14);\n"
         "    M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD(arg1, s32 *, 0x18);\n}\n")
    vr = dict(variants(r))
    assert ("    { s32 *rt_1 = &M2C_FIELD(arg0, s32 *, 0x10); rt_1[0] = (s32) M2C_FIELD(arg1, s32 *, 0x10); "
            "rt_1[1] = (s32) M2C_FIELD(arg1, s32 *, 0x14); }\n") in vr["r1"], vr.get("r1")
    assert "M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(arg1, s32 *, 8);" in vr["r1"] and "rt_0[2] =" in vr["r0"]
    g = "void f(int p, int q) {\n  *(undefined4 *)(p + 0x10) = 1;\n  *(undefined4 *)(p + 0x14) = q;\n}\n"
    assert "  { undefined4 *rt_0 = (undefined4 *)(p + 0x10); rt_0[0] = 1; rt_0[1] = q; }\n" in dict(variants(g))["r0"]
    print("addrtemp tests ok")


if __name__ == "__main__":
    if sys.argv[1:] == ["--test"]:
        _test()
    else:
        t = Path(sys.argv[1]).read_text()
        for a, e, new, call in sites(t):
            print("call" if call else "    ", t[a:e].strip(), "->", new)
