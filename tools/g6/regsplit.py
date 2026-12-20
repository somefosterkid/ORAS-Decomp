"""regsplit (g6t762): split a value's live range with a plain copy so armcc hands out r4/r5/.. like the game.

Why (armcc 4.1 b1049, tools/g6/regrule.py + reports/g6t762.txt): the allocator colours values in the order they leave
a min-heap on the clash count; values that tie keep an order that depends on when their virtual register was
created. A parameter that is read early AND kept for a late use (the tail call, the return value) is one virtual
register in a Ghidra/m2c draft; in the game's source the late use reads another name (a copy made by an inlined
callee or a local). The copy is coalesced away (no instruction changes), but it is a second virtual register, and
that flips which value gets the lower callee-saved register. First hand row: 0x001F6AD4 r4<->r5, matched by
'u8 *self = param_1;' with only the tail call reading self.

Variants (honest: the copy is an alias of a value that is never written):
  A:name:k   T name_s = name; at the top of the function (params) or right after the declaration (locals set once at
             their declaration); the reads from the k-th on read the copy
  R:name:k   the same copy, the reads BEFORE the k-th read the copy (the late reads keep the original)
  B:name:k   the copy is declared right before the top-level statement that holds the k-th read
             (a local declared bare and assigned by exactly one top-level statement 'name = ...;' is split the same
             way, the copy right after that statement)
  U:name     the reverse: a local that is only an alias ('T name = other;', neither one written afterwards) is
             removed and its reads read the original (permbest/m2c drafts carry chains of such copies)
  python3 -I tools/g6/regsplit.py --test
  python3 -I tools/g6/regsplit.py FILE.cpp           # list the variants
Variant module for bucketrun/beam: variants(text) -> [(label, text)].
"""
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))

ORIGIN = "regsplit"
LABEL = "rs"
CAP = 48
PERVAR = 6
KEYWORDS = {"if", "for", "while", "switch", "catch", "return", "sizeof", "do", "else"}
LOCAL = re.compile(r"^([ \t]+)((?:const |unsigned |signed |struct )*[A-Za-z_][\w:]*)[ \t]*(\**)[ \t]*\b([A-Za-z_]\w*)[ \t]*=[^=;][^;\n]*;[ \t]*\n", re.M)
ALIAS = re.compile(r"^([ \t]+)((?:const |unsigned |signed |struct )*[A-Za-z_][\w:]*)[ \t]*(\**)[ \t]*\b([A-Za-z_]\w*)[ \t]*=[ \t]*([A-Za-z_]\w*);[ \t]*\n", re.M)
BARE = re.compile(r"^[ \t]+((?:const |unsigned |signed |struct )*[A-Za-z_][\w:]*)[ \t]*(\**)[ \t]*\b([A-Za-z_]\w*);[ \t]*\n", re.M)
NOTYPE = {"return", "goto", "break", "continue", "else", "case", "delete", "throw", "typedef", "using", "new", "do"}


def mask(text):
    def blank(m):
        return re.sub(r"[^\n]", " ", m.group(0))
    return re.sub(r'//[^\n]*|/\*.*?\*/|"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\'', blank, text, flags=re.S)


def functions(m):
    """[(open paren, close paren, body start, body end, name)] of the function definitions of masked text m"""
    out, i = [], 0
    for x in re.finditer(r"\)\s*(?:const\s*)?\{", m):
        if x.start() < i:
            continue
        d, j = 0, x.end() - 1
        while j < len(m):
            d += m[j] == "{"
            d -= m[j] == "}"
            if d == 0:
                break
            j += 1
        d, o = 0, x.start()
        while o >= 0:
            d += m[o] == ")"
            d -= m[o] == "("
            if d == 0:
                break
            o -= 1
        nm = re.search(r"([A-Za-z_][\w:~]*)\s*$", m[max(0, o - 120):o])
        i = j
        if o < 0 or not nm or nm.group(1) in KEYWORDS:
            continue
        out.append((o, x.start(), x.end(), j, nm.group(1)))
    return out


def params(head):
    """[(name, type text)] of a parameter list (plain values and pointers only)"""
    out, d, cur = [], 0, ""
    for c in head + ",":
        if c == "," and d == 0:
            p = " ".join(cur.split())
            cur = ""
            x = re.match(r"^((?:const |unsigned |signed |struct )*[A-Za-z_][\w:]*(?: const)?[ ]?\**)[ ]?([A-Za-z_]\w*)$", p)
            if x and x.group(2) not in ("void", "int", "char", "short", "long", "const"):
                out.append((x.group(2), x.group(1).strip()))
            continue
        d += c in "(<["
        d -= c in ")>]"
        cur += c
    return out


