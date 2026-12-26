#!/usr/bin/env python3
"""regtrace.py - explain and fix register-only mismatches with the allocator trace (g6t849).

  regtrace.py explain WHERE                 the row's register map (ours -> game) and the traced colour decisions behind it
  regtrace.py census [--sample N]           classify the aligned-0 differ rows of the work scope -> cache/regtrace/census.tsv
  regtrace.py fix [--sample N | --rows F] [--jobs J] [--offer] [--cap C] [--kinds param|addr|all|all+param] [--guided]
      --guided (g6t1111): level-3 trace with move partners; only the rewrite kinds that can change the key that
      separates the swapped nodes (partners / refs / tie, docs/playbook/armcc_rules.md) are compiled
                                            ranked source rewrites per register-only row, each verified with the REAL compiler

The trace comes from the analysis copy (tools/g6/ratrace.py); every candidate is compiled and compared with the
real compiler, and kept rows go through bestof.judge + bestof.offer (guard on).  Rewrites are honest source edits:
declaration order, hoisting an initialised declaration, an alias local for a parameter.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv
import itertools
import os
import random
import re
import sys
import tempfile
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))
import ramdir
import ratrace                                              # noqa: E402

PASS_VERSION = 1     # passrecord.py: raise only when this tool can find something new (not for speed/log/disk fixes)

G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
OUT = G6 / "cache" / "regtrace"
BEST = G6 / "cache" / "sweep" / "best.tsv"
REG = re.compile(r"\b(r\d+|sb|sl|fp|ip|sp|lr|pc)\b")
RNUM = dict(sb=9, sl=10, fp=11, ip=12, sp=13, lr=14, pc=15)
CALLEE = set(range(4, 12))


def rnum(tok):
    return RNUM[tok] if tok in RNUM else int(tok[1:])


def rows(sample=None, seed=849, allrows=False):
    """the work-scope differ rows of best.tsv: aligned 0 (register-only candidates), or every aligned (allrows, g6t857)"""
    import workscope
    ws = workscope.work_set()
    out = [r for r in csv.DictReader(open(BEST), delimiter="\t")
           if r["status"] == "differ" and (allrows or r["aligned"] == "0") and r["where"] in ws and Path(r["path"]).exists()]
    if sample and sample < len(out):
        random.Random(seed).shuffle(out)
        out = sorted(out[:sample], key=lambda r: r["where"])
    return out


_cs = None


def dis(word_bytes, addr):
    global _cs
    import capstone
    if _cs is None:
        _cs = capstone.Cs(capstone.CS_ARCH_ARM, capstone.CS_MODE_ARM)
    for i in _cs.disasm(word_bytes, addr):
        return i.mnemonic, i.op_str
    return None, None


ALIGNED_SCREEN = [False]
GUIDED = [os.environ.get("REGTRACE_GUIDED", "") == "1"]     # g6t1111: --guided (level-3 trace, rule-filtered rewrites)
KINDS = [os.environ.get("REGTRACE_KINDS", "all+param")]     # g6t929: param = parameter wiring only, all = pre-g6t929 set


def judge_text(where, text, td, name):
    """(words, regmap or None, info) of a draft text with the real compiler: words = differing words,
    regmap = {our reg: game reg} when every differing word differs only in register fields"""
    import difftax
    import match
    src = Path(td) / (name + ".cpp")
    src.write_text(text, encoding="utf-8", newline="\n")
    obj = Path(td) / (name + ".o")
    ok, lg = match.compile_source(src, match.config.DEFAULT_CC, match.config.DEFAULT_FLAGS, obj)
    if not ok:
        return None, None, dict(error="compile")
    try:
        image, addr, main, code, relocs, thumb, tcode, found = difftax.pair(where, src, obj)
    except BaseException as e:          # noqa
        return None, None, dict(error="%s: %s" % (type(e).__name__, str(e)[:80]))
    offs = sorted(f[0] for f in found if f[1] == "diff" and isinstance(f[0], int))
    other = [f for f in found if f[1] == "diff" and not isinstance(f[0], int)]
    words = len(offs) + 1000 * len(other)
    info = dict(thumb=thumb, size=len(code), offs=offs, src=src, obj=obj)
    if ALIGNED_SCREEN[0]:       # g6t857: all-rows screening ranks by aligned first (the keep rule), words second
        import aligned
        try:
            info["aligned"] = aligned.distance(where, aligned.linked(image, addr, code, relocs, thumb)[0], thumb, relocs)
        except Exception:       # noqa
            info["aligned"] = -1
    if thumb or other or not offs:
        return words, None, info
    regmap, clash, pairs = {}, 0, []
    for off in offs:
        if off in relocs:
            return words, None, info
        m1, o1 = dis(code[off:off + 4], addr + off)
        m2, o2 = dis(tcode[off:off + 4], addr + off)
        if m1 is None or m1 != m2 or REG.sub("R", o1) != REG.sub("R", o2):
            return words, None, info
        for a, b in zip(REG.findall(o1), REG.findall(o2)):
            if a != b:
                pairs.append((rnum(a), rnum(b)))
                if regmap.setdefault(rnum(a), rnum(b)) != rnum(b):
                    clash += 1
    info["pairs"] = pairs
    info["consistent"] = clash == 0
    m, o = dis(code[0:4], addr)
    info["push"] = sorted(rnum(t) for t in REG.findall(o)) if m == "push" else []
    return words, regmap, info


def pick_func(funcs, info):
    """the traced function of the row: the only one, else the one whose callee-saved colours equal the pushed set"""
    if len(funcs) == 1:
        return funcs[0]
    want = set(info.get("push", [])) & CALLEE
    hit = [f for f in funcs if {d["colour"] for d in f["nodes"].values() if d["colour"] in CALLEE} == want]
    return hit[0] if len(hit) == 1 else None


def diagnose(f, regmap):
    """[(our reg, game reg, class, text)]: why each remapped register got its colour.
    tie = the node that holds the wanted register has the same Refs (worklist order decides: declaration/first-use order);
    refs = a node with other Refs is coloured first (use counts or loop depth must change); move = a copy preference;
    scratch = only r0-r3/r12 temporaries; free = the wanted register was free and a lower one was taken"""
    out = []
    prim = [n for n in f["order"] if not f["nodes"][n]["opp"]]
    pos = {n: i for i, n in enumerate(f["order"])}
    for a, b in sorted(regmap.items()):
        if a == b:
            continue
        if a not in CALLEE and b not in CALLEE:
            # g6t1114 (armcc_rules.md R5): scratch values take the LOWEST free r0-r3/r12 in colouring order, so a game
            # register ABOVE ours means one more live value in the game at that point (a named address used twice that
            # folds into [base,#off] later; or a parameter kept live into a later/tail call = a callee that takes it);
            # a swapped pair is evaluation order (commute / which load is named first); below = we hold one too many
            if regmap.get(b) == a:
                out.append((a, b, "scratch-swap", "two temporaries trade registers: evaluation order"))
            elif b > a and not (a == 12 or b == 14):
                out.append((a, b, "scratch-up", "game skips r%d: one more live value there (address temp / kept arg)" % a))
            else:
                out.append((a, b, "scratch-down", "game reuses a lower register: we keep a value live too long"))
            continue
        xs = [n for n in f["order"] if f["nodes"][n]["colour"] == a]
        if not xs:
            out.append((a, b, "none", "no traced node has r%d" % a))
            continue
        x = next((n for n in xs if n in prim), xs[0])
        dx = f["nodes"][x]
        blockers = [(o, k) for r, o, k in dx["marks"] if r == b and o >= ratrace.FIRST_VIRTUAL]
        if blockers:
            y, kind = blockers[0]
            dy = f["nodes"].get(y, dict(refs=-1))
            cls = "move" if "move" in kind else _key_class(dx, dy)
            out.append((a, b, cls, "n%d (refs %d, #%d) got r%d; r%d was held by n%d (refs %d, #%d, %s)" % (
                x, dx["refs"], pos[x], a, b, y, dy["refs"], pos.get(y, -1), kind)))
            continue
        ys = [n for n in f["order"] if f["nodes"][n]["colour"] == b and n in prim]
        if ys:
            dy = f["nodes"][ys[0]]
            cls = _key_class(dx, dy)
            out.append((a, b, cls, "n%d (refs %d, #%d) took free r%d; game wants r%d, ours gives that to n%d (refs %d, #%d)" % (
                x, dx["refs"], pos[x], a, b, ys[0], dy["refs"], pos[ys[0]])))
        else:
            out.append((a, b, "free", "n%d (refs %d, #%d) took r%d with r%d free" % (x, dx["refs"], pos[x], a, b)))
    return out


def _key_class(dx, dy):
    """g6t1111: which key of the colour order separates two call-crossing nodes (armcc_rules.md R2): partners (number
    of move partners, level-3 trace only), refs, else tie (node number = creation order)"""
    mx, my = dx.get("moves"), dy.get("moves")
    if mx is not None and my is not None and len(mx) != len(my):
        return "partners"
    return "tie" if dy.get("refs") == dx.get("refs") else "refs"


# g6t1111 --guided: the rewrite kinds that can change the separating key (armcc_rules.md R3); other classes keep all
GUIDE = {
    "partners": ("param", "alias", "localalias", "chainsplit", "addrtemp"),
    "refs": ("chainsplit", "commute", "paramsub", "hoist", "addrtemp", "localalias"),
    "tie": ("alias", "localalias", "declorder", "hoist"),
    "scratch": ("param", "chainsplit", "addrtemp", "commute", "alias"),     # an alias adds a move partner
    # g6t1114: the scratch split (armcc_rules.md R5)
    "scratch-up": ("addrtemp", "param", "chainsplit", "alias"),
    "scratch-swap": ("commute", "declorder", "hoist", "localalias", "param", "chainsplit", "addrtemp"),
    "scratch-down": ("param", "chainsplit", "commute", "hoist", "addrtemp", "alias"),
}


def guided(cands, diag):
    """the candidates whose kind can move the diagnosed key; unknown classes (free, move, none) keep every candidate"""
    cl = {d[2] for d in diag}
    if not cl or not cl <= set(GUIDE):
        return cands
    pre = tuple(k for c in cl for k in GUIDE[c])
    return [(k, t) for k, t in cands if k.startswith(pre)]


def row_class(diag):
    cl = {d[2] for d in diag}
    for c in ("partners", "refs", "tie", "move", "free", "scratch-up", "scratch-swap", "scratch-down", "scratch", "none"):
        if c in cl:
            return c if len(cl) == 1 else c + "+"
    return "none"


# ---------------------------------------------------------------- rewrites

DECL = re.compile(r"^[ \t]+(?:(?:const|unsigned|signed|struct|volatile)\s+)*[A-Za-z_][\w:]*(?:\s*<[^;=(){}]*>)?[\s\*&]+(?:const\s+)?[A-Za-z_]\w*\s*(?:\[\w*\])*;[ \t]*$")
INIT = re.compile(r"^([ \t]+)((?:(?:const|unsigned|signed|struct)\s+)*[A-Za-z_][\w:]*[\s\*]+)([A-Za-z_]\w*)\s*=\s*([^;{}]+);[ \t]*$")
NOTTYPE = {"return", "goto", "else", "delete", "new", "case", "throw", "using", "typedef"}
# g6t857: a binary operation between two simple operands, bounded so that swapping cannot change precedence:
# opened by ( = , return or [ and closed by ) ; , or ]
_ATOM = r"(?:[A-Za-z_]\w*(?:(?:->|\.)\w+|\[\w+\])*|0x[0-9A-Fa-f]+[uU]?|\d+[uU]?)"
COMMUTE = re.compile(r"((?:\(|\[|[^=!<>]=|,|\breturn)\s*)(%s) (==|!=|\+|\*|&|\||\^|<|>|<=|>=) (%s)(\s*(?:\)|;|,|\]))" % (_ATOM, _ATOM))
FLIP = {"<": ">", ">": "<", "<=": ">=", ">=": "<="}
BINOPS = re.compile(r" (<<=|>>=|\+=|-=|\*=|/=|&=|\|=|\^=|<<|>>|<=|>=|==|!=|&&|\|\||[-+*/%<>&|^?:=]) ")
SWAPOK = {"==", "!=", "+", "*", "&", "|", "^", "<", ">", "<=", ">="}


def _depth0(s):
    """[(start, end, op)] of the ' op ' binary operators of S outside brackets, or None when S holds a depth-0 comma"""
    out, d = [], 0
    for i, ch in enumerate(s):
        if ch in "([{":
            d += 1
        elif ch in ")]}":
            d -= 1
        elif ch == "," and d == 0:
            return None
    for m in BINOPS.finditer(s):
        dd = 0
        for ch in s[:m.start()]:
            dd += ch in "([{"
            dd -= ch in ")]}"
        if dd == 0:
            out.append((m.start(), m.end(), m.group(1)))
    return out


def commute_sites(line):
    """g6t857: [(start, end, swapped)] of LINE: each bracket group or statement expression (after '= ', 'return ')
    whose only depth-0 operator is one commutative/comparison operator, operands swapped (comparisons flipped);
    MULT_HI/MULTU_HI(a, b) -> (b, a). Operands may be any balanced text (M2C_FIELD(..), casts)."""
    spans = []
    stack = []
    for i, ch in enumerate(line):
        if ch == "(":
            stack.append(i)
        elif ch == ")" and stack:
            spans.append((stack.pop() + 1, i))
    m = re.search(r"(?:[^=!<>+\-*/%&|^]= |\breturn )(.*);\s*$", line)
    if m:
        spans.append((m.start(1), m.end(1)))
    out = []
    for a, b in spans:
        inner = line[a:b]
        ops = _depth0(inner)
        if ops is None:
            pre = line[:a - 1]
            if re.search(r"\bMULTU?_HI\s*$", pre):
                d, cut = 0, None
                for j, ch in enumerate(inner):
                    d += ch in "([{"
                    d -= ch in ")]}"
                    if ch == "," and d == 0:
                        cut = j if cut is None else -1
                if cut not in (None, -1):
                    out.append((a, b, inner[cut + 1:].strip() + ", " + inner[:cut].strip()))
            continue
        if len(ops) != 1 or ops[0][2] not in SWAPOK:
            continue
        s, e, op = ops[0]
        l, r = inner[:s].strip(), inner[e:].strip()
        if not l or not r or l.startswith("(") and l.endswith(")") and _castlike(l):
            continue
        lead = inner[:len(inner) - len(inner.lstrip())]
        out.append((a, b, "%s%s %s %s" % (lead, r, FLIP.get(op, op), l)))
    return out


def _castlike(t):
    return re.fullmatch(r"\((?:const |unsigned |signed )*\w+\s*\**\)", t) is not None


def col0_blocks(lines):
    """[(head, open, end)] of the column-0 functions: head = first line of the signature (it may take several),
    open = the line whose "{" starts the body; classes, namespaces and prototypes are not functions"""
    code = lambda l: re.sub(r"//.*|/\*.*?\*/|\"(?:\\.|[^\"\\])*\"|'(?:\\.|[^'\\])*'", "", l).rstrip()
    out, i, n = [], 0, len(lines)
    while i < n:
        l, head, o = lines[i], None, None
        if l.rstrip() == "{":
            head, o = max(0, i - 1), i
        elif l[:1] not in ("", " ", "\t", "#", "/", "}", "{") and "(" in l and not l.startswith(
                ("struct", "class", "namespace", "union", "enum", "typedef", "extern \"C\" {")):
            par = 0
            for j in range(i, min(n, i + 12)):
                c = code(lines[j])
                par += c.count("(") - c.count(")")
                if par <= 0 and (c.endswith("{") or (c.endswith("}") and "{" in c)):
                    head, o = i, j
                    break
                if par <= 0 and c.endswith(";"):
                    break
        if o is None:
            i += 1
            continue
        depth, end = 0, None
        for j in range(o, n):
            c = code(lines[j])
            depth += c.count("{") - c.count("}")
            if depth <= 0 and "}" in c:     # g6t1223: brace-match (the closing brace need not be at column 0)
                end = j
                break
        if end is None:
            break
        out.append((head, o, end))
        i = end + 1
    return out


def body_span(text, sym):
    """(start, end) line indexes of the body of the target function: the column-0 function whose signature has the
    symbol's name, else the last one in the file"""
    lines = text.split("\n")
    blocks = col0_blocks(lines)
    if not blocks:
        return None
    plain = re.sub(r"^.*::", "", sym)
    for h, s, e in blocks:
        if re.search(r"\b%s\s*\(" % re.escape(plain), " ".join(lines[max(0, min(h, s - 3)):s + 1])):
            return s, e
    return blocks[-1][1:]


