#!/usr/bin/env python3
"""g6t1217: the game deletes through the vtable (null test, load vtable, call slot 1 = deleting destructor) where the draft
calls a function pointer by hand or a plain vf1(). Rewrite those calls to 'delete p', judge all variants in one batch.
usage: vslotdel.py OUTDIR ROWS.txt   (writes OUTDIR/<row>.cpp for rows that beat the kept draft, OUTDIR/done.txt)"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv, os, re, sys

HERE = os.path.dirname(os.path.abspath(__file__))
BEST = f"{_G6_ROOT}/cache/sweep/best.tsv"
CLS = "Unk_Deletable"


def close(s, i):
    """index of the ')' matching the '(' at s[i]"""
    d = 0
    for j in range(i, len(s)):
        d += {"(": 1, ")": -1}.get(s[j], 0)
        if d == 0:
            return j
    return -1


def split_args(s):
    out, d, cur = [], 0, ""
    for c in s:
        d += {"(": 1, "[": 1, "<": 0, ")": -1, "]": -1}.get(c, 0)
        if c == "," and d == 0:
            out.append(cur.strip())
            cur = ""
        else:
            cur += c
    return out + [cur.strip()]


def obj_of(vt):
    """the object whose vtable the expression vt loads, or None"""
    vt = vt.strip()
    if vt.startswith("M2C_FIELD(") and close(vt, 9) == len(vt) - 1:
        a = split_args(vt[10:-1])
        return a[0] if len(a) == 3 and a[2] in ("0", "0x0") else None
    m = re.match(r"\*\s*\((?:int|uint|undefined4) \*\*?\)\s*", vt)
    if m and vt.startswith("**"):
        return None
    if m:
        e = vt[m.end():]
    elif vt.startswith("**("):          # **(int **)(X): the object is *(int **)(X)
        return vt[1:]
    elif vt.startswith("*"):
        e = vt[1:]
    else:
        return None
    return e


def strip_parens(e):
    e = e.strip()
    while e.startswith("(") and close(e, 0) == len(e) - 1:
        e = e[1:-1].strip()
    return e


def find_calls(line):
    """(object expression) when the whole statement 'line' is a slot-1 call on an object, else None"""
    s = line.strip()
    if not s.endswith(";"):
        return None
    s = s[:-1]
    s = re.sub(r"^\(void\)\s*", "", s)
    m = re.match(r"(?P<e>.*?)->(?:vf1|vf_1|vf01|vfunc1)\(\)$", s)
    if m and m.group("e").count("(") == m.group("e").count(")") and " = " not in m.group("e"):
        return strip_parens(m.group("e"))
    if s.startswith("M2C_FIELD("):
        j = close(s, 9)
        a = split_args(s[10:j])
        if len(a) != 3 or a[2] != "4" or "(**)" not in a[1] or not s[j + 1:].startswith("("):
            return None
        k = close(s, j + 1)
        if k != len(s) - 1:
            return None
        vt, args = a[0], s[j + 2:k]
    elif re.match(r"\(\*\*\(code \*\*\)\(", s):
        j = close(s, 0)                      # (**(code **)(VT + 4))
        inner = s[s.index("(code **)") + 9:j]
        if not inner.startswith("("):
            return None
        inner = strip_parens(inner)
        if not re.search(r"\+ (4|0x4)$", inner) or close(s, j + 1) != len(s) - 1:
            return None
        vt, args = inner[:inner.rindex("+")].strip(), s[j + 2:-1]
    else:
        return None
    e = obj_of(vt)
    if e is None:
        return None
    e = strip_parens(e)
    args = split_args(args)
    if args != [""] and (len(args) != 1 or strip_parens(re.sub(r"^\((?:\w+ )*\w+ *\*+\)", "", strip_parens(args[0]))) !=
                         strip_parens(re.sub(r"^\((?:\w+ )*\w+ *\*+\)", "", e))):
        return None
    return e


def unguard(lines, k, e):
    """drop the 'if (e != 0) {' .. '}' around lines[k] when the block holds only that statement"""
    if k == 0 or k + 1 >= len(lines) or lines[k + 1].strip() != "}":
        return False
    g = lines[k - 1].strip()
    m = re.match(r"if \((.*?)(?: != (?:0|0x0|NULL|\([\w ]+\*+\)0x0))?\) \{$", g)
    if not m:
        return False
    c = strip_parens(re.sub(r"^\((?:\w+ )*\w+ *\*+\)", "", strip_parens(m.group(1))))
    x = strip_parens(re.sub(r"^\((?:\w+ )*\w+ *\*+\)", "", e))
    if c != x:
        return False
    lines[k - 1:k + 2] = [re.match(r"\s*", lines[k]).group(0) + lines[k].strip()]
    return True


def variants(text):
    """{name: rewritten draft}; empty when there is nothing to rewrite"""
    lines = text.split("\n")
    hits = []
    for k, l in enumerate(lines):
        e = find_calls(l)
        if e:
            hits.append((k, e))
    if not hits:
        return {}
    out = {}
    for name in ("delete", "unguard"):
        new = list(lines)
        changed = False
        for k, e in reversed(hits):
            ind = re.match(r"\s*", new[k]).group(0)
            new[k] = "%sdelete (%s *)(%s);" % (ind, CLS, e)
            if name == "unguard":
                changed |= unguard(new, k, e)
        if name == "unguard" and not changed:
            continue
        t = "\n".join(new)
        if '"%s.h"' % CLS not in t:
            inc = list(re.finditer(r"^#include .*\n", t, re.M))
            if not inc:
                return {}
            t = t[:inc[-1].end()] + '#include "%s.h"\n' % CLS + t[inc[-1].end():]
        out[name] = t
    return out


def score(out, rows, origin="vslotdel"):
    sys.path[:0] = [HERE, os.path.dirname(HERE)]
    import bestof
    best = {r["where"]: r for r in csv.DictReader(open(BEST), delimiter="\t")}
    os.makedirs(out, exist_ok=True)
    batch, names, none = [], [], 0
    for w in open(rows).read().split():
        text = open(best[w]["path"], errors="replace").read()
        h = re.search(r"^//! *(\S+) +(\S+)", text, re.M)
        v = variants(text) if h else {}
        none += not v
        for k, t in v.items():
            batch.append((w, h.group(2), t))
            names.append((w, k))
    res = bestof.judge(batch, origin) if batch else []
    top, bad = {}, {}
    for (w, k), g in zip(names, res):
        if not g or g[1] not in ("match", "match?", "differ") or not str(g[2]).isdigit():
            bad.setdefault(w, g and g[1])
            continue
        al = 0 if g[1] != "differ" else bestof.ALIGNED.get((g[0], bestof._key(g[4])), -1)
        if isinstance(al, int) and al >= 0:
            sc = (al, int(g[2]))
            if w not in top or sc < top[w][0]:
                top[w] = (sc, k, g[4])
    done, same = [], 0
    for w in dict.fromkeys(n[0] for n in names):
        r = best[w]
        kept = (int(r["aligned"]) if r.get("aligned", "").isdigit() else 1 << 30, int(r["diffs"]) if r["diffs"].isdigit() else 1 << 30)
        sc, k, t = top.get(w, (None, None, None))
        same += sc == kept
        if sc is not None and sc < kept:
            print("%s\tkept %s\tnew %s %s" % (w, kept, sc, k))
            open("%s/%s.cpp" % (out, w.replace(":", "_")), "w").write(t)
            done.append(w)
    open(out + "/done.txt", "w").write(" ".join(done))
    n = len(dict.fromkeys(n[0] for n in names))
    print("rows %d no-rewrite %d judged %d variants %d closer %d same %d compile-fail-only %d" %
          (n + none, none, n, len(batch), len(done), same, sum(w not in top for w in dict.fromkeys(x[0] for x in names))))


if __name__ == "__main__":
    score(sys.argv[1], sys.argv[2])
