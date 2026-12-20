"""lessonmine (g6t391): mine landed matches for bulk rewrite lessons.

For every function that matched since REV (matched.csv rows added in git since REV, both games) take the best
draft it had BEFORE it matched (cache/sweep/best_history.tsv: the last row that replaced a differ draft by a match;
the old draft is cache/sweep/best_hist/<old_key>.cpp) and the matched source (cache/sweep/best/<where>.cpp), diff
them and classify the edits (classify()). Counts each class by functions and words closed (the old draft's diffs).
  python3 -I tools/g6/lessonmine.py [--rev REV] [--show CLASS] [--n 5] [--tsv OUT]
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import csv
import difflib
import re
import subprocess
import sys
import time
from collections import defaultdict
from pathlib import Path

HERE = Path(__file__).resolve().parent
G6 = Path(f"{_G6_ROOT}")
SW = G6 / "cache" / "sweep"
GAMES = ("as-rev2", "or-rev2")


def new_matched(repo, rev):
    out = {}
    for g in GAMES:
        p = "config/%s/matched.csv" % g
        try:
            old = subprocess.run(["git", "-C", str(repo), "show", "%s:%s" % (rev, p)], capture_output=True,
                                 text=True).stdout
        except Exception:
            old = ""
        olds = {l.split(",", 1)[0] for l in old.splitlines()[1:]}
        for l in (Path(repo) / p).read_text().splitlines()[1:]:
            w = l.split(",", 1)[0]
            if w not in olds:
                out.setdefault(w, set()).add(g)
    return out


def pairs(want):
    """{where: (old_key, old_diffs, old_origin, new_origin)} the last differ -> match replacement."""
    res = {}
    with open(SW / "best_history.tsv", encoding="utf-8", newline="") as f:
        for r in csv.DictReader(f, delimiter="\t"):
            if r["new_status"] != "match" or r["old_status"] != "differ" or r["where"] not in want:
                continue
            try:
                d = int(r["old_diffs"])
            except ValueError:
                continue
            res[r["where"]] = (r["old_key"], d, r["old_origin"], r["new_origin"])
    return res


def body(text):
    """the source minus marker/comment-only lines, whitespace-normalised lines."""
    out = []
    for l in text.splitlines():
        s = l.strip()
        if not s or s.startswith("//!") or s.startswith("// "):
            continue
        out.append(re.sub(r"\s+", " ", s))
    return out


HAND = None


def flags(text):
    m = re.search(r"^//@flags:\s*(.*)$", text, re.M)
    return " ".join(sorted(m.group(1).split())) if m else ""


def region(text, where):
    """the function part of a source: from its //! marker (address of where) to the next //! marker; drafts with
    no such marker: everything after the m2c/ghidra preamble (lines that are not #define/typedef/comment)."""
    addr = where.split(":")[-1].lower()
    lines = text.splitlines()
    st = None
    for i, l in enumerate(lines):
        if l.startswith("//!") and addr in l.lower():
            st = i
            break
    if st is None:
        return "\n".join(l for l in lines if not l.startswith("#") and "M2C_" not in l.split("(")[0])
    en = len(lines)
    for j in range(st + 1, len(lines)):
        if lines[j].startswith("//!"):
            en = j
            break
    return "\n".join(lines[st:en])


FUNC = re.compile(r"^([A-Za-z_][\w:<>\s\*&,\"]*?)\b([\w:~]+)\s*\(([^;{]*?)\)\s*(?:const\s*)?\{", re.M)
BUILTIN = {"void", "s8", "u8", "s16", "u16", "s32", "u32", "s64", "u64", "int", "bool", "f32", "f64", "float",
           "double", "char", "short", "long", "unsigned", "signed", "BOOL", "M2C_UNK", "size_t", "uintptr_t",
           "undefined", "undefined1", "undefined2", "undefined4", "undefined8", "uint", "byte", "ushort", "ulong"}


def sig(reg):
    """(ret, name, params list) of the LAST function defined in the region (drafts put helpers first)."""
    ms = [m for m in FUNC.finditer(reg) if m.group(2) not in ("if", "while", "for", "switch", "return", "sizeof")]
    if not ms:
        return None
    m = ms[-1]
    ret = " ".join(m.group(1).replace("extern \"C\"", "").replace("static", "").replace("inline", "").split())
    ps = [x.strip() for x in m.group(3).split(",") if x.strip() and x.strip() != "void"]
    return ret, m.group(2), ps


def feats(reg):
    f = {}
    f["m2cfield"] = len(re.findall(r"M2C_FIELD|M2C_ERROR|M2C_UNK", reg))
    f["rawoff"] = len(re.findall(r"\(\s*(?:u8|s8|char)\s*\*\s*\)\s*\w+\s*\+\s*0x", reg))
    f["arrow"] = len(re.findall(r"->", reg))
    f["goto"] = len(re.findall(r"\bgoto\b", reg))
    f["for"] = len(re.findall(r"\bfor\s*\(", reg))
    f["while"] = len(re.findall(r"\bwhile\s*\(", reg))
    f["switch"] = len(re.findall(r"\bswitch\s*\(", reg))
    f["narrowloc"] = len(re.findall(r"^\s+(?:u8|s8|u16|s16|bool)\s+\w+\s*[=;]", reg, re.M))
    f["s32loc"] = len(re.findall(r"^\s+(?:s32|u32|int)\s+\w+\s*[=;]", reg, re.M))
    f["casts"] = len(re.findall(r"\(\s*(?:u8|s8|u16|s16|s32|u32|int|bool)\s*\)", reg))
    f["ptrcasts"] = len(re.findall(r"\(\s*[\w:]+\s*\*+\s*\)", reg))
    f["addrlocal"] = len(re.findall(r"=\s*&\s*(?:data_|g_|D_)\w+\s*;", reg))
    f["data"] = len(re.findall(r"\b(?:data|D)_\w+", reg))
    f["ptrinc"] = len(re.findall(r"\w+\s*(?:\+\+|\+=\s*\w+)\s*\)", reg))
    f["volatile"] = len(re.findall(r"\bvolatile\b", reg))
    f["stmts"] = reg.count(";")
    f["ternary"] = len(re.findall(r"\?[^:;]+:", reg))
    f["float"] = len(re.findall(r"\b(?:f32|float)\b", reg))
    f["inlinefn"] = len(re.findall(r"^(?:static\s+)?inline\b|__inline|__forceinline", reg, re.M))
    return f


def classify(old, new, where, old_full, new_full):
    """[class]: the edits between the pre-match draft and the match."""
    cl = []
    fo, fn = flags(old_full), flags(new_full)
    if fo != fn:
        cl.append("flags:%s->%s" % (fo or "-", fn or "-"))
    so, sn = sig(old), sig(new)
    a, b = feats(old), feats(new)
    if so and sn:
        if "::" in sn[1] and "::" not in so[1]:
            cl.append("member-this")
        if len(sn[2]) < len(so[2]) - (1 if "::" in sn[1] and "::" not in so[1] else 0):
            cl.append("param-drop")
        elif len(sn[2]) > len(so[2]) - (1 if "::" in sn[1] and "::" not in so[1] else 0):
            cl.append("param-add")
        ro, rn = so[0].split()[-1] if so[0] else "", sn[0].split()[-1] if sn[0] else ""
        if ro != rn:
            if rn and rn not in BUILTIN and "*" not in sn[0] and rn not in ("const",):
                cl.append("ret-struct-byvalue")
            else:
                cl.append("ret-type:%s->%s" % (ro or "-", rn or "-"))
        tyo = [p.rsplit(" ", 1)[0] for p in so[2]]
        tyn = [p.rsplit(" ", 1)[0] for p in sn[2]]
        if tyo[-len(tyn):] != tyn and len(tyn):
            cl.append("param-retype")
    elif not sn:
        cl.append("nosig")
    if a["m2cfield"] and not b["m2cfield"]:
        cl.append("m2c->typed-fields")
    elif a["rawoff"] > b["rawoff"] and b["arrow"] > a["arrow"]:
        cl.append("rawoff->fields")
    if b["narrowloc"] > a["narrowloc"]:
        cl.append("narrow-local")
    if b["s32loc"] > a["s32loc"] and b["narrowloc"] < a["narrowloc"]:
        cl.append("widen-local")
    if a["goto"] > b["goto"]:
        cl.append("goto-removed")
    if b["for"] > a["for"]:
        cl.append("for-loop")
    if b["while"] > a["while"] and b["for"] < a["for"]:
        cl.append("for->while")
    if b["switch"] != a["switch"]:
        cl.append("switch")
    if b["addrlocal"] > a["addrlocal"]:
        cl.append("&data-local")
    if b["ternary"] > a["ternary"]:
        cl.append("ternary")
    if b["volatile"] != a["volatile"]:
        cl.append("volatile")
    if b["inlinefn"] > a["inlinefn"]:
        cl.append("inline-helper")
    if b["casts"] < a["casts"] - 1:
        cl.append("fewer-casts")
    if b["casts"] > a["casts"] + 1:
        cl.append("more-casts")
    if b["stmts"] < a["stmts"] * 0.7 - 1:
        cl.append("shorter")
    if b["stmts"] > a["stmts"] * 1.3 + 1:
        cl.append("longer")
    if not cl:
        cl.append("small-edit")
    return cl


def collect(repo, rev):
    """[(where, kind, words, old text, new text)]: the new matches since rev with their pre-match draft ('hand':
    the kept differ draft vs the repo source; 'tool:<origin>': the replaced draft vs the matching one)."""
    want = new_matched(repo, rev)
    pr = pairs(want)
    best = {}
    with open(SW / "best.tsv", encoding="utf-8", newline="") as f:
        for r in csv.DictReader(f, delimiter="\t"):
            best[r["where"]] = r
    src = {}
    for g in GAMES:
        with open(Path(repo) / "config" / g / "matched.csv", encoding="utf-8", newline="") as f:
            for r in csv.DictReader(f):
                src[r["where"]] = r["source"]
    rows = []       # (where, kind, words, old text, new text)
    for w in sorted(want):
        if w in pr:
            k, d, oo, no = pr[w]
            ho = SW / "best_hist" / (k + ".cpp")
            b = best.get(w)
            nw = Path(b["path"]) if b and b["status"] == "match" else None
            if ho.is_file() and nw and nw.is_file():
                rows.append((w, "tool:" + no, d, ho.read_text(errors="replace"), nw.read_text(errors="replace")))
            continue
        b = best.get(w)
        if not b or b["status"] != "differ" or not b["diffs"].isdigit():
            continue
        sp = Path(repo) / src.get(w, "")
        if not Path(b["path"]).is_file() or not sp.is_file():
            continue
        rows.append((w, "hand", int(b["diffs"]), Path(b["path"]).read_text(errors="replace"),
                     sp.read_text(errors="replace")))
    return want, pr, rows


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--rev", default="4bcf8aacc^")
    ap.add_argument("--repo", default=str(HERE.parent.parent))
    ap.add_argument("--dump", default="")
    ap.add_argument("--tsv", default="")
    ap.add_argument("--show", default="")
    ap.add_argument("--n", type=int, default=4)
    a = ap.parse_args()
    t0 = time.time()
    want, pr, rows = collect(a.repo, a.rev)
    print("new matched %d, with a pre-match differ draft %d (%.1fs)" % (len(want), len(pr), time.time() - t0))
    tab = defaultdict(lambda: [0, 0, 0, 0])      # class: hand fns, hand words, tool fns, tool words
    out = []
    for w, kind, d, o, n in rows:
        ro, rn = region(o, w), region(n, w)
        cls = classify(ro, rn, w, o, n)
        out.append((w, kind, d, cls))
        for c in cls:
            i = 0 if kind == "hand" else 2
            tab[c][i] += 1
            tab[c][i + 1] += d
    print("pairs: hand %d (%d words), tool %d (%d words)" % (
        sum(1 for r in out if r[1] == "hand"), sum(r[2] for r in out if r[1] == "hand"),
        sum(1 for r in out if r[1] != "hand"), sum(r[2] for r in out if r[1] != "hand")))
    print("%-34s %6s %7s %6s %7s" % ("class", "handfn", "handw", "toolfn", "toolw"))
    for c, v in sorted(tab.items(), key=lambda x: -(x[1][1] + x[1][3])):
        print("%-34s %6d %7d %6d %7d" % (c, v[0], v[1], v[2], v[3]))
    if a.tsv:
        with open(a.tsv, "w") as f:
            for w, kind, d, cls in out:
                f.write("%s\t%s\t%d\t%s\n" % (w, kind, d, " ".join(cls)))
    if a.show:
        n = 0
        for (w, kind, d, o, nn), (_, _, _, cls) in zip(rows, out):
            if a.show in cls and n < a.n:
                n += 1
                print("=== %s %s %d %s" % (w, kind, d, cls))
                print("\n".join(difflib.unified_diff(body(region(o, w)), body(region(nn, w)), lineterm="", n=1)))
    print("lessonmine: %.1fs" % (time.time() - t0))
    if a.dump:
        with open(a.dump, "w") as f:
            for w, (k, d, oo, no) in sorted(pr.items(), key=lambda x: -x[1][1]):
                ho, nw = SW / "best_hist" / (k + ".cpp"), SW / "best" / (w + ".cpp")
                if not ho.is_file() or not nw.is_file():
                    continue
                f.write("=== %s %d %s -> %s\n" % (w, d, oo, no))
                f.write("\n".join(difflib.unified_diff(body(ho.read_text(errors="replace")),
                                                       body(nw.read_text(errors="replace")), lineterm="", n=0)))
                f.write("\n")


if __name__ == "__main__":
    sys.exit(main())
