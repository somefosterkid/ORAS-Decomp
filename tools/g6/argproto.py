"""argproto.py (g6t1082): game-register argfill for calls to callees with a MATCHED prototype (protos.table).

protos.fix_decls leaves a callee's declaration alone while a draft call passes fewer arguments than the real prototype
(g6t1077: 565 flagged decls). This variant first fills the missing arguments from what the game holds in r0-r3 at the
aligned bl (argrestore.restore / argfill: constants, own parameters, previous call results, [param,#k] loads; only
proven values), with the callee's count raised to the prototype's parameter count (<= 4 register arguments), and then
applies the prototype to the draft's declaration (fix_decls). Unproven calls stay short and keep their declaration.
  variants(text) -> [("ap", text)]
  python3 -I tools/g6/argproto.py stats [@FILE|WHERE...]         changed drafts / calls still short (no judging)
  python3 -I tools/g6/argproto.py run [--sample=N] [--jobs=N] [--dry] [@FILE|WHERE...]   judge + offer (origin argproto)
"""
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import argfill      # noqa: E402
import argrestore   # noqa: E402
import protos       # noqa: E402

FLOAT = re.compile(r"\b(?:f32|f64|float|double)\b")
LABEL = "ap"
ORIGIN = "argproto"


def _module(text):
    m = re.search(r"^//! (\S+)", text, re.M)
    if not m:
        return None, None
    w = m.group(1)
    return w, (w.rpartition(":")[0] or None)


def short_calls(text, module):
    """{callee name: prototype parameter count} of calls passing fewer arguments than the matched prototype"""
    own = argfill._own(text)
    if not own:
        return {}
    out = {}
    for c in argfill._calls(text, own[2]):
        ps = protos.params(c[0], module)
        if ps and len(c[4]) < len(ps) and not any(FLOAT.search(p) for p in ps):
            out[c[0]] = len(ps)     # float parameters live in s0.., not the r0-r3 argfill traces
    return out


def apply(text, stats=None):
    """text with the short calls to prototyped callees filled from the game and their declarations given the prototype"""
    w, mod = _module(text)
    if not w:
        return text
    need = short_calls(text, mod)
    if not need:
        return text
    orig = argrestore._need

    def _need(m, main, name):
        n = orig(m, main, name)
        p = need.get(name)
        return n if p is None else min(4, max(n or 0, p))
    argrestore._need = _need
    try:
        t = argrestore.restore(text, stats)
    finally:
        argrestore._need = orig
    t, _ = protos.fix_decls(t, mod)
    t = ptr_loads(t, need, mod)
    if stats is not None:
        stats["rows"] = stats.get("rows", 0) + 1
        stats["changed"] = stats.get("changed", 0) + (t != text)
        left = short_calls(t, mod)
        stats["calls"] = stats.get("calls", 0) + len(need)
        stats["left"] = stats.get("left", 0) + len(left)
    return t


WORDLOAD = re.compile(r"^\*\((?:u32|s32|int|uint|undefined4) \*\)(\(.*\))$", re.S)


def _ptype(p):
    """the type of a prototype parameter string ('void* p' -> 'void *'; 'u8 *' -> 'u8 *'); None unless a pointer"""
    p = p.strip()
    m = re.fullmatch(r"((?:const )?\w+(?: \w+)*?)\s*(\*+)\s*\w*", p)
    return "%s %s" % (m.group(1), m.group(2)) if m else None


def ptr_loads(text, need, module):
    """a filled word load *(u32 *)(X) passed to a pointer parameter is the pointer field the game loads: *(T **)(X)
    (argfill spells [param,#k] loads as u32; the matched prototype says T *: #167 otherwise)"""
    out, last = [], 0
    for c in re.finditer(r"\b(\w+)\s*\(", text):
        if c.group(1) not in need or c.start() < last:
            continue
        line = text[text.rfind("\n", 0, c.start()) + 1:c.start()]
        if line.lstrip().startswith("extern"):
            continue
        args = protos._args(text, c.end() - 1)
        ps = protos.params(c.group(1), module) or []
        if not args or len(args) > len(ps):
            continue
        j, pos, new = c.end(), [], []
        for a, p in zip(args, ps):
            k = text.index(a, j) if a else j
            j = k + len(a)
            m, pt = WORDLOAD.match(a.strip()), _ptype(p)
            if m and pt:
                s = k + len(a) - len(a.lstrip())
                out.append((s, s + len(a.strip()), "*(%s*)%s" % (pt, m.group(1))))
        last = j
    for s, e, r in sorted(out, reverse=True):
        text = text[:s] + r + text[e:]
    return text


def variants(text):
    t = apply(text)
    return [(LABEL, t)] if t != text else []


def _wheres(a):
    out = []
    for x in a:
        if x.startswith("@"):
            out += [l.strip() for l in open(x[1:], encoding="utf-8") if l.strip()]
        elif not x.startswith("--") and x not in ("stats", "run"):
            out.append(x)
    return out


def main():
    a = sys.argv[1:]
    import bestof
    bestof.main_checkout_guard("argproto")
    jobs = next((int(x[7:]) for x in a if x.startswith("--jobs=")), 2)
    sample = next((int(x[9:]) for x in a if x.startswith("--sample=")), None)
    tab = bestof.table()
    ws = [w for w in _wheres(a) if w in tab] or [w for w, r in tab.items() if r["status"] == "differ"]
    if sample:
        ws = ws[:sample]
    t0 = time.time()
    st = {"short_callees": 0, "guard": 0}
    todo = []
    for w in ws:
        try:
            text = open(tab[w]["path"], encoding="utf-8").read()
        except (OSError, KeyError, TypeError):
            continue
        t = apply(text, st)
        if t != text:
            todo.append((ORIGIN, (w, None, ORIGIN, None, None, None, None, t)))
    print("argproto: %d rows, %d with short prototyped calls, %d changed; calls short %d, still short %d (%.1f s)"
          % (len(ws), st.get("rows", 0), len(todo), st.get("calls", 0), st.get("left", 0), time.time() - t0), flush=True)
    if a and a[0] == "run" and todo and "--dry" not in a:
        import ruledeoffer
        ruledeoffer.judge_offer(todo, jobs)


if __name__ == "__main__":
    main()