def reads(m, lo, hi, name):
    """offsets of the free uses of name in m[lo:hi], or None when it is written or its address is taken"""
    out = []
    for x in re.finditer(r"(?<![\w.])%s\b" % re.escape(name), m[lo:hi]):
        p = lo + x.start()
        before = m[max(lo, p - 3):p]
        if before.endswith("->") or before.endswith("::"):
            continue
        after = m[p + len(name):p + len(name) + 4].lstrip()
        bs = before.rstrip()
        if re.match(r"(=(?!=)|\+\+|--|[-+*/%&|^]=|<<=|>>=)", after) and not (bs.endswith("*") and not re.match(r"\+\+|--", after)):
            return None             # '*p = v' writes through p, 'p = v' writes p
        if bs.endswith("++") or bs.endswith("--") or (bs.endswith("&") and not bs.endswith("&&") and re.search(r"[(,=]\s*&$", m[max(lo, p - 12):p].rstrip())):
            return None
        out.append(p)
    return out


def depth0_stmt(m, lo, p):
    """start of the statement holding p when it is a top-level statement of the body starting at lo, else None"""
    d = 0
    for c in m[lo:p]:
        d += c == "{"
        d -= c == "}"
    if d:
        return None
    k = p
    par = 0
    while k > lo:
        c = m[k - 1]
        if c == ")":
            par += 1
        elif c == "(":
            par = max(par - 1, 0)
        elif c in ";{}" and par == 0:
            break
        k -= 1
    s = m[k:p]
    if re.match(r"\s*(?:else|case|default|[A-Za-z_]\w*\s*:(?!:))", s):
        return None
    return k + len(s) - len(s.lstrip())


def fresh(m, name):
    for suf in ("_s", "_s2", "_s3"):
        if not re.search(r"\b%s\b" % re.escape(name + suf), m):
            return name + suf
    return None


def _apply(text, edits):
    for a, b, new in sorted(edits, reverse=True):
        text = text[:a] + new + text[b:]
    return text


def _picks(n):
    ks = list(range(1, n))
    if len(ks) <= PERVAR:
        return ks
    step = (len(ks) - 1) / float(PERVAR - 1)
    return sorted({ks[int(round(i * step))] for i in range(PERVAR)})


def _variants(text):
    m = mask(text)
    out, seen = [], {text}

    def add(label, new):
        if new not in seen and len(out) < CAP:
            seen.add(new)
            out.append((label, new))
    for o, c, lo, hi, fname in functions(m):
        cands = []       # (name, type, insertion offset or None for the top, first offset its reads may start at)
        for name, ty in params(m[o + 1:c]):
            cands.append((name, ty, None, lo))
        if "::" in fname and re.search(r"(?<![\w.])this\b", m[lo:hi]):
            cls = fname.rsplit("::", 1)[0]
            cands.append(("this", cls + " *", None, lo))
        for x in LOCAL.finditer(m, lo, hi):
            if x.group(2).split()[-1] in NOTYPE:
                continue
            cands.append((x.group(4), (x.group(2) + " " + x.group(3)).strip(), x.end(), x.end()))
        once = {}        # name -> masked text where the one assignment's name is blanked
        for x in BARE.finditer(m, lo, hi):
            name = x.group(3)
            if x.group(1).split()[-1] in NOTYPE or any(q[0] == name for q in cands):
                continue
            ws = list(re.finditer(r"^([ \t]+)%s[ \t]*=(?!=)[^;\n]*;[ \t]*\n" % re.escape(name), m[lo:hi], re.M))
            if len(ws) != 1:
                continue
            w = ws[0]
            a = lo + w.start() + len(w.group(1))
            if depth0_stmt(m, lo, a) != a:
                continue
            once[name] = m[:a] + " " * len(name) + m[a + len(name):]
            cands.append((name, (x.group(1) + " " + x.group(2)).strip(), lo + w.end(), lo + w.end()))
        for x in ALIAS.finditer(m, lo, hi):
            name, other = x.group(4), x.group(5)
            if name == other or x.group(2).split()[-1] in NOTYPE:
                continue
            occ, oth = reads(m, lo, hi, name), reads(m, lo, hi, other)
            if not occ or oth is None or len(occ) < 2:
                continue
            use = [p for p in occ if p >= x.end()]
            if len(use) != len(occ) - 1:
                continue
            add("U:%s" % name, _apply(text, [(x.start(), x.end(), "")] + [(p, p + len(name), other) for p in use]))
        ind = re.match(r"\s*\n([ \t]*)", m[lo:hi])
        ind = ind.group(1) if ind else "  "
        for name, ty, ins, start in cands:
            if "&" in ty or (name != "this" and sum(1 for q in cands if q[0] == name) > 1):
                continue
            mm = once.get(name, m)
            occ = reads(mm, lo, hi, name)
            if not occ or len(occ) < 2:
                continue
            if ins is not None:
                allocc = occ
                occ = [p for p in occ if p >= start]
                if len(occ) < 2 or len(allocc) != len(occ) + 1:
                    continue        # a local read before its declaration line ends, or shadowed: leave it
            tmp = fresh(m, "self" if name == "this" else name)
            if not tmp:
                continue
            decl = "%s%s%s = %s;\n" % (ty, "" if ty.endswith("*") else " ", tmp, name)
            at = ins if ins is not None else lo + (1 if m[lo:lo + 1] == "\n" else 0)
            lead = ind if (ins is not None or m[lo:lo + 1] == "\n") else "\n" + ind
            for k in _picks(len(occ)):
                add("A:%s:%d" % (name, k), _apply(text, [(at, at, lead + decl)] + [(p, p + len(name), tmp) for p in occ[k:]]))
            for k in _picks(len(occ)):
                add("R:%s:%d" % (name, k), _apply(text, [(at, at, lead + decl)] + [(p, p + len(name), tmp) for p in occ[:k]]))
            for k in _picks(len(occ)):
                st = depth0_stmt(m, lo, occ[k])
                if st is None or st <= at:
                    continue
                add("B:%s:%d" % (name, k), _apply(text, [(st, st, decl + ind)] + [(p, p + len(name), tmp) for p in occ[k:]]))
    return out



