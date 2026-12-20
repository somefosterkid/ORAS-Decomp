"""k2_g6t703_relptr: scout / beam operator for the self-relative pointer idiom (found by k2_g6t703.py mine).

The game reads resource offsets through an inline accessor (include/Unk_RelPtrCalls.h, Unk_RelPtr::Get: 0 = null,
else the field's own address plus the offset).  armcc compiles the accessor to
    ldr r1, [r0, #off]! ; cmp r1, #0 ; addne r0, r0, r1 ; moveq r0, #0
(base writeback).  Ghidra and m2c drafts spell it as an open-coded if/else, which armcc compiles without the
writeback and with another register plan:
    v = *(int *)(E);  if (v == 0) { v = 0; } else { v = E + v; }
    if (*(int *)(E) == 0) { d = 0; } else { d = E + *(int *)(E); }
    v = *p;           if (v == 0) { v = 0; } else { v = v + (int)p; }
  python3 -I tools/g6/k2_g6t703_relptr.py climb [--where W ...|--where-file F] [--offer]
climb: per row, the sites are tried one by one from the last to the first and a site stays when words + aligned does
not get worse (a full rewrite often has a far better alignment but more positional words: the null arm changes the
length); the end draft is offered under bestof rule C with the guard on (origin k2_g6t703_relptr).
variants(text): 'relptr' = every site rewritten to  d = (int)((Unk_RelPtr *)(E))->Get();
                'relptr_k' (2+ sites) = one variant per site (the beam composes them).
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES, in_work_scope  # g6t800: one work-scope rule (game + lib-nw)
import re

INC = '#include "Unk_RelPtrCalls.h"\n'
ZERO = r"(?:\([\w \*]+\) ?)?(?:0x0|0|NULL)"
IF_EQ = re.compile(r"(?P<ind>[ \t]*)if \((?P<c>[^\n]+?) == (?:0|NULL)\) \{\n\s*(?P<d>[^\n=]+?) = " + ZERO + r";\n\s*\}\s*else \{\n"
                   r"\s*(?P<d2>[^\n=]+?) = (?P<sum>[^\n]+);\n\s*\}\n")
IF_NE = re.compile(r"(?P<ind>[ \t]*)if \((?P<c>[^\n]+?) != (?:0|NULL)\) \{\n\s*(?P<d>[^\n=]+?) = (?P<sum>[^\n]+);\n\s*\}\s*else \{\n"
                   r"\s*(?P<d2>[^\n=]+?) = " + ZERO + r";\n\s*\}\n")
# g6t906: m2c's goto form of the same accessor (its drafts and the beam/regfix/combine rows grown from them):
#     t = LOAD;  if (t == 0) { goto A; }  d = SUM;  goto B;  A:  d = 0;  B:
GOTO_EQ = re.compile(r"(?P<ind>[ \t]*)(?P<c>\w+) = (?P<load>[^\n;]+);\n[ \t]*if \((?P=c) == (?:0|NULL)\) \{\n[ \t]*goto (?P<la>\w+);\n[ \t]*\}\n"
                     r"[ \t]*(?P<d>\w+) = (?P<sum>[^\n;]+);\n[ \t]*goto (?P<lb>\w+);\n(?P=la):\n[ \t]*(?P<d2>\w+) = " + ZERO + r";\n(?P=lb):\n")
#     t = LOAD;  if (!(t == 0)) { d = SUM; goto B; }  d = 0;  B:      (also if (t != 0)); la is then None
GOTO_NE = re.compile(r"(?P<ind>[ \t]*)(?P<c>\w+) = (?P<load>[^\n;]+);\n[ \t]*if \((?:!\((?P=c) == (?:0|NULL)\)|(?P=c) != (?:0|NULL))\) \{\n"
                     r"[ \t]*(?P<d>\w+) = (?P<sum>[^\n;]+);\n[ \t]*goto (?P<lb>\w+);\n[ \t]*\}\n[ \t]*(?P<d2>\w+) = " + ZERO + r";\n(?P=lb):\n")
#     t = LOAD;  [other statements]  d = (t != 0) ? SUM : 0;      (g6t906: ternary form, t's load the nearest before)
TERN = re.compile(r"(?P<ind>[ \t]*)(?P<d>\w+) = \(?(?P<c>\w+) != (?:0|NULL)\)? \? (?P<sum>[^\n:;?]+) : (?:\([\w \*]+\) ?)?(?:0|NULL);\n")
CAST = re.compile(r"^\((?:const |unsigned |signed )*[A-Za-z_]\w*(?: ?\*+)?\) ?(?=\S)")
I32 = r"(?:int|uint|undefined4|u32|s32|long|ulong)"


def terms(s):
    """top-level ' + ' terms of an expression"""
    out, depth, cur, i = [], 0, "", 0
    while i < len(s):
        ch = s[i]
        if ch in "([":
            depth += 1
        elif ch in ")]":
            depth -= 1
        if depth == 0 and s.startswith(" + ", i):
            out.append(cur); cur = ""; i += 3
            continue
        cur += ch; i += 1
    out.append(cur)
    return out


def _balanced(s):
    d = 0
    for ch in s:
        d += ch == "("
        d -= ch == ")"
        if d < 0:
            return False
    return d == 0


def strip(s):
    """without outer parentheses and leading casts"""
    s = s.strip()
    while True:
        if s.startswith("(") and s.endswith(")") and _balanced(s[1:-1]):
            s = s[1:-1].strip(); continue
        m = CAST.match(s)
        if m and not re.match(r"^[+\-*/&|<>=?]", s[m.end():]):
            s = s[m.end():].strip(); continue
        return s


def flat(s):
    """sorted flattened additive terms (casts and parentheses dropped, integers canonical)"""
    s = strip(s)
    ts = terms(s)
    if len(ts) == 1:
        if re.match(r"^(?:0x[0-9a-fA-F]+|\d+)$", s):
            return [str(int(s, 0))]
        return [re.sub(r"\s+", "", s)]
    out = []
    for t in ts:
        out += flat(t)
    return sorted(out)


def load_terms(load):
    """the flattened address terms of a 32-bit load expression, or None"""
    load = strip(load)
    m = re.match(r"^\*\(" + I32 + r" \*\) ?(.+)$", load)
    if m and (re.match(r"^\w+$", m.group(1)) or (m.group(1).startswith("(") and m.group(1).endswith(")") and _balanced(m.group(1)[1:-1]))):
        return flat(m.group(1))
    m = re.match(r"^\*(\w+)$", load)
    if m:
        return [m.group(1)]
    m = re.match(r"^(\w+)\[(0x[0-9a-fA-F]+|\d+)\]$", load)
    if m:
        return sorted([m.group(1), str(int(m.group(2), 0))])
    m = re.match(r"^M2C_FIELD\((.+), (?:s32|u32) \*, (0x[0-9a-fA-F]+|\d+)\)$", load)
    if m and _balanced(m.group(1)):
        return sorted(flat(m.group(1)) + [str(int(m.group(2), 0))])
    return None


def same(a, b):
    return re.sub(r"\s+", "", strip(a)) == re.sub(r"\s+", "", strip(b))


def decl_type(text, name):
    m = re.search(r"^[ \t]*((?:const |unsigned |signed )*[A-Za-z_]\w*(?: ?\*+)?) ?\b" + re.escape(name) + r"(?: = [^;\n]+)?;", text, re.M)
    if not m:
        m = re.search(r"[(,] ?((?:const |unsigned |signed )*[A-Za-z_]\w*(?: ?\*+)?) ?\b" + re.escape(name) + r"[,)]", text)
    return m.group(1).strip() if m else None


def sites(text):
    """[(start, end, replacement)] of every recognised site"""
    out = []
    for rx in (IF_EQ, IF_NE):
        for m in rx.finditer(text):
            c, d, sm = m.group("c").strip(), m.group("d").strip(), m.group("sum")
            if d != m.group("d2").strip() or not re.match(r"^\w+$", d):
                continue
            start, load = m.start(), c
            if re.match(r"^\w+$", c):           # the condition is a variable: its load is the statement just before
                pm = re.search(r"(?:^|\n)[ \t]*" + re.escape(c) + r" = ([^\n;]+);\n$", text[:m.start()])
                if not pm:
                    continue
                load = pm.group(1)
                if c == d:                      # the offset variable becomes the pointer: its load goes away
                    start = pm.start() + (1 if text[pm.start()] == "\n" else 0)
            lt = load_terms(load)
            if lt is None:
                continue
            ts = terms(strip(sm))
            rest = [t for t in ts if not (same(t, c) or same(t, load))]
            if len(rest) != len(ts) - 1 or not rest:
                continue
            addr = " + ".join(rest)
            if flat(addr) != lt:
                continue
            ty = decl_type(text, d)
            if not ty or ty in ("float", "f32", "double", "bool"):
                continue
            out.append((start, m.end(), "%s%s = (%s)((Unk_RelPtr *)(%s))->Get();\n" % (m.group("ind"), d, ty, addr)))
    return out + goto_sites(text) + tern_sites(text)


def goto_sites(text):
    """[(start, end, replacement)] of m2c goto-form sites (g6t906); labels another goto still uses are kept"""
    out = []
    for m in list(GOTO_EQ.finditer(text)) + list(GOTO_NE.finditer(text)):
        c, d, load, sm = m.group("c"), m.group("d"), m.group("load"), m.group("sum")
        if d != m.group("d2"):
            continue
        lt = load_terms(load)
        if lt is None:
            continue
        ts = terms(strip(sm))
        rest = [t for t in ts if not (same(t, c) or same(t, load))]
        if len(rest) != len(ts) - 1 or not rest:
            continue
        addr = " + ".join(rest)
        if flat(addr) != lt:
            continue
        ty = decl_type(text, d)
        if not ty or ty in ("float", "f32", "double", "bool"):
            continue
        ind = m.group("ind")
        other = text[:m.start()] + text[m.end():]
        uses = re.sub(r"(?m)^[ \t]*[A-Za-z_][\w ]*\*? ?\b%s;\n" % re.escape(c), "", other)    # its declaration is no use
        r = ""
        if re.search(r"\b%s\b" % re.escape(c), uses) and c != d:
            r += "%s%s = %s;\n" % (ind, c, load)       # the offset is read again later: keep its load
        r += "%s%s = (%s)((Unk_RelPtr *)(%s))->Get();\n" % (ind, d, ty, addr)
        for lab in (m.groupdict().get("la"), m.group("lb")):
            if lab is None:
                continue
            if re.search(r"\bgoto %s;" % re.escape(lab), other):
                r += "%s:;\n" % lab
        out.append((m.start(), m.end(), r))
    return out


def tern_sites(text):
    """[(start, end, replacement)] of ternary-form sites (g6t906): the offset variable's load is its nearest assignment"""
    out = []
    for m in TERN.finditer(text):
        c, d, sm = m.group("c"), m.group("d"), m.group("sum")
        pm = None
        for pm in re.finditer(r"(?m)^[ \t]*" + re.escape(c) + r" = ([^\n;]+);$", text[:m.start()]):
            pass
        if not pm:
            continue
        load = pm.group(1)
        lt = load_terms(load)
        if lt is None:
            continue
        ts = terms(strip(sm))
        rest = [t for t in ts if not (same(t, c) or same(t, load))]
        if len(rest) != len(ts) - 1 or not rest:
            continue
        addr = " + ".join(rest)
        if flat(addr) != lt:
            continue
        ty = decl_type(text, d)
        if not ty or ty in ("float", "f32", "double", "bool"):
            continue
        out.append((m.start(), m.end(), "%s%s = (%s)((Unk_RelPtr *)(%s))->Get();\n" % (m.group("ind"), d, ty, addr)))
    return out


