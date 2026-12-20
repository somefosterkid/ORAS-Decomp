"""g6t431 gotoplace: the goto/label placer. armcc 4.1 lays basic blocks in SOURCE order (g6t423 blockorder.py:
goto/label drafts carry 16.2k of the 21.4k aligned block-order distance), and a Ghidra label names its game block
(LAB_0012a4f0, code_r0x0012a4f0, joined_r0x0012a4f0; m2c's block_N / loop_N number blocks in address order), so the
draft text alone says where each labelled block sits in the game. Per brace block (function body, arms, loop bodies;
not switch bodies):
  segments  the block cut at its own-level labels; a segment ending in 'return ..;' or 'goto X;' does not fall
            through, so the next label starts a new CHAIN (fall-through segments stay glued to their successor)
  place     chains sorted by their first label's game address; the entry chain stays first, a tail chain that falls
            off the block's end stays last (control flow is unchanged: every chain is entered by label only)
  structure 'goto L;' right before 'L:' dropped; 'if (C) goto L; S.. L:' (S without own-level labels) ->
            'if (!(C)) { S.. } L:' (the same branch and fall-through, so the same layout); labels no goto names dropped
Measured 12-16 (all buckets, 4277 labelled differ drafts, scan 52 s): 353 drafts get a variant, judge 13 s
(20 workers): 20 better by 103 words, 18 kept (rule C); measure (212 game-scope rows, 36 s): words ALC 4/23,
ALD 7/46; aligned net closer 766 (ALD +1122 over 95 drafts, 28 closer / 11 farther; ALA-ALC slightly farther).
Honest C++ only: no new gotos, every statement kept, only whole chains moved. Variants (beam/sweep variants() API,
judged by farfix.rescore(src=this module), origin gotoplace): gp (place + arms + structure), gpord (place + arms),
gpstr (structure only).
  arms      ifswap sites (labels allowed) swapped when the swap puts the labels inside in game address order draftrules rule 'gotoplace' (variant kind) offers gp at draft time.
  python3 -I tools/g6/scout_g6t431_gotoplace.py test
  python3 -I tools/g6/scout_g6t431_gotoplace.py scan                                  # how many bestof drafts each variant changes
  python3 -I tools/g6/scout_g6t431_gotoplace.py --rescore [--limit=N] [--jobs=N] [--set=FILE]
  python3 -I tools/g6/scout_g6t431_gotoplace.py measure     # words + aligned by closeness bucket of the last rescore
"""
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES  # g6t800: one work-scope rule (game + lib-nw)
import re
import sys
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parent.parent)]

ORIGIN = "gotoplace"
LABEL = ""
EDITS = [("gp", None), ("gpord", None), ("gpstr", None)]
LAB = re.compile(r"^(\s*)((?:LAB_|code_r0x|joined_r0x)([0-9a-fA-F]+)|(?:block|loop)_(\d+)):\s*$")
DETECT = re.compile(r"^\s*(?:LAB_|code_r0x|joined_r0x|block_|loop_)\w+:\s*$", re.M)
TERM = re.compile(r"^\s*(?:return\b[^;]*|goto \w+);\s*$")
GOTO = re.compile(r"^(\s*)goto (\w+);\s*$")
_PARENT = {}     # block open line -> parent block open line (filled by _blocks)
IFGOTO = re.compile(r"^(\s*)if \((.*)\) goto (\w+);\s*$")


def _scan(lines):
    import switchfix
    return switchfix.scan(lines), [switchfix._strip(l).strip() for l in lines]


def _key(m):
    return int(m.group(3), 16) if m.group(3) else int(m.group(4))


def _blocks(info, st):
    """{open line: (kind, [own-level line numbers])} for every brace block"""
    out = {}
    _PARENT.clear()
    for i, (d, stack) in enumerate(info):
        if stack:
            k, o = stack[-1]
            out.setdefault(o, (k, []))[1].append(i)
            _PARENT[o] = stack[-2][1] if len(stack) > 1 else None
    return out