def is_decl(line):
    if not DECL.match(line):
        return False
    return line.split()[0] not in NOTTYPE


def candidates(text, sym, cap=80, seed=0):
    """[(kind, text)] ranked source rewrites of the target function that renumber or re-weight its virtual registers"""
    span = body_span(text, sym)
    if not span:
        return []
    lines = text.split("\n")
    s, e = span
    k = s + 1
    while k < e and is_decl(lines[k]):
        k += 1
    decls = lines[s + 1:k]
    out, seen = [], {text}

    def add(kind, new_lines):
        t = "\n".join(new_lines)
        if t not in seen:
            seen.add(t)
            out.append((kind, t))

    n = len(decls)
    if n >= 2:
        if n <= 4:
            perms = list(itertools.permutations(range(n)))[1:]
        else:
            perms = [tuple(reversed(range(n)))]
            for i in range(n):
                for j in range(i + 1, n):
                    p = list(range(n))
                    p[i], p[j] = p[j], p[i]
                    perms.append(tuple(p))
            for i in range(n):          # move one declaration first / last
                p = list(range(n))
                p.insert(0, p.pop(i))
                perms.append(tuple(p))
                p = list(range(n))
                p.append(p.pop(i))
                perms.append(tuple(p))
        for p in perms:
            add("declorder", lines[:s + 1] + [decls[i] for i in p] + lines[k:])
    # hoist an initialised declaration of the top block level: T x = e;  ->  T x; ... x = e;
    inits = []
    indent0 = None
    for i in range(k, e):
        m = INIT.match(lines[i])
        if m and m.group(2).split()[0] not in NOTTYPE and "const" not in m.group(2):
            if indent0 is None:
                indent0 = len(m.group(1))
            if len(m.group(1)) == indent0:
                inits.append((i, m))
    def hoist(sel, rev=False):
        new = list(lines)
        top = []
        for i, m in sel:
            new[i] = "%s%s = %s;" % (m.group(1), m.group(3), m.group(4))
            top.append("%s%s%s;" % (m.group(1), m.group(2), m.group(3)))
        if rev:
            top.reverse()
        return new[:k] + top + new[k:]
    for it in inits[:12]:
        add("hoist1", hoist([it]))
    if len(inits) >= 2:
        add("hoistall", hoist(inits))
        add("hoistall-rev", hoist(inits, True))
        for a, b in itertools.combinations(inits[:6], 2):
            add("hoist2", hoist([b, a]))
    # an alias local for a parameter: T p_ = p; and the body uses p_
    head = " ".join(lines[max(0, s - 3):s + 1]).rstrip().rstrip("{")
    pm = re.search(r"\(([^()]*)\)\s*(?:const)?\s*$", head)
    pars = []
    if pm:
        for par in pm.group(1).split(","):
            m = re.match(r"\s*((?:(?:const|unsigned|signed|struct)\s+)*[A-Za-z_][\w:]*[\s\*]+)([A-Za-z_]\w*)\s*$", par)
            if not m or "const" in m.group(1):
                continue
            ty, nm = m.group(1).strip(), m.group(2)
            body = lines[k:e]
            if not any(re.search(r"\b%s\b" % nm, b) for b in body):
                continue
            alias = nm + "_l"
            nb = [re.sub(r"\b%s\b" % re.escape(nm), alias, b) for b in body]
            add("alias", lines[:k] + ["  %s %s = %s;" % (ty, alias, nm)] + nb + lines[e:])
            pars.append((ty, nm, alias))
    for sel in list(itertools.permutations(pars[:4], 2)) + ([tuple(pars), tuple(reversed(pars))] if len(pars) > 2 else []):
        nb = lines[k:e]
        for ty, nm, alias in sel:
            nb = [re.sub(r"\b%s\b" % re.escape(nm), alias, b) for b in nb]
        if not any(re.search(r"\b%s\b" % re.escape(al), text) for _, _, al in sel):   # g6t8106: declared twice
            add("alias2", lines[:k] + ["  %s %s = %s;" % (ty, alias, nm) for ty, nm, alias in sel] + nb + lines[e:])
    # a second local that takes over a local after its first assignment: v = e;  ->  v = e; T v_l = v; (later uses read v_l)
    for d in decls[:10]:
        m = re.match(r"^([ \t]+)(.*?[\s\*])([A-Za-z_]\w*);[ \t]*$", d)
        if not m or "[" in d:
            continue
        ty, nm = m.group(2).strip(), m.group(3)
        first = next((i for i in range(k, e) if re.match(r"^%s%s = [^;]*;[ \t]*$" % (re.escape(m.group(1)), re.escape(nm)), lines[i])), None)
        if first is None:
            continue
        rest = lines[first + 1:e]
        if not any(re.search(r"\b%s\b" % re.escape(nm), b) for b in rest) or any(re.search(r"\b%s\s*(=[^=]|\+\+|--|[-+*/|&^]=)|&%s\b" % (re.escape(nm), re.escape(nm)), b) for b in rest):
            continue
        alias = nm + "_l"
        nb = [re.sub(r"\b%s\b" % re.escape(nm), alias, b) for b in rest]
        add("localalias", lines[:first + 1] + ["%s%s %s = %s;" % (m.group(1), ty, alias, nm)] + nb + lines[e:])
    # g6t857: commute one binary operation (a == b -> b == a, a < b -> b > a, a * b -> b * a): the operand order
    # decides which temporary armcc evaluates first, i.e. which of r0-r3/r12 it gets (the scratch class)
    sites = []
    for i in range(k, e):
        if lines[i].lstrip().startswith(("for ", "for(")):
            continue
        for a, b, t in commute_sites(lines[i]):
            sites.append((i, a, b, t))
    for i, a, b, t in sites[:24]:
        new = list(lines)
        new[i] = lines[i][:a] + t + lines[i][b:]
        add("commute", new)
    order = dict(alias=0, declorder=1, localalias=1, alias2=2, hoist1=3, hoistall=3, commute=2)
    out.sort(key=lambda c: order.get(c[0].split("-")[0], 3))
    if "param" in KINDS[0] or "addr" in KINDS[0]:
        # g6t929: parameter wiring first (cheap, and the commonest cause of r0-r3 diffs), then the reads of a chain in
        # named locals, then addrtemp's stores through a named address (g6t762: the value takes the next scratch register)
        pc = (param_candidates(text, sym) + chain_candidates(text, sym)) if "param" in KINDS[0] else []
        try:
            import addrtemp
            pc += [("addrtemp-" + lb, ct) for lb, ct in addrtemp.variants(text)[:16]]
        except Exception:       # noqa
            pass
        pc = [(kd, ct) for kd, ct in pc if ct not in seen]
        out = pc + ([] if KINDS[0] in ("param", "addr") else out)
    return out[:cap]