def with_include(text):
    if INC in text:
        return text
    i = text.find('#include "types.h"\n')
    if i < 0:
        return None
    j = i + len('#include "types.h"\n')
    return text[:j] + INC + text[j:]


def apply(text, ss):
    for s, e, r in sorted(ss, reverse=True):
        text = text[:s] + r + text[e:]
    return with_include(text)


def applies(text):
    return (("else {" in text or "goto " in text) and ("= 0) {" in text or "= NULL) {" in text)) or " ? " in text


def variants(text):
    ss = sites(text)
    if not ss:
        return []
    out = [("relptr", apply(text, ss))]
    if 2 <= len(ss) <= 6:
        out += [("relptr_k", apply(text, [s])) for s in ss]
    return [(l, t) for l, t in out if t]


def _score(g, al):
    if not g or g[1] not in ("differ", "match", "match?"):
        return None
    w = 0 if g[1] != "differ" else int(g[2])
    return w, (al if al is not None else w)


def climb(wheres, offer=False, log=print, stones=None):
    """greedy per-site pass; returns [(where, sites, applied, old (words, aligned), new (words, aligned), kept)]"""
    import sys, time
    from pathlib import Path
    here = Path(__file__).resolve().parent
    sys.path[:0] = [str(here), str(here.parent)]
    import bestof, match
    out = []
    tab = bestof.table()
    for where in wheres:
        old = tab.get(where)
        if not old or old["status"] != "differ":
            continue
        text = Path(old["path"]).read_text(encoding="utf-8", errors="replace")
        m = match.row_marker(text, where, re.compile(r"^//! (\S+) (\S+)", re.M))
        ss = sites(text)
        if not m or not ss:
            continue
        sym = m.group(2)

        def judge(t):
            g = bestof.judge([(where, sym, t)], "g6t703")[0]
            return g, _score(g, bestof.ALIGNED.get((g[0], bestof._key(g[4]))) if g else None)
        ow = int(old["diffs"])
        oa = int(old["aligned"]) if (old.get("aligned") or "").isdigit() else ow
        cur, cs, cg, n = text, (ow, oa), None, 0
        cands = [apply(text, ss)] if len(ss) > 1 else []
        best_all = None
        for c in cands:
            g, s = judge(c)
            if s and sum(s) <= sum(cs):
                best_all = (c, s, g)
        def admissible(s):      # bestof rule C against the kept draft (SLACK words or aligned farther at most)
            if s == (ow, oa):
                return True
            # g6t720: the keep rule itself (g6t715: aligned closer by SLACK keeps whatever the words did)
            return bestof.keeps(old, "k2_g6t703_relptr", "differ", s[0], s[1])
        for s0 in sorted(ss, reverse=True):
            c = apply(cur, [s0])
            g, s = judge(c)
            if s and sum(s) <= sum(cs) and admissible(s):
                cur, cs, cg, n = c, s, g, n + 1
        if best_all and admissible(best_all[1]) and (cg is None or sum(best_all[1]) < sum(cs)):
            cur, cs, cg, n = best_all[0], best_all[1], best_all[2], len(ss)
        if best_all and not admissible(best_all[1]) and stones is not None:
            stones.append((where, len(ss), ow, oa, best_all[1][0], best_all[1][1]))
        kept = 0
        if cg is not None and offer and cs != (ow, oa) and admissible(cs):
            kept = bestof.offer([cg + (bestof.ALIGNED.get((cg[0], bestof._key(cg[4]))),)], "k2_g6t703_relptr")
        out.append((where, len(ss), n, (ow, oa), cs, kept))
        print("climb %s sites %d applied %d words %d->%d aligned %d->%d kept %s" % (where, len(ss), n, ow, cs[0], oa, cs[1], kept), flush=True)
    return out