def _balanced(c):
    d = 0
    for ch in c:
        d += (ch == "(") - (ch == ")")
        if d < 0:
            return False
    return d == 0


def _stmt_start(st, own, j):
    """own-level line own[j] starts a statement (the previous own-level line ended one)"""
    for p in range(j - 1, -1, -1):
        s = st[own[p]]
        if s:
            return s.endswith((";", "{", "}", ":"))
    return True


def _stmts(st, own):
    """own-level statements of a block body as (first line, last line + 1, own index of the first line)"""
    body = own[:-1]
    starts = [j for j, i in enumerate(body) if st[i] and _stmt_start(st, own, j) and not st[i].startswith("else")]
    out = []
    for n, j in enumerate(starts):
        end = body[starts[n + 1]] if n + 1 < len(starts) else own[-1]
        out.append((body[j], end, j))
    return out


def _terminates(lines, st, bl, o, a, b):
    """the own-level statement lines[a:b] of block o never falls through: return/goto, or an if/else chain whose
    every arm (a plain else included) ends in a statement that never falls through"""
    if TERM.match(lines[a]) and not any(st[k] for k in range(a + 1, b)):
        return True
    if not st[a].startswith("if "):
        return False
    arms = sorted(c for c, (k, own) in bl.items() if a <= c < b and own and _parent(own, c) == o)
    if not arms or not re.search(r"(^|\})\s*else\s*\{$", st[arms[-1]]):
        return False
    for c in arms:
        ss = _stmts(st, bl[c][1])
        if not ss or not _terminates(lines, st, bl, c, *ss[-1][:2]):
            return False
    return True




def _parent(own, c):
    return _PARENT.get(c)


def place_block(lines, st, info, bl, o):
    """the new order of the block's body lines (closing line excluded) or None. Chains start at an own-level label
    or at any statement after one that never falls through; key: the chain's leading label address, else the
    smallest label address inside it (code after a return reached only by a goto into it); no label: glued on."""
    kind, own = bl[o]
    if kind == "switch" or len(own) < 3 or not st[own[-1]].startswith("}"):
        return None
    ss = _stmts(st, own)
    if len(ss) < 2:
        return None
    chains, prev_term = [], False
    for a, b, j in ss:
        m = LAB.match(lines[a])
        if not chains:
            chains.append([None, a, b])
        elif not prev_term:                 # falls through into this statement (a label too): same chain
            chains[-1][2] = b
        else:
            chains.append([_key(m) if m else None, a, b])
            if not m:
                ks = [_key(x) for x in (LAB.match(lines[k]) for k in range(a, b)) if x]
                chains[-1][0] = min(ks) if ks else None
        prev_term = _terminates(lines, st, bl, o, a, b)
    # chains with no key are glued to the previous chain; the last chain stays last when it falls off the block
    merged = []
    for c in chains:
        if merged and c[0] is None:
            merged[-1][2] = c[2]
        else:
            merged.append(c)
    if len(merged) < 3 and not (len(merged) == 2 and prev_term):
        return None
    head, rest, tail = merged[0], merged[1:], []
    if not prev_term:
        tail, rest = rest[-1:], rest[:-1]
    new = sorted(rest, key=lambda c: c[0])
    if [c[1] for c in new] == [c[1] for c in rest]:
        return None
    order = []
    for k, a, b in [head] + new + tail:
        order.extend(range(a, b))
    return order


def place(text):
    lines = text.split("\n")
    info, st = _scan(lines)
    bl = _blocks(info, st)
    changed = False
    for o in sorted(bl, reverse=True):
        order = place_block(lines, st, info, bl, o)
        if order is None:
            continue
        lo = min(order)
        if sorted(order) != list(range(lo, lo + len(order))):
            continue
        lines[lo:lo + len(order)] = [lines[i] for i in order]
        changed = True
        info, st = _scan(lines)
        bl = _blocks(info, st)
    return "\n".join(lines) if changed else text