def _paren_span(s, at):
    """(open, close) indexes of the bracket pair that opens at s[at] == '(' (None when unbalanced)"""
    d = 0
    for i in range(at, len(s)):
        if s[i] == "(":
            d += 1
        elif s[i] == ")":
            d -= 1
            if d == 0:
                return at, i
    return None


def _split_params(s):
    out, d, cur = [], 0, ""
    for ch in s:
        if ch in "(<[":
            d += 1
        elif ch in ")>]":
            d -= 1
        if ch == "," and d == 0:
            out.append(cur.strip())
            cur = ""
        else:
            cur += ch
    if cur.strip():
        out.append(cur.strip())
    return out


PARAM_NAME = re.compile(r"^(.*?[\s\*&])([A-Za-z_]\w*)$", re.S)
BASIC = {"int", "char", "short", "long", "float", "double", "void", "bool", "unsigned", "signed", "const"}


def param_sites(text, sym):
    """g6t929: the parameter list of the target function: (lines, head_start, body_open, joined head, (open, close), params)
    where params = [(type text, name or None)]; None when the head cannot be parsed (function-pointer parameters, ...)"""
    span = body_span(text, sym)
    if not span:
        return None
    lines = text.split("\n")
    s, e = span
    plain = re.sub(r"^.*::", "", sym)
    pat = re.compile(r"\b%s\s*\(" % re.escape(plain))
    h = next((i for i in range(s, max(-1, s - 7), -1) if pat.search(lines[i])), None)
    if h is None:
        return None
    head = " ".join(l.strip() for l in lines[h:s + 1])
    m = pat.search(head)
    ps = _paren_span(head, m.end() - 1)
    if not ps:
        return None
    inner = head[ps[0] + 1:ps[1]].strip()
    params = []
    if inner and inner != "void":
        for q in _split_params(inner):
            if "(" in q or "=" in q or q == "...":
                return None
            pm = PARAM_NAME.match(q)
            if pm and pm.group(2) not in BASIC and not re.fullmatch(r"\w+", q):
                params.append((pm.group(1).strip(), pm.group(2)))
            else:
                params.append((q, None))
    return lines, h, s, head, ps, params


