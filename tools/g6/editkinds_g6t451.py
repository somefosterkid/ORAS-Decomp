#!/usr/bin/env python3
"""g6t451: classify the edits of saved permbest wins (best_history.tsv, new_origin=permbest, gain>0).
Prints per kind: functions, words gained, and for decl type changes the (old->new) pair table."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import collections, csv, difflib, re, sys
from pathlib import Path
H = Path(f"{_G6_ROOT}/cache/sweep/best_hist")
DECL = re.compile(r"^((?:const )?[A-Za-z_][\w:]*[\s*&]+)(\**\s*\w+)(\[\d+\])?;$")
TEMP = re.compile(r"^([\w:]+\s*\**)\s*(\w+?)(_t\d+|_c\d*|\d+)?\s*=\s*([^;=]+);$")
INTRO = re.compile(r"\b\w+_(?:t\d+|c\d+)\b|\ba_\d+\b|\bk\d+\b")


def norm(l):
    return re.sub(r"\s+", " ", l.strip())


def classify(a, b):
    """a,b: line lists (stripped, non-blank, no '//!'). yield (kind, detail)"""
    sm = difflib.SequenceMatcher(None, a, b, autojunk=False)
    for t, i1, i2, j1, j2 in sm.get_opcodes():
        if t == "equal":
            continue
        old, new = a[i1:i2], b[j1:j2]
        if t == "replace" and len(old) == len(new):
            for x, y in zip(old, new):
                yield from one(x, y)
            continue
        for y in new:
            yield from added(y)
        for x in old:
            yield ("del:flags" if x.startswith("//@flags") else "del:line"), ""
        if t == "delete":
            pass


def added(y):
    if y.startswith("//@flags"):
        yield "flags:add", y.split(":", 1)[1].strip()
    elif TEMP.match(y) and INTRO.search(y.split("=")[0]):
        m = TEMP.match(y)
        src = m.group(4).strip()
        yield "temp:intro", ("narrow" if re.match(r"^(s8|u8|s16|u16|char|short|byte|bool)", m.group(1).strip()) else "same-width")
    elif DECL.match(y):
        yield "decl:add", ""
    else:
        yield "add:line", ""


def one(x, y):
    if x.startswith("//@flags") or y.startswith("//@flags"):
        yield "flags:chg", y
        return
    dx, dy = DECL.match(x), DECL.match(y)
    if dx and dy and dx.group(2) == dy.group(2):
        yield "decl:type", "%s->%s" % (dx.group(1).strip(), dy.group(1).strip())
        return
    tx = re.findall(r"\w+|\S", x)
    ty = re.findall(r"\w+|\S", y)
    sm = difflib.SequenceMatcher(None, tx, ty, autojunk=False)
    ks = set()
    for t, i1, i2, j1, j2 in sm.get_opcodes():
        if t == "equal":
            continue
        o, n = "".join(tx[i1:i2]), "".join(ty[j1:j2])
        if INTRO.search(n) and not INTRO.search(o):
            ks.add(("use:temp", ""))
        elif re.fullmatch(r"\((?:[su](?:8|16|32)|int|uint|char|short|u?byte|bool)\)", n) and not o:
            ks.add(("cast:add", n))
        elif re.fullmatch(r"\((?:[su](?:8|16|32)|int|uint|char|short|u?byte|bool)\)", o) and not n:
            ks.add(("cast:del", o))
        elif o in ("<", ">", "<=", ">=", "==", "!=") and n in ("<", ">", "<=", ">=", "==", "!="):
            ks.add(("cmp:op", o + "->" + n))
        elif set(tx) == set(ty):
            ks.add(("operand:swap", ""))
        elif t == "insert" and re.search(r"&\s*0x", n):
            ks.add(("mask:add", n))
        elif t == "delete" and re.search(r"&\s*0x", o):
            ks.add(("mask:del", o))
        else:
            ks.add(("expr:other", "%s->%s" % (o[:20], n[:20])))
    for k in ks:
        yield k


def main():
    c = collections.defaultdict(lambda: [set(), 0])
    det = collections.defaultdict(collections.Counter)
    orig = collections.defaultdict(collections.Counter)
    rows = []
    for r in csv.DictReader(open(H.parent / "best_history.tsv", encoding="utf-8"), delimiter="\t"):
        if r["new_origin"] != "permbest":
            continue
        try:
            gain = int(r["old_diffs"]) - int(r["new_diffs"])
        except ValueError:
            continue
        if gain <= 0:
            continue
        try:
            a = (H / (r["old_key"] + ".cpp")).read_text(errors="replace").split("\n")
            b = (H / (r["new_key"] + ".cpp")).read_text(errors="replace").split("\n")
        except OSError:
            continue
        f = lambda L: [norm(l) for l in L if l.strip() and not l.startswith("//!")]
        a, b = f(a), f(b)
        if a == b:
            continue
        ks = set(classify(a, b))
        for k, d in ks:
            c[k][0].add(r["where"])
            c[k][1] += gain
            det[k][d] += gain
            orig[k][r["old_origin"]] += gain
    for k, (w, g) in sorted(c.items(), key=lambda kv: -kv[1][1]):
        print("%-14s fns %4d words %5d  top: %s" % (k, len(w), g, "; ".join("%s=%d" % kv for kv in det[k].most_common(6))))
        if len(sys.argv) > 1:
            print("      origins:", "; ".join("%s=%d" % kv for kv in orig[k].most_common(6)))


main()