def _inv(lines):
    ks = [_key(m) for m in (LAB.match(l) for l in lines) if m]
    return sum(1 for i in range(len(ks)) for j in range(i + 1, len(ks)) if ks[i] > ks[j])


def arms(text, rounds=20):
    """if/else arms and early exits (ifswap sites, labels allowed) swapped when that puts the labels inside in game
    address order: 'if (C) {A} else {B}' -> 'if (!(C)) {B} else {A}', 'if (C) {A; exit} REST' ->
    'if (!(C)) {REST} else {A; exit}' when B / REST hold an earlier label than A"""
    import scout_g6t423_ifswap as ifswap
    for _ in range(rounds):
        lines = text.split("\n")
        best = None
        for kind, size, (a, b, new) in ifswap.sites(text, labels=True):
            gain = _inv(lines[a:b]) - _inv(new)
            if gain > 0 and (best is None or gain > best[0]):
                best = (gain, a, b, new)
        if best is None:
            break
        g, a, b, new = best
        lines[a:b] = new
        text = "\n".join(lines)
    return text


def _uses(lines):
    import collections
    c = collections.Counter()
    for l in lines:
        for m in re.finditer(r"\bgoto (\w+);", l):
            c[m.group(1)] += 1
    return c


def structure(text, rounds=50):
    lines = text.split("\n")
    for _ in range(rounds):
        info, st = _scan(lines)
        bl = _blocks(info, st)
        use = _uses(lines)
        done = False
        for i, l in enumerate(lines):           # 'goto L;' whose next statement is L (past if/else arm closers)
            g = GOTO.match(l)
            if not g:
                continue
            for k in range(i + 1, len(lines)):
                if not st[k]:
                    continue
                if st[k] == "}" and info[k][1] and info[k][1][-1][0] == "block":
                    continue
                m = LAB.match(lines[k])
                if m and m.group(2) == g.group(2):
                    del lines[i]
                    done = True
                break
            if done:
                break
        if done:
            continue
        for o, (kind, own) in sorted(bl.items()):
            if kind == "switch":
                continue
            labs = {LAB.match(lines[i]).group(2): j for j, i in enumerate(own) if LAB.match(lines[i])}
            for j, i in enumerate(own):
                g = GOTO.match(lines[i]) or IFGOTO.match(lines[i])
                if not g or not _stmt_start(st, own, j):
                    continue
                L = g.group(g.lastindex)
                if L not in labs or labs[L] <= j:
                    continue
                jl = labs[L]
                mid = [k for k in range(i + 1, own[jl]) if st[k]]
                if any(LAB.match(lines[own[q]]) and use[LAB.match(lines[own[q]]).group(2)] for q in range(j + 1, jl)):
                    continue
                if g.re is GOTO:
                    if mid:
                        continue
                    del lines[i]
                elif mid:
                    c = g.group(2)
                    if not _balanced(c):
                        continue
                    ind = g.group(1)
                    body = ["  " + lines[k] if lines[k].strip() else lines[k] for k in range(i + 1, own[jl])]
                    lines[i:own[jl]] = [ind + "if (!(%s)) {" % c] + body + [ind + "}"]
                else:
                    continue
                done = True
                break
            if done:
                break
        if not done:
            break
    use = _uses(lines)
    info, st = _scan(lines)
    out = []
    for i, l in enumerate(lines):
        m = LAB.match(l)
        if m and not use[m.group(2)]:
            continue
        out.append(l)
    # a label must be followed by a statement: keep the old text when a dropped label left 'L: }'
    for i, l in enumerate(out):
        if LAB.match(l):
            nxt = next((switch_strip(out[k]) for k in range(i + 1, len(out)) if switch_strip(out[k])), "}")
            if nxt.startswith("}"):
                return text
    return "\n".join(out)


