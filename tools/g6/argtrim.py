"""argtrim (g6t478): drop call arguments a draft passes beyond the callee's real parameter count.

m2c / Ghidra invent trailing arguments (a stale register, a dead local): the draft call then sets an extra argument
register the game never sets. The callee's parameter count is the game's own fact where a matched source gives the
head (config/g6/paramcount.json src "matched"; call/use evidence is only a lower bound and is never used to cut).
A call is trimmed only when EVERY call of the callee in the draft passes more than that count, and every dropped
argument is side-effect free (names, literals, member/array reads, casts, arithmetic; no call, ++/--, assignment).
A typed declaration loses the same parameters. Variant source for combine.py / make-variants --mods argtrim.
  python3 -I tools/g6/argtrim.py stats [WHERE...]      # rows with a trimmable call
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv
import json
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
ROOT = HERE.parents[1]
LABEL = "atrim"
ORIGIN = "argtrim"
DECL = re.compile(r'(?m)^(extern "C" [\w \*]*?\b)((?:sub|FUN)_\w+)\(([^)]*)\);')
_pc = {}


def _count(name):
    import vfpproto
    if "pc" not in _pc:
        d = json.loads((ROOT / "config/g6/paramcount.json").read_text())
        # the game's own call sites must not set more argument registers than the head declares (an unread parameter
        # compiles the same, so a matched head can under-declare: paramcount evcount)
        _pc["pc"] = {k: v["count"] for k, v in d.items() if v["src"] == "matched" and not v.get("wide")
                     and v.get("evcount", 0) <= v["count"]}
    k = vfpproto.key(name)
    return _pc["pc"].get(k) if k else None


def _pure(a):
    return not re.search(r"\w\s*\(|\+\+|--|[^=!<>]=[^=]|^=|\bsizeof\b", a.strip().replace("==", ""))


def trim(text):
    import farfix
    import calleeproto as cp
    out = text
    for m in list(DECL.finditer(text)):
        name = m.group(2)
        e = _count(name)
        if e is None or e < 1:
            continue
        try:
            calls = cp._calls(out, 0, name)
        except Exception:
            calls = None
        if not calls or any(len(a) <= e for a, _ in calls):
            continue
        if any(not _pure(x) for a, _ in calls for x in a[e:]):
            continue
        # rewrite every call
        res, pos = [], 0
        rx = re.compile(r"\b" + re.escape(name) + r"\s*\(")
        for c in rx.finditer(out):
            if c.start() < pos or DECL.match(out, out.rfind("\n", 0, c.start()) + 1):
                continue
            i = c.end() - 1
            j = farfix._close(out, i)
            if j < 0:
                return text
            args = farfix._top_split(out[i + 1:j])
            res.append(out[pos:i + 1] + ", ".join(x.strip() for x in args[:e]))
            pos = j
        out = "".join(res) + out[pos:]
        # typed declaration: cut the parameter list too
        d = DECL.search(out, 0)
        for d in DECL.finditer(out):
            if d.group(2) == name and d.group(3).strip() not in ("...",):
                ps = farfix._top_split(d.group(3))
                if len(ps) > e:
                    out = out[:d.start(3)] + ", ".join(p.strip() for p in ps[:e]) + out[d.end(3):]
                break
    return out


def variants(text):
    try:
        new = trim(text)
    except (RecursionError, ValueError, re.error, IndexError, KeyError, TypeError):
        return []
    return [(LABEL, new)] if new != text else []


def main():
    rows = list(csv.DictReader(open(f"{_G6_ROOT}/cache/sweep/best.tsv"), delimiter="\t"))
    only = set(a for a in sys.argv[2:] if not a.startswith("--"))
    n = 0
    for r in rows:
        if r["status"] not in ("differ", "error") or (only and r["where"] not in only):
            continue
        try:
            t = open(r["path"]).read()
        except OSError:
            continue
        if variants(t):
            n += 1
    print("rows with a trimmable call:", n)


if __name__ == "__main__":
    main()