def _one(job):
    st = []
    try:
        return climb([job[0]], job[1], stones=st), st
    except Exception as e:      # noqa
        print("climb %s failed: %s" % (job[0], e), flush=True)
        return [], st


def main():
    import argparse, sys, time, resource, os
    from pathlib import Path
    here = Path(__file__).resolve().parent
    sys.path[:0] = [str(here), str(here.parent)]
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("cmd", choices=["climb", "list"])
    ap.add_argument("--where", nargs="*", default=[])
    ap.add_argument("--where-file")
    ap.add_argument("--offer", action="store_true")
    a = ap.parse_args()
    if a.cmd == "list":         # every differ row of best.tsv with at least one site
        import bestof
        for w, r in bestof.table().items():
            if r["status"] == "differ" and in_work_scope(w):      # g6t800: work scope
                try:
                    tx = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
                except OSError:
                    continue
                if applies(tx) and sites(tx):
                    print(w)
        return
    import bestof
    bestof.main_checkout_guard("k2_g6t703_relptr", __file__)
    ws = list(a.where) + (Path(a.where_file).read_text().split() if a.where_file else [])
    t0 = time.time()
    res, stones = [], []       # rows run one after another: bestof.judge owns its own compile pool (a row pool
    for w in ws:               # around it hung with 0 CPU, g6t703), split a big list over several invocations
        r, st = _one((w, a.offer))
        res += r
        stones += st
    if stones:      # full rewrites with a closer alignment that rule C refuses for their positional words
        sp = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}")) / "cache" / "k2" / "g6t703_relptr_stones.tsv"
        sp.parent.mkdir(parents=True, exist_ok=True)
        with open(sp, "w") as f:
            f.write("where\tsites\twords\taligned\tnew_words\tnew_aligned\n")
            for s in stones:
                f.write("\t".join(str(x) for x in s) + "\n")
        print("stones: %d rows, words %+d aligned %+d -> %s" % (len(stones), sum(s[4] - s[2] for s in stones), sum(s[5] - s[3] for s in stones), sp))
    ru = resource.getrusage(resource.RUSAGE_SELF), resource.getrusage(resource.RUSAGE_CHILDREN)
    cpu = sum(r.ru_utime + r.ru_stime for r in ru)
    better = [r for r in res if sum(r[4]) < sum(r[3])]
    print("k2 relptr climb: %d rows, %d improved (words+aligned), words %+d aligned %+d on the improved, kept %d, wall %.1f s cpu %.1f s"
          % (len(res), len(better), sum(r[4][0] - r[3][0] for r in better), sum(r[4][1] - r[3][1] for r in better),
             sum(1 for r in res if r[5]), time.time() - t0, cpu))


if __name__ == "__main__":
    main()