def switch_strip(l):
    import switchfix
    return switchfix._strip(l).strip()


def variants(text):
    out, seen = [], {text}
    if not DETECT.search(text):
        return out
    try:
        p = arms(place(text))
        for lab, t in (("gp", structure(p)), ("gpord", p), ("gpstr", structure(text))):
            if t not in seen and _same(text, t):
                seen.add(t)
                out.append((lab, t))
    except (IndexError, ValueError, RecursionError, AttributeError):
        return []
    return out


def _same(a, b):
    """every statement kept: the multiset of non-label, non-goto, non-brace lines is equal"""
    import collections

    def norm(t):
        c = collections.Counter()
        for l in t.split("\n"):
            s = l.strip()
            if IFGOTO.match(l) or re.match(r"^(\} )?(else )?if \(.*\) \{$", s):
                s = "if"
            elif LAB.match(l) or GOTO.match(l) or s in ("", "}", "else {", "} else {"):
                continue
            c[s] += 1
        return c
    na, nb = norm(a), norm(b)
    return na == nb and a.count("return") == b.count("return")


def apply(text):
    """draftrules variant: place + structure"""
    v = dict(variants(text))
    return v.get("gp", v.get("gpord", text))


def has(r):
    try:
        return bool(DETECT.search(Path(r["path"]).read_text(encoding="utf-8", errors="replace")))
    except OSError:
        return False


def test():
    t = "\n".join([
        "void f(int a)",
        "{",
        "  if (a == 0) goto LAB_00100020;",
        "  g(1);",
        "  if (a == 2) goto LAB_00100010;",
        "  g(2);",
        "  return;",
        "LAB_00100020:",
        "  g(4);",
        "  return;",
        "LAB_00100010:",
        "  g(3);",
        "  goto LAB_00100020;",
        "}"])
    p = place(t).split("\n")
    assert p.index("LAB_00100010:") < p.index("LAB_00100020:"), p
    s = structure("\n".join(p))
    assert "goto" not in s and "if (!(a == 0)) {" in s and "LAB_" not in s, s
    v = dict(variants(t))
    assert set(v) == {"gp", "gpord", "gpstr"}, v.keys()
    u = "\n".join(["int f(int a)", "{", "  if (a) goto LAB_00100010;", "  g(1);", "LAB_00100010:", "  return 0;", "}"])
    assert structure(u) == "\n".join(["int f(int a)", "{", "  if (!(a)) {", "    g(1);", "  }", "  return 0;", "}"])
    w = "\n".join(["int f(int a)", "{", "  do {", "    if (a) goto LAB_00100010;", "    g(1);",
                   "  } while (a);", "LAB_00100010:", "  return 0;", "}"])
    assert variants(w) == [], variants(w)      # loop exit goto: not the same block
    print("gotoplace test ok")


def scan():
    import collections
    import time
    import bestof
    t0 = time.time()
    c, n = collections.Counter(), 0
    for r in bestof.table().values():
        if r["status"] not in ("differ", "error"):
            continue
        try:
            text = open(r["path"], errors="replace").read()
        except OSError:
            continue
        if not DETECT.search(text):
            continue
        n += 1
        for lab, _ in variants(text):
            c[lab] += 1
    print("%d labelled drafts: %s (%.1f s)" % (n, dict(c), time.time() - t0))