def param_candidates(text, sym, cap=40):
    """g6t929: [(kind, text)] rewrites of the target's parameter wiring.  A register-only diff whose registers are the
    incoming argument registers (ours reads r1 where the game reads r0, before either is written) is no allocator choice:
    the draft has the parameter in another position, or uses another parameter at that site.
      paramperm   the same parameters in another order (arity kept; prototypes of the symbol in the file follow)
      paramsub    one use of a parameter replaced by another parameter of the same type
      paramshift  one unused int parameter inserted (the game leaves a lower argument register unread)"""
    got = param_sites(text, sym)
    if not got:
        return []
    lines, h, s, head, ps, params = got
    e = body_span(text, sym)[1]
    plain = re.sub(r"^.*::", "", sym)
    pat = re.compile(r"\b%s\s*\(" % re.escape(plain))
    out = []

    def with_params(new):
        txt = ", ".join((t + " " + n) if n else t for t, n in new) if new else "void"
        nl = list(lines)
        nl[h:s + 1] = [head[:ps[0] + 1] + txt + head[ps[1]:]]
        for i in range(h):          # prototypes of the same symbol follow the definition
            m = pat.search(nl[i])
            if m and nl[i].rstrip().endswith(";"):
                q = _paren_span(nl[i], m.end() - 1)
                if q:
                    nl[i] = nl[i][:q[0] + 1] + txt + nl[i][q[1]:]
        return "\n".join(nl)

    n = len(params)
    if 2 <= n <= 4:
        for p in list(itertools.permutations(range(n)))[1:]:
            out.append(("paramperm", with_params([params[i] for i in p])))
    names = [nm for _, nm in params if nm]
    if n >= 2:
        body = lines[s + 1:e]
        sites = 0
        for a_t, a in params:
            if not a:
                continue
            for b_t, b in params:
                if not b or b == a or a_t != b_t:
                    continue
                for bi, bl in enumerate(body):
                    for m in re.finditer(r"\b%s\b" % re.escape(a), bl):
                        if sites >= 24:
                            break
                        sites += 1
                        nb = list(body)
                        nb[bi] = bl[:m.start()] + b + bl[m.end():]
                        out.append(("paramsub", "\n".join(lines[:s + 1] + nb + lines[e:])))
    if 1 <= n <= 3:
        pad = "unused_g6"
        live = None
        mw = re.search(r"^//! (\S+) %s\s*$" % re.escape(sym), text, re.M)
        if mw and os.environ.get("G6_SHIFTGUARD", "1") != "0":
            import regfix       # g6t1026: no filler on a register the game reads (every later argument one register off)
            live = regfix.entry_reads(mw.group(1))
        if pad not in names:
            for at in range(n):
                if live and "r%d" % at in live:
                    continue
                new = list(params)
                new.insert(at, ("int", pad))
                out.append(("paramshift", with_params(new)))
    return out[:cap]



