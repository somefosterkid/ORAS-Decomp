#!/usr/bin/env python3
"""g6t815: goto tidy. Rewrites the gotos of a kept draft (m2c '+go' / Ghidra labels) into structured C, one label at
a time, and keeps a rewrite only when the compiled code does not get farther (aligned, both games; a byte-equal row
must stay byte-equal), so hack rows whose only trick is goto (tools/honest.py) become landable matches.

Rewrites (each removes one label; the compiler decides, every candidate is judged):
  switch  a switch of 'case K: goto L;' (or a compare chain 'if (v == K) goto L;') + the labelled blocks after it ->
          the blocks as case bodies, fall-through kept, one candidate per join label (g6t1194; + return labels copied)
  dupelse shared label after nested ifs -> else-if chain with the last arm duplicated
  midloop loop with its exit in the middle -> do { ..; if (!C) break; ..; } while (D);
  skipelse 'if (C) goto L; S; L:' -> 'if (C) {} else { S }'
  dead    'goto L;' whose fall-through point is L anyway -> dropped
  tail    'goto L;' -> a copy of what runs from L to the function's end (no loop on the way, <= 16 statements,
          no label inside); armcc tail-merges the copies, so the layout often stays
  loop    'L: R..' with only backward gotos to L inside R (the rest of L's block) -> for (;;) { R.. } (goto -> continue;
          a trailing goto dropped, else a break), or while (C) { .. } when R starts with 'if (C) { ..; goto L; }',
          or do { .. } while (C); when R ends with 'if (C) goto L;'
usage: gototidy.py --where W [--where W ..] | --list FILE  [--offer] [--rounds N] [--jobs N]
       gototidy.py --hack   (the hack rows whose only honest.py reason is goto)"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import csv
import importlib.util
import json
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[1]
G6 = Path(f"{_G6_ROOT}")
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))

GOTO = re.compile(r"^goto (\w+);$")
IFGOTO = re.compile(r"^if \((.*)\) goto (\w+);$")
LABEL = re.compile(r"^(\w+):$")
MAXTAIL = 16


# ---------------------------------------------------------------- parse
def logical(lines):
    """physical lines -> logical lines (a Ghidra call wrapped over lines is one statement)"""
    out, cur = [], ""
    for l in lines:
        s = l.strip()
        if not s:
            continue
        cur = (cur + " " + s) if cur else s
        if cur.startswith("//") or cur.startswith("/*") and cur.endswith("*/") or cur.endswith((";", "{", "}", ":")) \
                or cur.startswith("#"):
            out.append(re.sub(r"^(\w+):\s*;$", r"\1:", cur))     # 'label:;' is a label
            cur = ""
    if cur:
        out.append(cur)
    return out


def kind_of(h):
    if h.startswith(("if ", "if(", "else")):
        return "if"
    if h.startswith(("for ", "for(", "while ", "while(")):
        return "loop"
    if h.startswith("do"):
        return "do"
    if h.startswith("switch"):
        return "switch"
    return "other"


def parse_block(ls, i):
    """-> (nodes, i of the closing line). node: str (statement / label) or dict(kind, arms=[[head, nodes]], close)"""
    nodes = []
    while i < len(ls):
        s = ls[i]
        if s.startswith("}"):
            return nodes, i
        if s.endswith("{"):
            node = {"kind": kind_of(s), "arms": [], "close": "}"}
            head = s
            while True:
                body, j = parse_block(ls, i + 1)
                node["arms"].append([head, body])
                if j >= len(ls):
                    raise ValueError("unbalanced")
                c = ls[j]
                if c.startswith("} else") and c.endswith("{"):
                    head = c[2:]
                    i = j
                    continue
                node["close"] = c
                i = j + 1
                break
            h, b0 = node["arms"][0]
            if (len(node["arms"]) == 1 and h.startswith("if (") and h.endswith(") {") and node["close"] == "}"
                    and len(b0) == 1 and isinstance(b0[0], str) and GOTO.match(b0[0])):
                nodes.append("if (%s) %s" % (h[4:-3], b0[0]))     # g6t1194: one form for the rewrites
            else:
                nodes.append(node)
            continue
        m = CASE.match(s)
        if m and m.group(2) and GOTO.match(m.group(2)):     # 'default: goto L;' -> a goto the rewrites see
            nodes += [m.group(1) + ":", m.group(2)]
        else:
            nodes.append(s)
        i += 1
    return nodes, i


def render(nodes, d=1):
    out = []
    ind = "    " * d
    for n in nodes:
        if isinstance(n, str):
            out.append(("" if LABEL.match(n) and not n.startswith("default") else ind) + n)
            continue
        for k, (h, body) in enumerate(n["arms"]):
            out.append(ind + (h if k == 0 else "} " + h))
            out.extend(render(body, d + 1))
        out.append(ind + n["close"])
    return out


def split_func(text):
    """-> (prefix lines, body nodes, suffix lines, void?) of the last function that holds a goto"""
    lines = text.split("\n")
    gi = max(i for i, l in enumerate(lines) if re.search(r"\bgoto\b", l))
    op = gi
    while op >= 0 and not (lines[op].rstrip() == "{" or (not lines[op].startswith((" ", "\t")) and lines[op].rstrip().endswith("{"))):
        op -= 1
    if op < 0:
        raise ValueError("no function opener")
    end = gi
    while end < len(lines) and lines[end].rstrip() != "}":
        end += 1
    if end >= len(lines):
        raise ValueError("no function end")
    ls = logical(lines[op + 1:end])
    nodes, j = parse_block(ls + ["}"], 0)
    if j != len(ls):
        raise ValueError("unbalanced body")
    sig = "\n".join(lines[max(0, op - 3):op + 1])
    void = bool(re.search(r"\bvoid\s+[\w:~]+\s*\([^)]*\)\s*\{?\s*$", sig.split("\n")[-1] if lines[op].strip() != "{" else lines[op - 1]))
    return lines[:op + 1], nodes, lines[end:], void


# ---------------------------------------------------------------- walk
def walk(nodes, anc=()):
    """yield (block list, index, ancestors) for every statement; ancestors = ((node, block, index), ..) outermost first"""
    for i, n in enumerate(nodes):
        if isinstance(n, str):
            yield nodes, i, anc
        else:
            for h, body in n["arms"]:
                yield from walk(body, anc + ((n, nodes, i),))


def goto_target(s):
    m = GOTO.match(s) or IFGOTO.match(s)
    return m.group(m.lastindex) if m else None


def labels_in(nodes):
    return [s for b, i, a in walk(nodes) for s in [b[i]] if LABEL.match(s) and not s.startswith("default")]


def count_stmts(nodes):
    return sum(1 for _ in walk(nodes))


def find_label(body, L):
    for b, i, a in walk(body):
        if b[i] == L + ":":
            return b, i, a
    return None


def _cut(out):
    """nothing runs past a return (g6t1194: a label inside a switch case is followed by the other cases)"""
    for k, x in enumerate(out):
        if isinstance(x, str) and x.startswith("return"):
            return out[:k + 1], True
    return out, False


def continuation(body, b, i, anc):
    """the statements that run after position i of block b to the function end, or None (a loop/switch on the way)"""
    out, done = _cut(list(b[i + 1:]))
    for node, pb, pi in reversed(anc):
        if done:
            return out
        if node["kind"] != "if":
            return None
        out, done = _cut(out + pb[pi + 1:])
    return out


def clone(nodes):
    return json.loads(json.dumps(nodes))


def ends(nodes):
    return bool(nodes) and isinstance(nodes[-1], str) and (nodes[-1].startswith("return") or GOTO.match(nodes[-1]))


# ---------------------------------------------------------------- rewrites
def gotos_to(body, L):
    return [(b, i, a) for b, i, a in walk(body) if goto_target(b[i]) == L]


def drop_label(body, L):
    if gotos_to(body, L):
        return
    lb = find_label(body, L)
    if lb:
        del lb[0][lb[1]]


def rw_dead(body, L):
    """drop a goto whose fall-through point is its label"""
    hit = 0
    for b, i, anc in reversed(gotos_to(body, L)):
        if not GOTO.match(b[i]):
            continue
        nb, ni, na = b, i, list(anc)
        while ni + 1 >= len(nb) and na and na[-1][0]["kind"] == "if":
            node, nb, ni = na.pop()
        if ni + 1 < len(nb) and nb[ni + 1] == L + ":":
            del b[i]
            hit += 1
    drop_label(body, L)
    return hit


def rw_tail(body, L, void, only=None, cap=MAXTAIL):
    lb = find_label(body, L)
    if not lb:
        return 0
    cont = continuation(body, *lb)
    if cont is None or count_stmts(cont) > cap or (cap > MAXTAIL and count_stmts(cont) <= MAXTAIL) or labels_in(cont):
        return 0
    if not ends(cont):
        if not void:
            return 0
        cont = cont + ["return;"]
    hit = 0
    for k, (b, i, anc) in reversed(list(enumerate(gotos_to(body, L)))):
        if only is not None and k != only:
            continue
        m = IFGOTO.match(b[i])
        rep = clone(cont)
        if m:
            b[i] = {"kind": "if", "arms": [["if (%s) {" % m.group(1), rep]], "close": "}"}
        else:
            b[i:i + 1] = rep
        hit += 1
    drop_label(body, L)
    return hit


def _bad_region(nodes, L, inner=False):
    """a break/continue the new loop would capture, or a goto L inside an inner loop"""
    for n in nodes:
        if isinstance(n, str):
            if not inner and n in ("break;", "continue;"):
                return True
            if inner and goto_target(n) == L:
                return True
        else:
            k = n["kind"]
            for h, body in n["arms"]:
                if k in ("loop", "do"):
                    if _bad_region(body, L, True):
                        return True
                elif k == "switch":
                    if any(goto_target(s) == L for bb, ii, aa in walk(body) for s in [bb[ii]] if False) or _bad_switch(body, L, inner):
                        return True
                elif _bad_region(body, L, inner):
                    return True
    return False


def _bad_switch(nodes, L, inner):
    for b, i, a in walk(nodes):
        s = b[i]
        if s == "continue;" and not inner and not any(x[0]["kind"] in ("loop", "do") for x in a):
            return True
        if inner and goto_target(s) == L:
            return True
    return False


def _to_continue(nodes, L):
    for b, i, a in walk(nodes):
        m = IFGOTO.match(b[i])
        if m and m.group(2) == L:
            b[i] = "if (%s) continue;" % m.group(1)
        elif GOTO.match(b[i]) and goto_target(b[i]) == L:
            b[i] = "continue;"


def rw_loop(body, L, form):
    lb = find_label(body, L)
    if not lb:
        return 0
    b, i, anc = lb
    region = b[i + 1:]
    allg = gotos_to(body, L)
    ing = [g for g in gotos_to(region, L)]
    if not allg or len(ing) != len(allg) or _bad_region(region, L):
        return 0
    region = clone(region)
    if form == "while":
        f = region[0] if region else None
        if not (isinstance(f, dict) and f["kind"] == "if" and len(f["arms"]) == 1 and f["arms"][0][1]
                and f["arms"][0][1][-1] == "goto %s;" % L and len(allg) == 1):
            return 0
        cond = f["arms"][0][0][len("if "):-2].strip()
        loop = {"kind": "loop", "arms": [["while %s {" % cond, f["arms"][0][1][:-1]]], "close": "}"}
        b[i:] = [loop] + region[1:]
        return 1
    if form == "do":
        f = region[-1] if region else None
        cond = None
        if isinstance(f, str) and IFGOTO.match(f) and IFGOTO.match(f).group(2) == L:
            cond = IFGOTO.match(f).group(1)
        elif isinstance(f, dict) and f["kind"] == "if" and len(f["arms"]) == 1 and f["arms"][0][1] == ["goto %s;" % L]:
            cond = f["arms"][0][0][len("if ("):-3]
        if cond is None or len(allg) != 1:
            return 0
        loop = {"kind": "do", "arms": [["do {", region[:-1]]], "close": "} while (%s);" % cond}
        b[i:] = [loop]
        return 1
    tail = []
    if region and region[-1] == "goto %s;" % L:
        region = region[:-1]
    elif not ends(region):
        tail = ["break;"]
    _to_continue(region, L)
    b[i:] = [{"kind": "loop", "arms": [["for (;;) {", region + tail]], "close": "}"}]
    return 1


JUMP = re.compile(r"^(break;|continue;|return\b.*;|goto \w+;)$")


def exit_point(b, i, anc):
    """where control goes after position i of block b falls through (past if/else closers): (block, index, next node)"""
    nb, ni, na = b, i, list(anc)
    while ni + 1 >= len(nb) and na and na[-1][0]["kind"] == "if":
        node, nb, ni = na.pop()
    nxt = nb[ni + 1] if ni + 1 < len(nb) else None
    return nb, ni + 1, nxt, len(na)


def same_exit(x, y):
    if x[0] is y[0] and x[1] == y[1]:
        return True
    return isinstance(x[2], str) and x[2] == y[2] and bool(JUMP.match(x[2]))   # both land on the same jump statement


def rw_join(body, L, cap=24):
    """'goto L;' -> a copy of what runs from L to the point where L's block joins the flow again, when the goto's own
    fall-through reaches that same point (or the same break / return / goto)"""
    lb = find_label(body, L)
    if not lb:
        return 0
    b, i, anc = lb
    ex = exit_point(b, len(b) - 1, anc)
    seg = list(b[i + 1:])               # leaving an if arm adds nothing: the arms after it do not run
    if not seg or count_stmts(seg) > cap or labels_in(seg):
        return 0
    hit = 0
    for gb, gi, ganc in reversed(gotos_to(body, L)):
        m = IFGOTO.match(gb[gi])
        if m:
            if not same_exit(exit_point(gb, gi, ganc), ex):
                continue
            gb[gi] = {"kind": "if", "arms": [["if (%s) {" % m.group(1), clone(seg)]], "close": "}"}
        else:
            if gi + 1 != len(gb) or not same_exit(exit_point(gb, gi, ganc), ex):
                continue
            gb[gi:gi + 1] = clone(seg)
        hit += 1
    drop_label(body, L)
    return hit


def rw_skip(body, L):
    """'if (C) goto L; S..; L:' in one block (one goto, no label in S) -> 'if (!(C)) { S.. }'"""
    gs = gotos_to(body, L)
    lb = find_label(body, L)
    if len(gs) != 1 or not lb:
        return 0
    gb, gi, ganc = gs[0]
    b, j, anc = lb
    m = IFGOTO.match(gb[gi]) if isinstance(gb[gi], str) else None
    if m and len(ganc) > len(anc) and not labels_in(gb[gi:]):     # g6t1194: the label follows the enclosing if
        node, nb, ni = ganc[len(anc)]
        if nb is b and ni == j - 1 and all(n["kind"] == "if" and k == len(q) - 1 for n, q, k in ganc[len(anc) + 1:]) \
                and all(a_[0]["kind"] == "if" for a_ in ganc[len(anc):]) and gi + 1 < len(gb):
            # a float compare keeps its condition code only as 'if (a > b) {} else { .. }'
            gb[gi:] = [mkif(m.group(1), [], gb[gi + 1:]) if re.search(r" [<>]=? ", m.group(1))
                       else mkif(neg(m.group(1)), gb[gi + 1:])]
            drop_label(body, L)
            return 1
    cond = None
    if gb is b and gi < j:
        m = IFGOTO.match(gb[gi])
        cond = m.group(1) if m else None
        at = gi
    elif ganc and ganc[-1][1] is b and ganc[-1][2] < j:
        node = ganc[-1][0]
        if node["kind"] == "if" and len(node["arms"]) == 1 and node["arms"][0][1] == ["goto %s;" % L]:
            cond = node["arms"][0][0][len("if ("):-3]
            at = ganc[-1][2]
    if cond is None or labels_in(b[at + 1:j]):
        return 0
    inner = b[at + 1:j]
    b[at:j + 1] = [{"kind": "if", "arms": [["if (!(%s)) {" % cond, inner]], "close": "}"}] if inner else []
    return 1


def _flip_sites(body):
    """(block, index) of each 'if (C) { A..; return ..; } B..; return ..;' (one arm, no label in A or B)"""
    out = []

    def blocks(nodes):
        yield nodes
        for n in nodes:
            if isinstance(n, dict):
                for h, sub in n["arms"]:
                    yield from blocks(sub)

    for b, i in ((b, i) for b in blocks(body) for i in range(len(b))):
        n = b[i]
        if not (isinstance(n, dict) and n.get("kind") == "if" and len(n["arms"]) == 1):
            continue
        head, arm = n["arms"][0]
        rest = b[i + 1:]
        if not (head.startswith("if (") and head.endswith(") {") and n.get("close") == "}"):
            continue
        if not (ends(arm) and ends(rest)) or labels_in(arm) or labels_in(rest):
            continue
        if any(isinstance(x, str) and GOTO.match(x) for x in (arm[-1], rest[-1])):
            continue
        out.append((b, i))
    return out


def rw_flip(body, k):
    """g6t1117: the k-th 'if (C) { A; return; } B; return;' -> 'if (!(C)) { B; return; } A; return;' (armcc lays the
    early-return arm first: DllField:0x0004D300's tail copy matched only with the outer test flipped)"""
    sites = _flip_sites(body)
    if k >= len(sites):
        return 0
    b, i = sites[k]
    head, arm = b[i]["arms"][0]
    cond = head[len("if ("):-len(") {")]
    rest = b[i + 1:]
    b[i:] = [{"kind": "if", "arms": [["if (!(%s)) {" % cond, rest]], "close": "}"}] + arm
    return 1


def whole_text(text):
    """the earlier goto structurers (gotoplace structure, looprot, m2c_draft goto_structure with diamonds) as candidates"""
    out = []
    try:
        import scout_g6t431_gotoplace as gp
        import scout_g6t444_looprot as lr
        out += [("*", "gotoplace", gp.structure(text)), ("*", "looprot", lr.rotate(text))]
    except Exception:
        pass
    try:
        if "m2c_draft_gt" not in sys.modules:
            spec = importlib.util.spec_from_file_location("m2c_draft_gt", str(HERE / "m2c_draft.py"))
            md = importlib.util.module_from_spec(spec)
            spec.loader.exec_module(md)
            sys.modules["m2c_draft_gt"] = md
        out.append(("*", "gostructure", sys.modules["m2c_draft_gt"].goto_structure(text, diamonds=True)))
    except Exception:
        pass
    return [(L, nm, strip_helpers(t)) for L, nm, t in out if t != text and ngotos(t) < ngotos(text)]


# ---------------------------------------------------------------- g6t1194: forms g6t1192 did by hand
CASE = re.compile(r"^(case .+?(?<!:)|default):(?!:)\s*(.*)$")
CMP = re.compile(r"^(\w+(?:(?:->|\.)\w+)*) (==|!=) (-?(?:0x[0-9A-Fa-f]+|\d+)[uU]?)$")


def neg(c):
    """the negated condition (only ==/!= are inverted: !(a > b) is not a <= b for floats)"""
    if c.startswith("!(") and c.endswith(")") and _balanced(c[2:-1]):
        return c[2:-1]
    m = re.match(r"^([^&|?=!<>]+) (==|!=) ([^&|?=!<>]+)$", c)
    if m and _balanced(m.group(1)) and _balanced(m.group(3)):
        return "%s %s %s" % (m.group(1), "!=" if m.group(2) == "==" else "==", m.group(3))
    return "!(%s)" % c


def _balanced(s):
    d = 0
    for ch in s:
        d += 1 if ch == "(" else -1 if ch == ")" else 0
        if d < 0:
            return False
    return d == 0


def _if(n):
    """(condition, arm) of a one-arm if node or an 'if (C) goto L;' line, else None"""
    if isinstance(n, str):
        m = IFGOTO.match(n)
        return (m.group(1), ["goto %s;" % m.group(2)]) if m else None
    if n.get("kind") == "if" and len(n["arms"]) == 1 and n.get("close") == "}":
        h = n["arms"][0][0]
        if h.startswith("if (") and h.endswith(") {"):
            return h[4:-3], n["arms"][0][1]
    return None


def mkif(cond, then, other=None):
    arms = [["if (%s) {" % cond, then]]
    if other is not None:
        arms.append(["else {", other])
    return {"kind": "if", "arms": arms, "close": "}"}


def terminal(stmts):
    """control never runs off the end of stmts"""
    if not stmts:
        return False
    n = stmts[-1]
    if isinstance(n, str):
        return bool(JUMP.match(n))
    if n["kind"] == "if" and n["arms"][-1][0].startswith("else {"):
        return all(terminal(b) for h, b in n["arms"])
    return n["kind"] == "other" and len(n["arms"]) == 1 and terminal(n["arms"][0][1])


def _retarget(stmts, old, new):
    """replace the jump 'old' by 'new' in stmts and its if blocks (a loop / switch inside keeps its own breaks)"""
    for i, n in enumerate(stmts):
        if isinstance(n, str):
            if n == old:
                stmts[i] = new
            elif IFGOTO.match(n) and n.endswith(") " + old):
                stmts[i] = n[:-len(old)] + new
        elif n["kind"] in ("if", "other"):
            for h, b in n["arms"]:
                _retarget(b, old, new)


def chain(stmts):
    """a dispatch written as compares of one variable: -> (var, [(const, label or None=falls on)], default label,
    statements consumed) or None. 'if (v == K) goto L;', 'if (v != K) goto D; goto L;',
    'if (v != K) { <chain ending in goto> } <body of K>', closing 'goto D;'"""
    var, cases, i = None, [], 0
    while i < len(stmts):
        n = stmts[i]
        g = GOTO.match(n) if isinstance(n, str) else None
        if g and var:
            return var, cases, g.group(1), i + 1
        c = _if(n)
        m = CMP.match(neg(neg(c[0]))) if c else None
        if c and c[0].startswith("!("):
            m = CMP.match(c[0][2:-1])
            if m:
                m = CMP.match("%s %s %s" % (m.group(1), "!=" if m.group(2) == "==" else "==", m.group(3)))
        if not m or (var and m.group(1) != var):
            break
        var, op, k = m.group(1), m.group(2), m.group(3)
        arm = c[1]
        if op == "==" and len(arm) == 1 and isinstance(arm[0], str) and GOTO.match(arm[0]):
            cases.append((k, goto_target(arm[0])))
            i += 1
            continue
        if op != "!=":
            break
        if len(arm) == 1 and isinstance(arm[0], str) and GOTO.match(arm[0]):
            d = goto_target(arm[0])
            nxt = GOTO.match(stmts[i + 1]) if i + 1 < len(stmts) and isinstance(stmts[i + 1], str) else None
            cases.append((k, nxt.group(1) if nxt else None))
            return var, cases, d, i + (2 if nxt else 1)
        sub = chain(arm)
        if sub and sub[0] == var and sub[3] == len(arm) and all(t for _, t in sub[1]):
            cases.append((k, None))
            return var, sub[1] + cases, sub[2], i + 1
        break
    return (var, cases, None, i) if var and len(cases) > 1 else None


def _arms(sw):
    """switch node -> [[case heads], statements] in text order, 'break' rewritten to 'goto sw_after;'"""
    if len(sw["arms"]) != 1:
        return None
    units = []

    def add(s):
        m = CASE.match(s) if isinstance(s, str) else None
        if m:
            if not units or units[-1][1]:
                units.append([[], []])
            units[-1][0].append(m.group(1))
            if m.group(2):
                add(m.group(2))
            return True
        if not units:
            return False
        if isinstance(s, dict) and s["kind"] == "other" and s["arms"][0][0] == "{" \
                and all(isinstance(x, str) and JUMP.match(x) for x in s["arms"][0][1]):
            return all([add(x) for x in s["arms"][0][1]])
        if not terminal(units[-1][1]):     # 'goto X; break;': the break is dead
            units[-1][1].append(s)
        return True

    if not all([add(s) for s in sw["arms"][0][1]]):
        return None
    for heads, st in units:
        _retarget(st, "break;", "goto sw_after;")
    if units and not terminal(units[-1][1]):
        units[-1][1].append("goto sw_after;")
    return units


def _units(rest):
    """the statements after the dispatch -> [[labels], statements] split at this block's labels"""
    out = [[["sw_after"], []]]
    for n in rest:
        if isinstance(n, str) and LABEL.match(n) and not CASE.match(n):
            if out[-1][1]:
                out.append([[], []])
            out[-1][0].append(n[:-1])
        else:
            out[-1][1].append(n)
    return out


def switch_forms(body):
    """g6t1194: each dispatch (a switch of gotos, or a compare chain with gotos) + the labelled blocks after it ->
    a switch with the blocks as case bodies, one candidate body per choice of the join label. Blocks keep their text
    order, tests and stores are unchanged."""
    def blocks(nodes):
        yield nodes
        for n in nodes:
            if isinstance(n, dict):
                for h, sub in n["arms"]:
                    yield from blocks(sub)

    sites = []
    for bi, b in enumerate(blocks(body)):
        for i, n in enumerate(b):
            if isinstance(n, dict) and n["kind"] == "switch":
                sites.append((bi, i, "switch"))
            elif chain(b[i:]):
                sites.append((bi, i, "chain"))
    done = set()
    for bi, i, kind in sites:
        if len(done) >= 4:
            break
        root = clone(body)
        b = list(blocks(root))[bi]
        if kind == "switch":
            var = b[i]["arms"][0][0]
            var = var[var.index("(") + 1:var.rindex(")")]
            arms = _arms(b[i])
            after = i + 1
            if arms is None:
                continue
            cases, default = [], None
            have = any("default" in h for h, s in arms)
            c = chain(b[after:])
            if c and c[0] == var and not have:
                var, cases, default, used = c[0], c[1], c[2], c[3]
                after += used
        else:
            var, cases, default, used = chain(b[i:])
            arms, have, after = [], False, i + used
        units = _units(b[after:])
        lab = {x: u for u in units for x in u[0]}
        heads = {id(u): [] for u in units}
        ok = True
        for k, t in cases:
            u = lab.get(t or "sw_after")
            if u is None:
                ok = False
            else:
                heads[id(u)].append("case %s" % k)
        if not have:
            u = lab.get(default or "sw_after")
            if u is None:
                ok = False
            else:
                heads[id(u)].append("default")
        if not ok or not (arms or cases):
            continue
        for h, s in arms:
            u = [[], s]
            units.insert(len([x for x in units if x[0] == []]), u)
            heads[id(u)] = h
        # forward pure 'goto L;' and empty blocks that nothing runs into
        changed = True
        while changed:
            changed = False
            for k, u in enumerate(units):
                entered = k > 0 and not terminal(units[k - 1][1])
                if not u[1] and k + 1 < len(units):
                    nxt = units[k + 1]
                elif len(u[1]) == 1 and isinstance(u[1][0], str) and GOTO.match(u[1][0]) and not entered:
                    nxt = lab.get(goto_target(u[1][0]))
                else:
                    continue
                if nxt is None or nxt is u:
                    continue
                heads[id(nxt)] += heads[id(u)]
                for x in u[0]:
                    lab[x] = nxt
                nxt[0] += u[0]
                del units[k]
                changed = True
                break
        ends_ = [len(units)] + [k for k in range(1, len(units)) if units[k][0]]
        for e in ends_:
            if any(heads[id(u)] for u in units[e + 1:]) or not heads[id(units[0])]:
                continue
            rt = clone(root)
            us = clone(units)
            join = us[e] if e < len(us) else None
            grp, sw = us[:e], []
            if join is not None:
                for u, orig in zip(grp, units):
                    for x in join[0]:
                        _retarget(u[1], "goto %s;" % x, "break;")
                if grp and not terminal(grp[-1][1]):
                    grp[-1][1].append("break;")
            for u, orig in zip(grp, units):
                sw += ["%s:" % h for h in heads[id(orig)]]
                sw += ["%s:" % x for x in u[0]] + u[1]
            if join is not None:
                jh = [h for h in heads[id(units[e])] if h != "default"]
                if jh:
                    sw += ["%s:" % h for h in jh] + ["break;"]
            node = {"kind": "switch", "arms": [["switch (%s) {" % var, sw]], "close": "}"}
            tail = []
            for u in us[e:]:
                tail += ["%s:" % x for x in u[0]] + u[1]
            nb = list(blocks(rt))[bi]
            nb[i:] = [node] + tail
            used = {goto_target(q[j]) for q, j, a in walk(rt) if goto_target(q[j])}
            for q in list(blocks(rt)):
                q[:] = [s for s in q if not (isinstance(s, str) and LABEL.match(s) and not CASE.match(s)
                                             and s[:-1] not in used)]
            if any(goto_target(q[j]) == "sw_after" for q, j, a in walk(rt)):
                continue
            done.add((bi, i))
            yield "sw%d.%d" % (len(done), e), rt


def rw_dupelse(body, L):
    """'if (A) { if (B1) { S1; goto L; } .. } SD; L:' -> 'if (!A) { SD } else if (B1) { S1 } .. else { SD }'
    (the duplicated arm keeps armcc's code: DllBattle 0x0036C060)"""
    lb = find_label(body, L)
    if not lb:
        return 0
    b, j, anc = lb
    for i in range(j):
        c = _if(b[i])
        if not c or labels_in(b[i:j]):
            continue
        arms, inner, k = [], c[1], 0
        while k < len(inner):
            a = _if(inner[k])
            if a and a[1] and a[1][-1] == "goto %s;" % L:
                arms.append((a[0], a[1][:-1]))
                k += 1
                continue
            D0 = b[i + 1:j][0] if j > i + 1 else None      # 'if (C) goto D; S; goto L;' (D: the default block)
            if a and isinstance(D0, str) and a[1] == ["goto %s;" % D0[:-1]] and "goto %s;" % L in inner[k + 1:]:
                e = inner.index("goto %s;" % L, k + 1)
                arms.append((neg(a[0]), inner[k + 1:e]))
                k = e + 1
                continue
            arms = []
            break
        sd = b[i + 1:j]
        D = sd[0][:-1] if sd and isinstance(sd[0], str) and LABEL.match(sd[0]) else None
        if D:
            sd = sd[1:]
        if not arms or len(gotos_to(body, L)) != len(arms) or any(goto_target(q[m]) for q, m, a in walk(sd)) \
                or (D and len(gotos_to(body, D)) > sum(1 for n in inner if _if(n) and _if(n)[1] == ["goto %s;" % D])):
            continue
        node = {"kind": "if", "arms": [["if (%s) {" % neg(c[0]), sd]], "close": "}"}
        node["arms"] += [["else if (%s) {" % a, s] for a, s in arms] + [["else {", clone(sd)]]
        b[i:j + 1] = [node]
        return 1
    return 0


def rw_elsechain(body, L):
    """'if (B1) { S1; goto L; } .. SD; L:' -> 'if (B1) { S1 } else if .. else { SD }' (same tests, same order)"""
    lb = find_label(body, L)
    if not lb:
        return 0
    b, j, anc = lb
    for i in range(j):
        arms, k = [], i
        while k < j:
            a = _if(b[k])
            if not a or not a[1] or a[1][-1] != "goto %s;" % L:
                break
            arms.append((a[0], a[1][:-1]))
            k += 1
        sd = b[k:j]
        if not arms or len(arms) != len(gotos_to(body, L)) or labels_in(b[i:j]):
            continue
        node = {"kind": "if", "arms": [["if (%s) {" % arms[0][0], arms[0][1]]], "close": "}"}
        node["arms"] += [["else if (%s) {" % c, s] for c, s in arms[1:]] + [["else {", sd]]
        b[i:j + 1] = [node]
        return 1
    return 0


def rw_midloop(body, L, void):
    """'L: P; if (C) { S; if (D) goto L; }' -> 'do { P; if (!C) break; S; } while (D);' and
    'L: P; if (C) { S; if (D) { T; return; } goto L; } R' -> 'do { P; if (!C) { R } S; } while (!D); T; return;'"""
    lb = find_label(body, L)
    if not lb or len(gotos_to(body, L)) != 1:
        return 0
    b, j, anc = lb
    for i in range(j + 1, len(b)):
        c = _if(b[i])
        if c and c[1]:
            arm, rest = c[1], b[i + 1:]
            pre = b[j + 1:i]
            if any(goto_target(q[k]) for q, k, a in walk(pre)) or labels_in(pre) or labels_in(arm):
                return 0
            last = _if(arm[-1])
            if last and last[1] == ["goto %s;" % L] and not rest:
                loop = pre + [mkif(neg(c[0]), ["break;"])] + arm[:-1]
                b[j:] = [{"kind": "do", "arms": [["do {", loop]], "close": "} while (%s);" % last[0]}]
                return 1
            if arm[-1] == "goto %s;" % L and len(arm) > 1:
                last = _if(arm[-2])
                if not last or not terminal(last[1]):
                    continue
                after = continuation(body, b, len(b) - 1, anc)
                out = rest if terminal(rest) else (rest + ["return;"] if void and after == [] else None)
                if out is None:
                    return 0
                loop = pre + [mkif(neg(c[0]), out)] + arm[:-2]
                b[j:] = [{"kind": "do", "arms": [["do {", loop]], "close": "} while (%s);" % neg(last[0])}] + last[1]
                return 1
    return 0


def rw_skipelse(body, L, rel=False):
    """'if (C) goto L; S; L:' -> 'if (C) {} else { S }' (float compares keep their condition code: 0x0034DE90).
    Every such skip of the function at once."""
    n = 0
    for L2 in sorted({goto_target(q[k]) for q, k, a in walk(body) if goto_target(q[k])}):
        gs, lb = gotos_to(body, L2), find_label(body, L2)
        if len(gs) != 1 or not lb or gs[0][0] is not lb[0] or gs[0][1] >= lb[1]:
            continue
        b, at, j = lb[0], gs[0][1], lb[1]
        m = IFGOTO.match(b[at]) if isinstance(b[at], str) else None
        if not m or (rel and not re.search(r" [<>]=? ", m.group(1))) or labels_in(b[at + 1:j]):
            continue
        b[at:j + 1] = [mkif(m.group(1), [], b[at + 1:j])]
        n += 1
    return n


def form_candidates(text, pre, body, suf, void):
    """[(label, name, text)] of the g6t1194 forms, each also with the return labels copied into their gotos"""
    def emit(brow):
        return strip_helpers("\n".join(pre + render(brow) + suf))

    out = []
    for name, brow in switch_forms(body):
        out.append(("*", name, emit(brow)))
        b2, n = clone(brow), 0
        for _ in range(12):
            for L in sorted({goto_target(q[k]) for q, k, a in walk(b2) if goto_target(q[k])}):
                if rw_dead(b2, L) or rw_tail(b2, L, void, cap=48) or rw_skip(b2, L):
                    n += 1
                    break
            else:
                break
        if n:
            out.append(("*", name + "+tail", emit(b2)))
    for L in sorted({goto_target(q[k]) for q, k, a in walk(body) if goto_target(q[k])}):
        for name, fn in (("dupelse", lambda brow: rw_dupelse(brow, L)), ("elsechain", lambda brow: rw_elsechain(brow, L)), ("midloop", lambda brow: rw_midloop(brow, L, void))):
            brow = clone(body)
            if fn(brow):
                out.append((L, name, emit(brow)))
    for rel in (False, True):
        brow = clone(body)
        if rw_skipelse(brow, None, rel):
            out.append(("*", "skipelse-rel" if rel else "skipelse", emit(brow)))
    return [c for c in out if c[2] != text]


def candidates(text):
    """-> [(label, rewrite, text)] one label rewritten each (no goto left: the unused helpers dropped)"""
    if not ngotos(text):
        u = strip_helpers(text)
        return [("-", "helpers", u)] if u != text else []
    try:
        pre, body, suf, void = split_func(text)
    except (ValueError, IndexError):
        return []
    labs = sorted({goto_target(b[i]) for b, i, a in walk(body) if goto_target(b[i])})
    out = []
    for L in labs:
        n = len(gotos_to(body, L))
        trials = [("dead", lambda brow: rw_dead(brow, L)), ("tail", lambda brow: rw_tail(brow, L, void))]
        if n > 1:
            trials += [("tail%d" % k, (lambda k: lambda brow: rw_tail(brow, L, void, k))(k)) for k in range(min(n, 4))]
        trials += [("loop-" + f, (lambda f: lambda brow: rw_loop(brow, L, f))(f)) for f in ("for", "while", "do")]
        trials += [("join", lambda brow: rw_join(brow, L)), ("skip", lambda brow: rw_skip(brow, L)),
                   ("tailbig", lambda brow: rw_tail(brow, L, void, cap=48))]
        for name, fn in trials:
            brow = clone(body)
            if fn(brow):
                t = strip_helpers("\n".join(pre + render(brow) + suf))
                if t != text:
                    out.append((L, name, t))
                    for k in range(3):      # g6t1117: the same rewrite with one early-return test flipped
                        b2 = clone(brow)
                        if not rw_flip(b2, k):
                            break
                        t2 = strip_helpers("\n".join(pre + render(b2) + suf))
                        if t2 != text:
                            out.append((L, name + "+flip%d" % k, t2))
    out += form_candidates(text, pre, body, suf, void)
    seen = {t for L, nm, t in out}
    return out + [c for c in whole_text(text) if c[2] not in seen]


HELPER = re.compile(r"^static inline \w+ (M2C_\w+)\(.*\}\s*$")


def strip_helpers(text):
    """drop the m2c header's static inline helpers (M2C_ror, M2C_rev16) the draft never calls: armcc warns #177-D
    'function declared but never referenced' and match.py reads #177 as a dummy (hack)"""
    lines = text.split("\n")
    keep = []
    for l in lines:
        m = HELPER.match(l)
        if m and len(re.findall(r"\b%s\b" % m.group(1), text)) == 1 + len(re.findall(r"#define \w+\([^)]*\)[^\n]*\b%s\b" % m.group(1), text)) \
                and not any(re.search(r"\b%s\b" % d, text.replace(l, "")) for d in _users(text, m.group(1))):
            continue
        keep.append(l)
    return "\n".join(keep)


def _users(text, helper):
    """macros whose body calls HELPER, used outside their #define (then the helper stays)"""
    out = []
    for m in re.finditer(r"#define (\w+)\([^)]*\)[^\n]*\b%s\b" % helper, text):
        if len(re.findall(r"\b%s\b" % m.group(1), text)) > 1:
            out.append(m.group(1))
    return out


def ngotos(text):
    return len(re.findall(r"\bgoto\b", text))


# ---------------------------------------------------------------- judge
CACHE = G6 / "cache" / "gototidy" / "judged.tsv"     # where, text sha1, status, words, aligned, size: judged once


def _cache():
    c = {}
    if CACHE.is_file():
        for l in CACHE.read_text(encoding="utf-8").splitlines():
            f = l.split("\t")
            if len(f) == 6:
                c[(f[0], f[1])] = (f[2], int(f[3]), int(f[4]), int(f[5]))
    return c


def judge_all(items, jobs):
    """items [(where, sym, text)] -> [(status, diffs, aligned, size) or None]; verdicts cached by (where, text sha1)
    (the key holds the text only: a header change can move a verdict, so a rerun after one should pass --fresh)"""
    import bestof
    import hashlib
    from concurrent.futures import ThreadPoolExecutor
    cache = {} if FRESH[0] else _cache()
    def one(it):
        k = (it[0], hashlib.sha1(it[2].encode()).hexdigest())
        if k in cache:
            return cache[k]
        r = bestof.judge([it], workers_tag="gototidy")[0]
        if r is None:
            return None
        v = (r[1], int(r[2]), bestof.ALIGNED.get((r[0], bestof._key(it[2])), -1), int(r[3] or 0))
        cache[k] = v
        with open(CACHE, "a", encoding="utf-8") as f:
            f.write("\t".join(map(str, k + v)) + "\n")
        return v
    CACHE.parent.mkdir(parents=True, exist_ok=True)
    left, n, out, t0 = {}, 0, [], time.time()     # progress per 50 rows (all candidates of a row judged)
    for it in items:
        left[it[0]] = left.get(it[0], 0) + 1
    with ThreadPoolExecutor(jobs) as ex:
        for it, v in zip(items, ex.map(one, items)):
            out.append(v)
            left[it[0]] -= 1
            if not left[it[0]]:
                n += 1
                if n % 50 == 0:
                    print("  %d/%d rows, %d/%d candidates, %.0f s" % (n, len(left), len(out), len(items), time.time() - t0),
                          flush=True)
    return out


FRESH = [False]


def better(new, old):
    """new (status, words, aligned) acceptable against old: byte-equal stays byte-equal, aligned does not rise"""
    if new is None or new[0] == "error":
        return False
    if old[1] == 0 and new[1] != 0:
        return False
    if old[2] >= 0 and (new[2] < 0 or new[2] > old[2]):
        return False
    return new[1] <= old[1] or new[2] < old[2]


def gains(new, old):
    return (new[2] >= 0 and new[2] < old[2]) or new[1] < old[1]


def tidy(rows, rounds, jobs, log=print):
    """rows [(where, sym, text, (status, words, aligned))] -> {where: (text, verdict, gotos before)}"""
    cur = {w: [t, v, ngotos(t)] for w, s, t, v in rows}
    sym = {w: s for w, s, t, v in rows}
    for rnd in range(rounds):
        cands = [(w, L, nm, t) for w, (txt, v, g0) in cur.items() for L, nm, t in candidates(txt)]
        if not cands:
            break
        t0 = time.time()
        res = judge_all([(w, sym[w], t) for w, L, nm, t in cands], jobs)
        moved = 0
        best = {}
        for (w, L, nm, t), r in zip(cands, res):
            if not better(r, cur[w][1]) or (ngotos(t) >= ngotos(cur[w][0]) and ngotos(t) and not gains(r, cur[w][1])):
                continue
            k = (r[2] if r[2] >= 0 else 1 << 30, r[1], ngotos(t))
            if w not in best or k < best[w][0]:
                best[w] = (k, t, r, L, nm)
        for w, (k, t, r, L, nm) in best.items():
            cur[w][0], cur[w][1] = t, r
            moved += 1
        log("round %d: %d candidates, %d rows moved, %.1f s" % (rnd + 1, len(cands), moved, time.time() - t0))
        if not moved:
            break
    return cur


def load_rows(wheres):
    import bestof
    bt = bestof.table()
    out = []
    for w in wheres:
        r = bt.get(w)
        if not r or not r.get("path"):
            continue
        t = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        m = re.search(r"^//! \S+ (\S+)", t, re.M)     # a '//@flags:' line may come first (g6t1194)
        if not m or not (ngotos(t) or strip_helpers(t) != t):
            continue
        al = int(r["aligned"]) if (r.get("aligned") or "").lstrip("-").isdigit() else -1
        out.append((w, m.group(1), t, (r["status"], int(r["diffs"] or 0), al)))
    return out


def hack_goto_rows():
    s = importlib.util.spec_from_file_location("honest", str(HERE.parent / "honest.py"))
    h = importlib.util.module_from_spec(s)
    s.loader.exec_module(h)
    out = []
    with open(G6 / "cache" / "sweep" / "best.tsv", encoding="utf-8") as f:
        for r in csv.DictReader(f, delimiter="\t"):
            if r["status"] == "hack" and r["path"] and Path(r["path"]).is_file() and h.reasons(r["path"]) in (["goto"], []):
                out.append(r["where"])
    return out


DECL = re.compile(r"^extern\b.*?\b((?:sub|data|func|FUN|DAT)_\w+)\b.*;\s*$")


def graft(text, kept, mode="all"):
    """g6t815 (task 3): the kept draft's extern declarations (prototypes, global types) put on a refused draft for the
    names both declare: a fresh m2c draft lacks the arity/type fixes the kept one carries"""
    kd = {}
    for l in kept.split("\n"):
        m = DECL.match(l)
        if m and "{" not in l:
            kd.setdefault(m.group(1), l)
    out, n = [], 0
    for l in text.split("\n"):
        m = DECL.match(l)
        if m and "{" not in l and m.group(1) in kd and kd[m.group(1)] != l and _graft_ok(mode, m.group(1), kd[m.group(1)]):
            out.append(kd[m.group(1)])
            n += 1
        else:
            out.append(l)
    return "\n".join(out), n


GRAFTS = ("all", "fn", "typed", "data")


def _graft_ok(mode, name, decl):
    """all: every shared name; fn: prototypes only; typed: prototypes the kept draft gives real parameters; data: globals"""
    isfn = "(" in decl
    if mode == "fn":
        return isfn
    if mode == "typed":
        return isfn and "(...)" not in decl
    if mode == "data":
        return not isfn
    return True


def refused_rows(since, origin="m2c"):
    """the latest refused offer per where of ORIGIN since SINCE (best_refused.tsv) with its text and the kept row"""
    import bestof
    lat = {}
    for l in (bestof.DIR / "best_refused.tsv").read_text(encoding="utf-8", errors="replace").splitlines():
        f = l.split("\t")
        if len(f) >= 7 and f[0] >= since and f[2] == origin:
            lat[f[1]] = f
    bt = bestof.table()
    out = []
    for w, f in sorted(lat.items()):
        t = None
        for d in ("dstore", "refused_txt", "best_hist"):
            q = bestof.DIR / d / (f[5] + ".cpp")
            if q.exists():
                t = q.read_text(encoding="utf-8", errors="replace")
                break
        r = bt.get(w)
        if t is None or not r or not r.get("path") or not Path(r["path"]).is_file():
            continue
        out.append((w, t, Path(r["path"]).read_text(encoding="utf-8", errors="replace"), f[6]))
    return out


def run_refused(since, jobs, offer):
    import bestof
    t0 = time.time()
    rows = refused_rows(since)
    items, why = [], {}
    for w, t, kept, reason in rows:
        seen = set()
        for mode in GRAFTS:
            g, n = graft(t, kept, mode)
            m = re.match(r"//! \S+ (\S+)", g)
            if n and m and g not in seen:
                seen.add(g)
                items.append((w, m.group(1), g))
                why[w] = reason
    res = judge_all(items, jobs)
    best = {}
    for it, r in zip(items, res):       # per row the closest compiling graft (aligned first)
        if r and r[0] in ("differ", "match"):
            k = (r[0] != "match", r[2] if r[2] >= 0 else 1 << 30, r[1])
            if it[0] not in best or k < best[it[0]][0]:
                best[it[0]] = (k, (it[0], r[0], r[1], r[3], it[2], r[2]))
    ok = [v for k, v in best.values()]
    print("refused %s: %d rows, %d grafts of %d rows, %d rows compile (%.1f s)" % (since, len(rows), len(items), len(why), len(ok), time.time() - t0))
    if offer and ok:
        print("refused: offered %d, kept %d" % (len(ok), bestof.offer(ok, "m2c")))
    return ok


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("--where", action="append", default=[])
    ap.add_argument("--list", help="file, one WHERE per line (first column)")
    ap.add_argument("--hack", action="store_true", help="the hack rows whose only honest.py reason is goto, or none (a #177 dummy of unused m2c helpers)")
    ap.add_argument("--rounds", type=int, default=8)
    ap.add_argument("--jobs", type=int, default=4)
    ap.add_argument("--offer", action="store_true", help="offer the improved rows to bestof (origin gototidy, guard on)")
    ap.add_argument("--out", help="TSV: where, status, words, aligned before/after, gotos before/after")
    ap.add_argument("--dump", help="dir: write each tidied text")
    ap.add_argument("--refused", metavar="SINCE", help="task 3: graft the kept draft's declarations on the m2c offers the guard refused since SINCE (ISO) and re-offer them (guard on)")
    ap.add_argument("--fresh", action="store_true", help="judge again (no verdict cache; after a header change)")
    a = ap.parse_args()
    FRESH[0] = a.fresh
    if a.refused:
        run_refused(a.refused, a.jobs, a.offer)
        return 0
    t0 = time.time()
    ws = list(a.where)
    if a.list:
        ws += [l.split("\t")[0] for l in Path(a.list).read_text().splitlines() if l.strip() and not l.startswith("where")]
    if a.hack:
        ws += hack_goto_rows()
    rows = load_rows(ws)
    print("gototidy: %d rows with gotos of %d (load %.1f s)" % (len(rows), len(ws), time.time() - t0))
    before = {w: (v, ngotos(t)) for w, s, t, v in rows}
    cur = tidy(rows, a.rounds, a.jobs)
    tot = {"rows": 0, "match": 0, "g0": 0, "g1": 0, "al": 0, "w": 0}
    lines = ["where\tstatus0\tstatus1\twords0\twords1\taligned0\taligned1\tgotos0\tgotos1"]
    offer = []
    for w, (t, v, g0) in cur.items():
        v0, _ = before[w]
        g1 = ngotos(t)
        tot["g0"] += g0
        tot["g1"] += g1
        lines.append("\t".join(map(str, (w, v0[0], v[0], v0[1], v[1], v0[2], v[2], g0, g1))))
        if g1 < g0 or v != v0:
            tot["rows"] += 1
            tot["al"] += (v[2] - v0[2]) if v[2] >= 0 and v0[2] >= 0 else 0
            tot["w"] += v[1] - v0[1]
            if v[0] == "match":
                tot["match"] += 1
            offer.append((w, v[0], v[1], v[3] if len(v) > 3 else 0, t, v[2]))
            if a.dump:
                Path(a.dump).mkdir(parents=True, exist_ok=True)
                Path(a.dump, w.replace(":", "_") + ".cpp").write_text(t)
    if a.out:
        Path(a.out).write_text("\n".join(lines) + "\n")
    print("gototidy: %d rows rewritten, %d now match, gotos %d -> %d, aligned %+d, words %+d (%.1f s)"
          % (tot["rows"], tot["match"], tot["g0"], tot["g1"], tot["al"], tot["w"], time.time() - t0))
    if a.offer and offer:
        import bestof
        n = bestof.offer(offer, "gototidy")
        print("gototidy: offered %d, kept %d" % (len(offer), n))
    return 0


if __name__ == "__main__":
    sys.exit(main())
