#!/usr/bin/env python3
"""g6t451: context of the temp-copy wins: style (name suffix = mutation), source kind, use site, per origin; and decl retype pairs by old type class."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import collections, csv, difflib, re
from pathlib import Path
H = Path(f"{_G6_ROOT}/cache/sweep/best_hist")
INTR = re.compile(r"^(?:const )?([\w:]+[\s*]*?)\s*(\w+?)(_t\d+|_c\d*|_p|\d+)?\s*=\s*([^;]+);$")
def style(n):
    if re.search(r"_t\d+$", n): return "_tN(copy_temp/arg_temp)"
    if re.search(r"_c\d*$", n): return "_c(regfix2)"
    if re.match(r"a_\d+$", n): return "a_N(arg_copy)"
    if re.match(r"k\d+$", n): return "kN(constreg)"
    if re.search(r"_p$", n): return "_p"
    return "other"
def srckind(s):
    s = s.strip()
    if re.fullmatch(r"(?:arg\d|param_\d+|this)", s): return "param"
    if re.fullmatch(r"-?(0x[0-9a-fA-F]+|\d+)", s): return "literal"
    if re.fullmatch(r"\w+", s): return "local"
    if "(" in s and "M2C_FIELD" not in s and "->" not in s and "*" not in s: return "call"
    if "&" in s and "data_" in s: return "addr-of-data"
    return "expr"
def usekind(line, name):
    l = line
    if re.search(r"\b\w+\s*\(.*\b%s\b" % re.escape(name), l) and not l.lstrip().startswith(("if", "while", "return")): return "call-arg"
    if re.search(r"M2C_FIELD\(\s*%s\b|\*\s*\(.*%s|\(\s*%s\s*\+" % ((re.escape(name),)*3), l): return "mem-base"
    if re.match(r"\s*(if|while)", l): return "cond"
    if re.match(r"\s*return", l): return "return"
    if re.search(r"=\s*%s\s*;" % re.escape(name), l): return "store-value"
    return "other"
def main():
    cnt = collections.defaultdict(lambda: [set(), 0])
    for r in csv.DictReader(open(H.parent / "best_history.tsv", encoding="utf-8"), delimiter="\t"):
        if r["new_origin"] != "permbest": continue
        try: g = int(r["old_diffs"]) - int(r["new_diffs"])
        except ValueError: continue
        if g <= 0: continue
        try:
            a = (H / (r["old_key"] + ".cpp")).read_text(errors="replace").split("\n")
            b = (H / (r["new_key"] + ".cpp")).read_text(errors="replace").split("\n")
        except OSError: continue
        sa = set(l.strip() for l in a)
        news = [l for l in b if l.strip() not in sa and l.strip() and not l.startswith("//")]
        seen = set()
        for l in news:
            m = INTR.match(l.strip())
            if not m: continue
            full = m.group(2) + (m.group(3) or "")
            if full == m.group(2) and not re.search(r"\d", full) : continue
            if not (m.group(3) or re.match(r"(a_|k)\d+$", full)): continue
            st = style(full); sk = srckind(m.group(4))
            ty = m.group(1).strip()
            use = "none"
            for u in news:
                if u is not l and re.search(r"\b%s\b" % re.escape(full), u): use = usekind(u, full); break
            for key in ("style:" + st, "src:" + sk, "use:" + use, "ty:" + ("ptr" if "*" in ty else ty if ty in ("s8","u8","s16","u16","char","short","bool","float") else "word"), "st+src:%s/%s" % (st, sk), "st+use:%s/%s" % (st, use)):
                if (key, r["where"]) in seen: continue
                seen.add((key, r["where"])); cnt[key][0].add(r["where"]); cnt[key][1] += g
    for k, (w, g) in sorted(cnt.items()):
        print("%-48s fns %4d words %5d" % (k, len(w), g))
main()