GH_LOAD = re.compile(r"\*\(((?:const |unsigned |signed |struct )*\w+)\s*(\*+)\)\(")
M2_LOAD = re.compile(r"\bM2C_FIELD\(")
CALLISH = re.compile(r"\b([A-Za-z_]\w*)\s*\(")
NOCALL = {"M2C_FIELD", "M2C_BITWISE", "sizeof", "if", "while", "for", "switch", "return"}


CALL = re.compile(r"\b([A-Za-z_]\w*)\s*\(")
NOTCALL = {"if", "while", "for", "switch", "return", "sizeof", "do", "M2C_FIELD"}


def argpass_candidates(text, sym, reg, cap=4):
    """g6t1117 (g6t1114 0x0039678C f() -> f(arg0) matched): a scratch-up row whose game leaves incoming-argument register
    rREG unused keeps parameter REG live into a later call: append that parameter to a call that passes exactly REG
    arguments (its in-file prototype gains the parameter's type).  -> [(kind, text)]"""
    got = param_sites(text, sym)
    if not got or not 0 <= reg <= 3:
        return []
    lines, h, s, head, ps, params = got
    if reg >= len(params) or not params[reg][1]:
        return []
    ptype, pname = params[reg]
    e = body_span(text, sym)[1]
    plain = re.sub(r"^.*::", "", sym)
    out = []
    for i in range(s + 1, e):
        for m in CALL.finditer(lines[i]):
            fn = m.group(1)
            if fn in NOTCALL or fn == plain or len(out) >= cap:
                continue
            q = _paren_span(lines[i], m.end() - 1)
            if not q:
                continue
            inner = lines[i][q[0] + 1:q[1]].strip()
            args = _split_params(inner) if inner else []
            if len(args) != reg or pname in args:
                continue
            # the callee's prototype in this file: one declaration line with REG parameters
            decl = [j for j in range(h) if re.search(r"\b%s\s*\(" % re.escape(fn), lines[j]) and lines[j].rstrip().endswith(";")]
            if len(decl) != 1:
                continue
            dl = lines[decl[0]]
            dm = re.search(r"\b%s\s*\(" % re.escape(fn), dl)
            dq = _paren_span(dl, dm.end() - 1)
            dinner = dl[dq[0] + 1:dq[1]].strip() if dq else None
            if dinner is None or "..." in dinner:
                continue
            dargs = [] if dinner in ("", "void") else _split_params(dinner)
            if len(dargs) != reg:
                continue
            nl = list(lines)
            nl[decl[0]] = dl[:dq[0] + 1] + ", ".join(dargs + [ptype]) + dl[dq[1]:]
            nl[i] = lines[i][:q[0] + 1] + ", ".join(args + [pname]) + lines[i][q[1]:]
            out.append(("argpass", "\n".join(nl)))
    return out


def load_spans(line):
    """[(start, end, value type)] of the memory reads written in a line: Ghidra's *(T *)(base + off) and m2c's
    M2C_FIELD(base, T *, off); end is the index after the closing bracket"""
    out = []
    for m in GH_LOAD.finditer(line):
        ps = _paren_span(line, m.end() - 1)
        if ps:
            out.append((m.start(), ps[1] + 1, (m.group(1) + " " + m.group(2)[1:]).strip()))
    for m in M2_LOAD.finditer(line):
        ps = _paren_span(line, m.end() - 1)
        if not ps:
            continue
        args = _split_params(line[ps[0] + 1:ps[1]])
        if len(args) == 3 and args[1].rstrip().endswith("*"):
            out.append((m.start(), ps[1] + 1, args[1].rstrip()[:-1].strip()))
    return sorted(out)


def split_chain(line, tag, only_first=False):
    """g6t929: a statement whose address is a chain of reads (p->a->b->c = v) with every inner read in a named local:
    { T c0 = p->a; T c1 = c0->b; c1->c = v; }.  armcc numbers a named local before the temporaries of the statement,
    so the value temporary (mov rN, #K) takes the next free scratch register instead of the pointer's old one.
    None when the line has no nested read or the reads cannot be hoisted in front of the statement safely."""
    body = line.strip()
    if not body.endswith(";") or body.startswith(("for ", "for(", "while", "do ", "case ", "goto ", "else", "}", "{", "if ", "if(")):
        return None
    if "&&" in body or "||" in body or "?" in body or body.count(";") != 1:
        return None
    indent = line[:len(line) - len(line.lstrip())]
    decl = INIT.match(line) is not None
    pre, cur, n = [], line, 0
    while True:
        spans = load_spans(cur)
        inner = [a for a in spans if any(b[0] <= a[0] and a[1] <= b[1] and b != a for b in spans)
                 and not any(a[0] <= c[0] and c[1] <= a[1] and c != a for c in spans)]
        if not inner:
            break
        a, b, ty = inner[0]
        if not ty or ty == "void":
            return None
        calls = [m for m in CALLISH.finditer(cur) if m.group(1) not in NOCALL and m.group(1) not in BASIC]
        if len(calls) > 1:
            return None
        if calls:
            cs = _paren_span(cur, calls[0].end() - 1)
            if not cs or not (cs[0] < a and b <= cs[1] + 1):
                return None
        nm = "c%s_%d" % (tag, n)
        pre.append("%s %s = %s;" % (ty, nm, cur[a:b]))
        cur = cur[:a] + nm + cur[b:]
        n += 1
        if only_first:
            break
    if not pre:
        return None
    if decl:
        return "\n".join([indent + q for q in pre] + [cur])
    return indent + "{ " + " ".join(pre) + " " + cur.strip() + " }"