def variants(text):
    """the variants, each without the m2c prelude helpers nothing reaches (preludetrim: an untrimmed draft that becomes
    code-identical is judged 'hack', not 'match')"""
    try:
        import preludetrim
    except ImportError:
        return _variants(text)
    return [(lab, preludetrim.apply(new)) for lab, new in _variants(text)]

def _test():
    src = '''extern "C" void _ZdlPv(u8 *);
extern "C" void f(u8 *param_1, int n)
{
  { u8 *sb0 = param_1 + 0x4; if (*(int *)(sb0 + 0x0) != 0) {
    g();
    *(undefined4 *)(sb0 + 0x0) = 0;
  } }
  n = 3;
  int *loc = (int *)param_1;
  *loc = 1;
  loc[1] = 2;
  _ZdlPv(param_1);
  return;
}
'''
    vs = dict(variants(src))
    assert "A:param_1:1" in vs and "u8 *param_1_s = param_1;" in vs["A:param_1:1"], sorted(vs)
    assert "_ZdlPv(param_1_s);" in vs["A:param_1:1"] and "sb0 = param_1 + 0x4" in vs["A:param_1:1"]
    assert "sb0 = param_1_s + 0x4" in vs["R:param_1:1"] and "_ZdlPv(param_1);" in vs["R:param_1:1"]
    assert "u8 *param_1_s = param_1;\n  int *loc = (int *)param_1_s;" in vs["B:param_1:1"], vs.get("B:param_1:1")
    assert "u8 *param_1_s = param_1;\n  _ZdlPv(param_1_s);" in vs["B:param_1:2"], vs.get("B:param_1:2")
    assert "(int *)param_1;" in vs["B:param_1:2"]
    assert not any(":n:" in k for k in vs), "a written parameter is never split"
    assert "int *loc_s = loc;\n  *loc = 1;\n  loc_s[1] = 2;" in vs["A:loc:1"], vs.get("A:loc:1")
    src2 = "int X::get(int a)\n{\n  if (a) { return this->m + a; }\n  h(&a);\n  return this->n;\n}\n"
    v2 = dict(variants(src2))
    assert not any(":a:" in k for k in v2), "address taken: refused"
    assert "X *self_s = this;" in v2["A:this:1"] and "return self_s->n;" in v2["A:this:1"], v2
    src3 = "void f(u8 *a)\n{\n  u8 *b = a;\n  g(a);\n  h(b);\n  k(b + 1);\n}\n"
    v3 = dict(variants(src3))
    assert v3["U:b"] == "void f(u8 *a)\n{\n  g(a);\n  h(a);\n  k(a + 1);\n}\n", v3.get("U:b")
    src4 = "void f(u8 *a)\n{\n  u8 *b = a;\n  a = a + 1;\n  h(b);\n  k(b);\n}\n"
    assert "U:b" not in dict(variants(src4)), "the original is written later: the alias stays"
    src5 = "void f(u8 *a)\n{\n  int iVar1;\n  int n;\n  iVar1 = g(a);\n  h(iVar1);\n  if (a) {\n    n = 2;\n    k(iVar1, n);\n  }\n  n = 3;\n}\n"
    v5 = dict(variants(src5))
    assert "  iVar1 = g(a);\n  int iVar1_s = iVar1;\n  h(iVar1);\n  if (a) {\n    n = 2;\n    k(iVar1_s, n);" in v5["A:iVar1:1"], v5.get("A:iVar1:1")
    assert not any(":n:" in k for k in v5), "two assignments: not split"
    assert params("u8 *p, const Foo *q, int n, Bar &r, void (*cb)(int), int arr[4]") == [("p", "u8 *"), ("q", "const Foo *"), ("n", "int")]
    print("regsplit tests ok")


if __name__ == "__main__":
    if sys.argv[1:] == ["--test"]:
        _test()
    else:
        t = Path(sys.argv[1]).read_text()
        for lab, new in variants(t):
            print(lab)
