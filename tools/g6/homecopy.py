#!/usr/bin/env python3
"""g6t1026 (tool:paramfix): the parameter's own address instead of a local copy's.

armcc homes the argument registers (push {r0-r3, ..} at entry) when a parameter of the function itself has its address
taken (583 work rows, 48.5k aligned; g6t1021 0x0030D328). Drafts spell that home slot as a local copied from the parameter
(Ghidra: uStack_24 = param_2; .. &uStack_24 / m2c before g6t1009: sp8 = arg2; .. &sp8), so armcc keeps a separate stack
slot and never pushes the home. rewrite(): a scalar local of the parameter's own type, assigned once from the parameter,
address-taken, the parameter unread after the copy and never assigned before it -> every use is the parameter (the
declaration and the copy go). Same value at every point, so the behaviour is unchanged.

  python3 -I tools/g6/homecopy.py candidates LIST          # LIST = wheres (first column): count only
  python3 -I tools/g6/homecopy.py run LIST [--jobs 4]       # local (<= 300 rows): judge + offer (origin homecopy)
"""
import argparse
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))

ORIGIN = "homecopy"
LOCAL = r"(?:\w*Stack_\w+|sp[0-9A-F]+)"
PARAM = r"(?:param_\d+|arg[0-9A-F]|this)"


def _ptype(text, par, at):
    """the declared type of parameter PAR in the nearest function head before AT, '' when not found"""
    heads = [m for m in re.finditer(r"\(([^()]*\b%s\b[^()]*)\)\s*\{" % re.escape(par), text[:at])]
    if not heads:
        return ""
    for a in heads[-1].group(1).split(","):
        m = re.fullmatch(r"\s*([\w \*]+?)\s*\b%s\s*" % re.escape(par), a)
        if m:
            return m.group(1).replace(" ", "")
    return ""


def rewrite(text):
    """(new text, number of locals merged into their parameter)"""
    out, n = text, 0
    for m in list(re.finditer(r"^[ \t]*([\w][\w \*]*?)[ \t]+(\*?)(%s);[^\n]*\n" % LOCAL, text, re.M)):
        name = m.group(3)
        if not re.search(r"&\s*%s\b(?!\s*\[)" % name, out):
            continue        # not address-taken: no home involved
        assigns = re.findall(r"(?<![\w.>])%s\s*=(?!=)\s*([^;]+);" % name, out)
        if len(assigns) != 1:
            continue
        src = assigns[0].strip()
        pm = re.fullmatch(r"(?:\([^()]*\)\s*)?(%s)" % PARAM, src)
        if not pm or pm.group(1) == "this":
            continue
        par = pm.group(1)
        cp = re.search(r"^[ \t]*%s\s*=\s*%s\s*;[ \t]*\n" % (name, re.escape(src)), out, re.M)
        if not cp:
            continue
        after = out[cp.end():]
        fn_end = after.find("\n}")
        if re.search(r"\b%s\b" % par, after[:fn_end if fn_end >= 0 else len(after)]):
            continue        # the parameter is read again after the copy: keep the copy
        if re.search(r"\b%s\s*=(?!=)" % par, out[:cp.start()]):
            continue
        if _ptype(out, par, cp.start()) != (m.group(1) + m.group(2)).replace(" ", ""):
            continue        # another type: the copy converts
        out = out[:cp.start()] + re.sub(r"\b%s\b" % name, par, after)
        out = re.sub(r"^[ \t]*%s[ \t]+%s%s;[^\n]*\n" % (re.escape(m.group(1)), re.escape(m.group(2)), name), "", out, count=1, flags=re.M)
        n += 1
    return out, n


def candidates(wheres):
    import bestof
    bt = bestof.table()
    out = []
    for w in wheres:
        r = bt.get(w)
        if not r or r["status"] != "differ":
            continue
        try:
            t = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        new, n = rewrite(t)
        if n:
            out.append((w, "homecopy%d" % n, new))
    return out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("cmd", choices=("candidates", "run"))
    ap.add_argument("list")
    ap.add_argument("--jobs", type=int, default=0)
    a = ap.parse_args()
    ws = [l.split("\t")[0] for l in open(a.list, encoding="utf-8").read().splitlines() if l.strip() and l.split("\t")[0] != "where"]
    t = time.time()
    cs = candidates(ws)
    print("homecopy: %d rows, %d rewritten (%.1f s)" % (len(ws), len(cs), time.time() - t), flush=True)
    if a.cmd == "run":
        if len(cs) > 300:
            sys.exit("homecopy run: %d rows > 300 locally; split the list" % len(cs))
        import argfix
        import bestof
        bt = bestof.table()
        argfix.run([bt[w] for w, _, _ in cs], a.jobs, cs, ORIGIN, "homecopy")


if __name__ == "__main__":
    main()