def chain_candidates(text, sym, cap=16):
    """g6t929: [(kind, text)]: chainsplit-all (every statement with a nested read), chainsplit (one statement),
    chainsplit1 (only the innermost read of one statement)"""
    span = body_span(text, sym)
    if not span:
        return []
    lines = text.split("\n")
    s, e = span
    hits = []
    for i in range(s + 1, e):
        prev = lines[i - 1].rstrip()
        if prev.endswith(")") or prev.endswith("else"):       # the unbraced body of an if / else / loop
            continue
        full = split_chain(lines[i], str(i - s))
        if full:
            hits.append((i, full, split_chain(lines[i], str(i - s), True)))
    out = []
    if len(hits) > 1:
        new = list(lines)
        for i, full, _ in hits:
            new[i] = full
        out.append(("chainsplit-all", "\n".join(new)))
    for i, full, first in hits[:10]:
        new = list(lines)
        new[i] = full
        out.append(("chainsplit", "\n".join(new)))
        if first and first != full:
            new = list(lines)
            new[i] = first
            out.append(("chainsplit1", "\n".join(new)))
    return out[:cap]



DEAD_DECL = re.compile(r"^[ \t]+[\w:]+(?:[ \t]+|[ \t]*\*+[ \t]*)((?:temp|var)_\w+);[ \t]*\n", re.M)


def drop_unused_decls(text):
    """g6t1189: a rewrite that removes every use of an m2c local leaves its declaration; armcc #177 then reads the
    byte-equal draft as a 'dummy' hack"""
    return DEAD_DECL.sub(lambda m: m.group(0) if len(re.findall(r"\b%s\b" % m.group(1), text)) > 1 else "", text)


def drop_dead_hacks(got):
    """re-judge the 'hack' entries whose unused locals can be deleted; a clean match replaces the hack entry"""
    redo = []
    for g in got:
        if g and g[1] == "hack":
            t = drop_unused_decls(g[4])
            m = re.match(r"//! \S+ (\S+)", t)
            if t != g[4] and m:
                redo.append((g[0], m.group(1), t))
    if not redo:
        return got
    import bestof
    fixed = {r[0]: r for r in bestof.judge(redo, "g6t1189") if r and r[1] == "match"}
    return [fixed.get(g[0], g) if g and g[1] == "hack" else g for g in got]


def tidy_hacks(got, jobs=4):
    """g6t929: a byte-equal winner whose draft still has gotos is judged 'hack' and bestof never keeps it over an honest
    row (hack_over_honest), so 12 of 38 sample matches were dropped silently.  Those texts go through gototidy (each
    step must stay byte-equal); a text that ends without a trick is judged 'match' and replaces the hack entry."""
    got = drop_dead_hacks(got)
    import gototidy
    hk = [g for g in got if g and g[1] == "hack" and gototidy.ngotos(g[4])]
    if not hk:
        return got
    rows = []
    for g in hk:
        m = re.match(r"//! \S+ (\S+)", g[4])
        if m:
            rows.append((g[0], m.group(1), g[4], ("hack", int(g[2] or 0), 0)))
    cur = gototidy.tidy(rows, 8, jobs, log=lambda s: None)
    sym = {w: s for w, s, _, _ in rows}
    redo = [(w, sym[w], txt) for w, (txt, v, g0) in cur.items() if v[0] == "match"]
    import bestof
    fixed = {r[0]: r for r in bestof.judge(redo, "g6t929") if r and r[1] == "match"} if redo else {}
    print("tidy_hacks: %d hack winners with gotos, %d now match" % (len(hk), len(fixed)))
    return [fixed.get(g[0], g) if g else g for g in got]



def offer_reasons(items, got):
    """g6t1117 (g6t1114 printed only 'kept 0'): one line per judged draft: its both-games verdict against the kept row
    and the keep rule's reason when it would not be kept"""
    import bestof
    out = []
    for it, g in zip(items, got):
        where = it[0]
        if not g:
            out.append("  %s: no verdict (compile error or symbol missing in a game)" % where)
            continue
        al = bestof.ALIGNED.get((g[0], bestof._key(g[4])))
        old = bestof.get(g[0])
        head = "  %s: %s words %s aligned %s vs kept %s" % (g[0], g[1], g[2], al, old and "%s/%s/%s" % (old.get("status"), old.get("diffs"), old.get("aligned")))
        if g[1] == "hack":
            why = "hack: %s left after gototidy" % (",".join(sorted(text_tricks(g[4]))) or "dummy/flags")
        elif old is None:
            why = "no kept row"
        elif bestof.keeps(old, "regtrace", g[1], g[2], al):
            why = "keepable (offer runs the guards)"
        else:
            why = bestof._why_not(old, "regtrace", g[1], g[2], al)
        out.append(head + ": " + why)
    return out


def text_tricks(text):
    """g6t1117: the honest.py source tricks of a draft (goto, vtable, ...): a byte-equal draft with one is judged 'hack'"""
    import tempfile as _tf
    import honest
    with _tf.TemporaryDirectory(dir=ramdir.tmp(), prefix="regtrace-tr-") as td:
        src = Path(td) / "draft.cpp"
        src.write_text(text, encoding="utf-8", newline="\n")
        try:
            return set(honest.reasons(src)) - {"dummy", "flags"}
        except Exception:       # noqa
            return set()


def header_sym(text, where):
    m = re.search(r"^//! *(0x[0-9A-Fa-f]+|\w+:0x[0-9A-Fa-f]+)\s+(\S+)", text, re.M)
    for m in re.finditer(r"^//! *(\S+)\s+(\S+)", text, re.M):
        if m.group(1).lower() == where.lower():
            return m.group(2)
    return m.group(2) if m else None