def measure(jobs=0):
    """words + aligned per closeness bucket of the last --rescore (farm/gotoplace.tsv: each draft's best variant vs
    the draft it was judged against; a kept winner's old draft comes from bestof's history)"""
    import collections
    import csv
    import multiprocessing
    import time
    from concurrent.futures import ProcessPoolExecutor
    import aligned
    import bestof
    import bucketrun
    import poolsize
    t0 = time.time()
    G6 = bucketrun.G6
    hist = {}
    for h in csv.DictReader(open(G6 / "cache" / "sweep" / "best_history.tsv"), delimiter="\t"):
        if h["new_origin"] == ORIGIN:
            hist[h["where"]] = G6 / "cache" / "sweep" / "best_hist" / (h["old_key"] + ".cpp")
    body = {s["where"]: max(int(s["body"]) // 4, 1) for s in bucketrun.tsv(bucketrun.ROOT / "config" / "scope.tsv")
            if s["class"] in WORK_CLASSES}
    rows, todo = [], []
    for r in csv.DictReader(open(G6 / "farm" / (ORIGIN + ".tsv")), delimiter="\t"):
        b = bestof.get(r["where"])
        if not b or r["where"] not in body or r["old_status"] != "differ" or r["status"] != "differ":
            continue
        old = hist.get(r["where"]) if b["origin"] == ORIGIN else Path(b["path"])
        new = G6 / "cache" / ORIGIN / ("%s_%s.cpp" % (re.sub(r"\W", "_", r["where"]), re.sub(r"\W", "_", r["variant"])))
        if old is None or not old.is_file() or not new.is_file():
            continue
        rows.append(r)
        todo += [(r["where"], str(old)), (r["where"], str(new))]
    n = jobs or poolsize.workers(250, items=len(todo), share=0.25)
    with ProcessPoolExecutor(n, mp_context=multiprocessing.get_context("fork")) as ex:
        al = list(ex.map(aligned._fill_one, todo, chunksize=4))
    agg = collections.defaultdict(collections.Counter)
    for k, r in enumerate(rows):
        a0, a1 = al[2 * k], al[2 * k + 1]
        if a0 < 0 or a1 < 0:
            continue
        p = 100.0 * min(a0, body[r["where"]]) / body[r["where"]]
        bk = "ALA" if p <= 10 else "ALB" if p <= 25 else "ALC" if p <= 50 else "ALD"
        dw = int(r["old_diffs"]) - int(r["diffs"])
        for key in (bk, "all"):
            c = agg[key]
            c["drafts"] += 1
            c["better"] += dw > 0
            c["words"] += max(dw, 0)
            c["al_closer"] += a1 < a0
            c["al_farther"] += a1 > a0
            c["al_net"] += a0 - a1
            if dw > 0:
                c["win_al"] += a0 - a1
    for key in ("ALA", "ALB", "ALC", "ALD", "all"):
        c = agg[key]
        print("%s: %d drafts, %d words-better by %d words (winners' aligned closer by %d); aligned: %d closer / %d "
              "farther, net %d" % (key, c["drafts"], c["better"], c["words"], c["win_al"], c["al_closer"],
                                   c["al_farther"], c["al_net"]))
    print("measure: %d drafts, %d objects, %d workers, %.1f s" % (len(rows), len(todo), n, time.time() - t0))


def main():
    if sys.argv[1:2] == ["test"]:
        return test()
    if sys.argv[1:2] == ["scan"]:
        return scan()
    if sys.argv[1:2] == ["measure"]:
        return measure()
    if "--rescore" in sys.argv:
        import farfix
        import os
        lim = [int(a[8:]) for a in sys.argv if a.startswith("--limit=")]
        wk = [int(a[7:]) for a in sys.argv if a.startswith("--jobs=")]
        st = [a[6:] for a in sys.argv if a.startswith("--set=")]
        want = set(open(st[0]).read().split()) if st else None
        farfix.rescore(wk[0] if wk else len(os.sched_getaffinity(0)), lim[0] if lim else 0, None, why="*",
                       src=sys.modules[__name__], rowpred=lambda r: (want is None or r["where"] in want) and has(r))
        return
    import bestof
    for w in sys.argv[1:]:
        row = bestof.get(w)
        if row:
            print(w, [lab for lab, _ in variants(Path(row["path"]).read_text())])


if __name__ == "__main__":
    main()