def work(job):
    """one row: classify, trace, diagnose, and (fix mode) try the rewrites with the real compiler"""
    where, path, do_fix, cap = job
    t0 = time.time()
    res = dict(where=where, base="", regonly=0, consistent="", cls="", diag="", ncand=0, best="", kind="", secs="", text=None, cpu="", won=[], al0="", al1="", hacks=[])
    dg = None
    # g6t1117: the judge keeps by aligned first, so every fix screen measures aligned (g6t1114's guided screen ranked
    # by words only: 0x0033016C 'won' words 6->5 while aligned rose 0->3, and the offer refused it)
    ALIGNED_SCREEN[0] = bool(do_fix)
    try:
        text = Path(path).read_text()
        sym = header_sym(text, where)
        tmp = G6 / "tmp"
        with tempfile.TemporaryDirectory(dir=str(tmp), prefix="regtrace-") as td:
            words, regmap, info = judge_text(where, text, td, "base")
            res["base"] = "" if words is None else words
            anyrow = do_fix == "any"        # g6t857: every work row (aligned > 0 too); the trace only labels regonly rows
            base_al = info.get("aligned", 0) if do_fix else 0
            if do_fix and (base_al is None or base_al < 0):
                res["cls"] = "no-aligned"
                return res
            if words is None or (regmap is None and not anyrow):
                res["cls"] = info.get("error") or ("thumb" if info.get("thumb") else "not-regonly")
                return res
            if regmap is None:
                res["cls"] = "thumb" if info.get("thumb") else "not-regonly"
            else:
                res["regonly"] = 1
                res["consistent"] = int(info["consistent"])
                f = None
                if ratrace.trace_exe(1).exists():           # batch jobs: no trace copy there, rewrites need none
                    ok, tr = ratrace.run(info["src"], Path(td) / "trace.o", 3 if GUIDED[0] else 1)
                    f = pick_func(ratrace.parse(tr), info) if ok else None
                if f is None:
                    res["cls"] = "no-trace"
                else:
                    dg = diagnose(f, regmap)
                    res["cls"] = row_class(dg)
                    res["diag"] = " | ".join("r%d->r%d %s: %s" % d for d in dg)[:600]
            if do_fix and sym and words:
                best = ((base_al, words), None, None)
                won = []
                res["al0"] = base_al
                cands = candidates(text, sym, cap)
                if GUIDED[0] and dg is not None:
                    cands = guided(cands, dg)
                if dg is not None:      # g6t1117: a skipped incoming-arg register = the parameter goes on to a call
                    for d in dg:
                        if d[2] == "scratch-up" and d[0] <= 3:
                            cands = argpass_candidates(text, sym, d[0]) + cands
                res["ncand"] = len(cands)
                tricky = bool(text_tricks(text))      # g6t1117: a byte-equal draft with goto/vtable is 'hack' and never kept
                hacks = []
                for i, (kind, ct) in enumerate(cands):
                    w, _, ci = judge_text(where, ct, td, "c%d" % i)
                    al = ci.get("aligned", 0)
                    if w == 0 and tricky and al is not None and 0 <= al <= base_al:
                        hacks.append((al, w, kind, ct, ci.get("size", 0)))
                        continue        # the offer tries gototidy on it; the screen goes on for an honest closer draft
                    # aligned may not rise (a rewrite that buys words with aligned is refused by the keep rule anyway)
                    if w is None or al is None or al < 0 or al > base_al or (al, w) >= (base_al, words):
                        continue
                    if anyrow and kind.startswith("param") and w > words:
                        continue        # g6t929: in a far draft a parameter rewrite that buys aligned with words is no wiring fix
                    won.append((al, w, kind, ct, ci.get("size", 0)))
                    if (al, w) < best[0]:
                        best = ((al, w), kind, ct)
                        if w == 0:
                            break
                if best[1]:
                    res.update(best=best[0][1], al1=best[0][0], kind=best[1], text=best[2])
                # each helpful rewrite separately (offer_close judges the closest few with aligned under the keep rule)
                res["won"] = [("match" if w == 0 else "differ", w, sz, ct) for al, w, kind, ct, sz in sorted(won, key=lambda x: x[:2])[:3]]
                res["hacks"] = [ct for al, w, kind, ct, sz in hacks[:1]]
                if hacks and not best[1]:
                    res["kind"] = "hack:" + hacks[0][2]
    except BaseException as e:      # noqa
        res["cls"] = "error:%s:%s" % (type(e).__name__, str(e)[:80])
    res["secs"] = "%.2f" % (time.time() - t0)
    tm = os.times()
    res["cpu"] = "%.2f" % (tm[0] + tm[1] + tm[2] + tm[3])
    return res


def all_errors(res):
    """g6t1206: the first error text when EVERY row of a run errored (the class summary hid it), else ''"""
    if res and all(r["cls"].startswith("error:") for r in res):
        return res[0]["cls"]
    return ""


COLS = ["where", "base", "regonly", "consistent", "cls", "ncand", "best", "kind", "secs", "al0", "al1", "diag"]


def run_pool(jobs, njobs):
    import poolsize
    try:
        cap = poolsize.workers(300, items=len(jobs))
        njobs = cap if njobs <= 0 else min(njobs, cap)          # --jobs 0 (batch jobs): the sized pool
    except Exception:       # noqa
        njobs = min(njobs, 4)
    out = []
    for r in poolsize.imap(work, jobs, max(1, njobs), 40):
        out.append(r)
    return sorted(out, key=lambda r: r["where"])


def main():
    global OUT
    a = sys.argv[1:]
    if not a or "-h" in a or "--help" in a:     # g6t1206: "fix --help" started a real run
        print(__doc__)
        return
    ok, msg = ratrace.real_compiler_ok()
    if not ok:
        sys.exit("regtrace: " + msg)
    import bestof
    if "--job-rows" not in a:       # batch jobs run in the node's own tree
        bestof.main_checkout_guard("regtrace", __file__)
    opt = lambda n, d=None: a[a.index(n) + 1] if n in a else d
    if "--guided" in a:
        GUIDED[0] = True
        os.environ["REGTRACE_GUIDED"] = "1"     # pool workers (spawn) re-read it
    if opt("--kinds"):          # g6t929: param (parameter wiring + chain split only), all (the pre-g6t929 set), all+param
        KINDS[0] = opt("--kinds")
        os.environ["REGTRACE_KINDS"] = KINDS[0]         # pool workers start through forkserver and re-import this module
    OUT.mkdir(parents=True, exist_ok=True)
    if a[0] == "explain":
        where = a[1]
        row = next((r for r in csv.DictReader(open(BEST), delimiter="\t") if r["where"].lower() == where.lower()), None)
        if not row:
            sys.exit("not a best.tsv row: " + where)
        text = Path(row["path"]).read_text()
        with tempfile.TemporaryDirectory(dir=ramdir.tmp(), prefix="regtrace-") as td:
            words, regmap, info = judge_text(row["where"], text, td, "base")
            print("words", words, "regmap (ours->game)", regmap, "consistent", info.get("consistent"), "push", info.get("push"))
            if regmap is None:
                return
            okc, tr = ratrace.run(info["src"], Path(td) / "trace.o", int(opt("--level", "1")))
            funcs = ratrace.parse(tr)
            f = pick_func(funcs, info)
            if f is None:
                sys.exit("no unique traced function (%d traced)" % len(funcs))
            print(ratrace.summary(f, 30))
            for d in diagnose(f, regmap):
                print("r%d -> r%d  %s: %s" % d)
        return
    sample = int(opt("--sample", "0")) or None
    allrows = "--all-rows" in a or "--job-rows" in a
    if "--job-rows" in a:         # g6t857 batch job: the job's rows (with text) stand in for best.tsv, offers to DIR/regtrace
        import jobrows
        tab = jobrows.load(opt("--job-rows"), Path(opt("--offer-dir")).parent / "regtrace_work", opt("--offer-dir"))
        rs = [dict(where=w, path=r["path"], aligned=r["aligned"]) for w, r in sorted(tab.items()) if r["status"] == "differ"]
    else:
        rs = rows(sample, allrows=allrows)
    if a[0] == "fidelity":
        # the patched copy must emit the same function bytes and relocations as the real compiler
        import difftax
        import match
        same = bad = skip = 0
        t0 = time.time()
        for r in rs:
            with tempfile.TemporaryDirectory(dir=ramdir.tmp(), prefix="regtrace-") as td:
                text = Path(r["path"]).read_text()
                words, _, info = judge_text(r["where"], text, td, "base")
                if words is None:
                    skip += 1
                    continue
                tobj = Path(td) / "trace.o"
                okc, _ = ratrace.run(info["src"], tobj)
                if not okc:
                    bad += 1
                    print("FIDELITY: traced compile failed", r["where"])
                    continue
                one = difftax.pair(r["where"], info["src"], info["obj"])
                two = difftax.pair(r["where"], info["src"], tobj)
                if bytes(one[3]) == bytes(two[3]) and sorted(one[4]) == sorted(two[4]):
                    same += 1
                else:
                    bad += 1
                    print("FIDELITY: differs", r["where"])
        print("fidelity: %d rows identical (function bytes + relocation offsets), %d differ, %d skipped, %.1f s" % (same, bad, skip, time.time() - t0))
        sys.exit(1 if bad else 0)
    if opt("--rows"):
        want = {l.split()[0].lower() for l in open(opt("--rows")) if l.strip()}
        rs = [r for r in rows(allrows=allrows) if r["where"].lower() in want]
    fix = ("any" if allrows else True) if a[0] == "fix" else False
    cap = int(opt("--cap", "40" if allrows else "80"))
    t0 = time.time()
    alg = {r["where"]: r.get("aligned", "") for r in rs}
    res = run_pool([(r["where"], r["path"], fix, cap) for r in rs], int(opt("--jobs", "4")))
    why = all_errors(res)
    if why:
        sys.exit("regtrace: every one of %d rows errored (broken tree or missing orig link?): %s" % (len(res), why))
    tag = opt("--tag", a[0])
    if "--job-rows" in a:
        OUT = Path(opt("--offer-dir")).parent / "regtrace_work"
        OUT.mkdir(parents=True, exist_ok=True)
    with open(OUT / (tag + ".tsv"), "w", newline="") as fh:
        w = csv.writer(fh, delimiter="\t", lineterminator="\n")
        w.writerow(COLS)
        for r in res:
            w.writerow([r[c] for c in COLS])
    import collections
    wall = time.time() - t0
    cpu = sum(float(r["secs"] or 0) for r in res)
    print("%s: %d rows, %d register-only, wall %.1f s, worker-seconds %.1f" % (a[0], len(res), sum(r["regonly"] for r in res), wall, cpu))
    print("classes:", dict(collections.Counter(r["cls"].split(":")[0] for r in res).most_common()))
    if fix:
        won = [r for r in res if r["text"]]
        print("improved (real compiler, screening): %d rows, %d match, words %d -> %d" % (
            len(won), sum(1 for r in won if r["best"] == 0), sum(int(r["base"]) for r in won), sum(int(r["best"]) for r in won)))
        print("by rewrite:", dict(collections.Counter(r["kind"] for r in won)), "by class:", dict(collections.Counter(r["cls"] for r in won)))
        d = OUT / (tag + "_won")
        d.mkdir(exist_ok=True)
        for r in won:
            (d / (r["where"].replace(":", "_") + ".cpp")).write_text(r["text"], encoding="utf-8", newline="\n")
        if allrows:     # g6t857: the yield split by the row's aligned (0 = register-only candidates, > 0 = the rest)
            for nm, sel in (("aligned=0", lambda x: x == "0"), ("aligned>0", lambda x: x != "0")):
                ws = [r for r in won if sel(str(alg.get(r["where"], "")))]
                print("  %s: %d of %d rows closer, %d match, words %d -> %d, aligned %d -> %d (screening, one game)" % (nm, len(ws), sum(1 for r in res if sel(str(alg.get(r["where"], "")))),
                      sum(1 for r in ws if r["best"] == 0), sum(int(r["base"]) for r in ws), sum(int(r["best"]) for r in ws),
                      sum(int(r["al0"] or 0) for r in ws), sum(int(r["al1"] or 0) for r in ws)))
        if allrows and ("--offer" in a or "--job-rows" in a) and won:
            # every helpful rewrite of a row (up to 4) is judged on both games with aligned; pick_close keeps one per
            # row under the keep rule (aligned first), batch jobs ship them unjudged to OFFER_DIR/regtrace
            kept, judged = bestof.offer_close({r["where"]: r["won"] for r in won if r["won"]}, "regtrace")
            print("offer_close: %d candidates judged/shipped, %d rows kept" % (judged, kept))
        elif "--offer" in a and (won or any(r.get("hacks") for r in res)):
            # g6t1117: honest winners plus the byte-equal trick drafts (goto: gototidy must make them honest first)
            items = [(r["where"], header_sym(r["text"], r["where"]), r["text"]) for r in won]
            items += [(r["where"], header_sym(t, r["where"]), t) for r in res for t in r.get("hacks") or []]
            got = tidy_hacks(bestof.judge(items, "g6t849"), int(opt("--jobs", "4")))
            cand = [g + (bestof.ALIGNED.get((g[0], bestof._key(g[4]))),) for g in got if g]
            for line in offer_reasons(items, got):
                print(line)
            cand = [c for c in cand if c[1] != "hack"]
            kept = bestof.offer(cand, "regtrace")
            print("offered %d, kept %s" % (len(cand), kept))


if __name__ == "__main__":
    main()
