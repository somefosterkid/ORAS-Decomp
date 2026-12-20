"""scout_g6t435 (sched class): put a draft's independent statements in the game's order.

farclass's biggest class is "sched" (the same instruction moved within 16; 20-25% of aligned in every bucket).
armcc 4.1 -O3 mostly keeps source order for memory accesses and calls, so the order of the game's loads, stores
and calls tells the original statement order. Per draft function:
  1. game features with their instruction index: ('st'|'ld', offset) of every [Rn, #off] access, ('bl', target),
     ('k', immediate) of mov/mvn/cmp/add/sub immediates (not 0/1).
  2. draft statements = one-line simple statements ('...;' with no braces, not return/break/goto/case/labels)
     grouped in runs (consecutive lines, same indent, same block). Features of a statement: M2C_FIELD offsets
     (store when it is the assignment's left side), callees named sub_MOD_ADDR / func_ADDR, literals.
  3. anchor = the earliest game index of the statement's rare features (a feature seen <= 3 times in the game).
  4. each run is list-scheduled: a statement is ready when every earlier statement it depends on is placed; the
     ready one with the smallest key goes next (no anchor = the key of the statement before it, so it stays glued).
Dependency (meaning kept): def/use of identifiers (a local whose address is taken counts as memory); two calls,
a call and any memory access, a memory write and any memory access (except two M2C_FIELD accesses of the same
base text at disjoint [off, off+size)) keep their order; volatile statements never move.
Edits:  go     every run in game order          go<i>  run i only (first 4 changed runs)
        dm     'T x = LIT;' declarations moved to the line before x's first use (same block)
        godm   both
  python3 -I tools/g6/scout_g6t435.py WHERE...        # print the variants' diffs (best.tsv draft)
  python3 -I tools/g6/scout_g6t435.py mine            # classify permbest wins of best_history (reorder kinds)
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import collections
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))

VERSION = 1
NRUN = 4
import os
RARE = int(os.environ.get("G6_ORDER_RARE", "3"))
KINDS = set(os.environ.get("G6_ORDER_KINDS", "st,bl,ld,k").split(","))
ID = re.compile(r"\b[A-Za-z_]\w*\b")
KW = {"if", "else", "while", "for", "do", "switch", "return", "sizeof", "M2C_FIELD", "case", "default", "goto",
      "break", "continue", "const", "volatile", "unsigned", "signed", "struct", "class", "static_cast",
      "reinterpret_cast", "true", "false", "NULL", "this", "new", "delete", "operator"}
CALL = re.compile(r"\b([A-Za-z_][\w:]*)\s*\(")
NOTCALL = {"if", "while", "for", "switch", "return", "sizeof", "M2C_FIELD", "M2C_BITWISE", "static_cast",
           "reinterpret_cast", "const_cast", "M2C_ERROR"}
ADDRCALL = re.compile(r"\b(?:sub_\w+?_|func_|FUN_)([0-9A-Fa-f]{8})\b")
FIELD = re.compile(r"M2C_FIELD\(")
LIT = re.compile(r"(?<![\w.])(0x[0-9A-Fa-f]+|\d+)(?![\w.])")
SIMPLE = re.compile(r"^(?P<ind>[ \t]+)(?P<s>[^{}\n]*;)[ \t]*$")
NOMOVE = re.compile(r"^\s*(?:return\b|break\b|continue\b|goto\b|case\b|default\b|\w+\s*:(?!:)|//|/\*|#)")
DECL = re.compile(r"^(?:(?:const|unsigned|signed|struct|class)\s+)*[A-Za-z_][\w:<>]*(?:\s*\*+\s*|\s+)(?P<x>[A-Za-z_]\w*)"
                  r"(?P<init>\s*=\s*(?P<e>.+))?;$")
SIZES = {"s8": 1, "u8": 1, "char": 1, "bool": 1, "s16": 2, "u16": 2, "short": 2, "s64": 8, "u64": 8, "f64": 8,
         "double": 8}
GMEM = re.compile(r"^v?(ldr|str)\w*\s+[^\[]*\[(\w+)(?:, #(-?0x[0-9a-f]+|-?\d+))?\]")
GBL = re.compile(r"^blx?\s+#(0x[0-9a-f]+)")
GIMM = re.compile(r"^(?:mov|mvn|cmp|cmn|add|sub)\w*\s+.*#(-?0x[0-9a-f]+|-?\d+)$")


def _split_args(s, i):
    """args of the call whose '(' is at s[i-1]: ([arg texts], index after ')')"""
    depth, start, out = 0, i, []
    while i < len(s):
        c = s[i]
        if c in "([":
            depth += 1
        elif c in ")]":
            if depth == 0:
                out.append(s[start:i].strip())
                return out, i + 1
            depth -= 1
        elif c == "," and depth == 0:
            out.append(s[start:i].strip())
            start = i + 1
        i += 1
    return out, i


def _top_assign(s):
    """index of the top-level '=' of an assignment statement (not ==, <=, >=, !=), -1 if none"""
    depth = 0
    for i, c in enumerate(s):
        if c in "([":
            depth += 1
        elif c in ")]":
            depth -= 1
        elif c == "=" and depth == 0:
            if s[i + 1:i + 2] == "=" or (i and s[i - 1] in "=!<>"):
                continue
            return i
    return -1


def _num(t):
    try:
        return int(t, 0)
    except ValueError:
        return None


class Stmt:
    def __init__(self, s, escaped):
        self.s = s
        self.vol = "volatile" in s or "asm" in s
        a = _top_assign(s)
        lhs, rhs = (s[:a], s[a + 1:]) if a >= 0 else ("", s)
        if lhs and lhs[-1:] in "+-*/|&^%<>":          # compound op: x += e reads x
            lhs = lhs[:-1].rstrip("<>")
            rhs = lhs + " " + rhs
        self.defs, self.uses = set(), set()
        self.mw = self.mr = False
        self.fields = []                    # (base text, offset, size, is_write)
        self.calls = [m.group(1) for m in CALL.finditer(s) if m.group(1) not in NOTCALL
                      and not m.group(1).startswith("M2C_")]
        d = DECL.match(s.strip())
        lhs_s = lhs.strip()
        if d and d.group("init") is not None:
            self.defs.add(d.group("x"))
            rhs = d.group("e")
            lhs_s = ""
        elif d and d.group("init") is None and a < 0 and not self.calls:
            self.defs.add(d.group("x"))
            lhs_s = ""
            rhs = ""
        if lhs_s:
            m = re.match(r"^[A-Za-z_]\w*$", lhs_s)
            if m:
                self.defs.add(lhs_s)
            else:
                self.mw = True
                self.uses |= set(ID.findall(lhs_s)) - KW
        if "++" in s or "--" in s:
            for m in re.finditer(r"(?:\+\+|--)\s*([A-Za-z_]\w*)|([A-Za-z_]\w*)\s*(?:\+\+|--)", s):
                v = m.group(1) or m.group(2)
                self.defs.add(v); self.uses.add(v)
        self.uses |= set(ID.findall(rhs)) - KW
        if re.search(r"->|\[|M2C_FIELD|(?:^|[=(,!~+\-*/&|^<>?:])\s*\*\s*[A-Za-z_(]", rhs):
            self.mr = True
        for v in self.uses | self.defs:
            if v in escaped:
                self.mr = self.mw = True
        # M2C_FIELD accesses: same base + disjoint ranges are independent
        for m in FIELD.finditer(s):
            args, end = _split_args(s, m.end())
            if len(args) != 3:
                continue
            off = _num(args[2])
            ty = args[1].replace("*", " ").split()
            sz = SIZES.get(ty[0] if ty else "", 4) if args[1].count("*") <= 1 else 4
            w = lhs_s.startswith("M2C_FIELD") and m.start() == s.find(lhs_s) and a >= 0
            self.fields.append((re.sub(r"\s+", "", args[0]), off, sz, w))
        self.call = bool(self.calls)
        self.feat = self._features(lhs_s)

    def _features(self, lhs_s):
        f = []
        for base, off, sz, w in self.fields:
            if off is not None:
                f.append(("st" if w else "ld", off))
        for m in ADDRCALL.finditer(self.s):
            f.append(("bl", int(m.group(1), 16)))
        offs = {o for _, o, _, _ in self.fields}
        for m in LIT.finditer(self.s):
            v = _num(m.group(1))
            if v is not None and v not in (0, 1) and v not in offs and not ADDRCALL.search(self.s[max(0, m.start() - 12):m.end()]):
                f.append(("k", v))
        return f

    def onlyfields(self):
        """the memory accesses are exactly the M2C_FIELD ones (no ->, [], *p, escaped locals)"""
        s = self.s
        for m in FIELD.finditer(s):
            pass
        t = re.sub(r"M2C_FIELD\((?:[^()]|\([^()]*\))*\)", "F", s)
        return "->" not in t and "[" not in t and not re.search(r"(?:^|[=(,!~+\-*/&|^<>?:])\s*\*\s*[A-Za-z_(]", t)


def dependent(a, b, escaped):
    if a.vol or b.vol:
        return True
    if a.defs & (b.uses | b.defs) or b.defs & a.uses:
        return True
    if a.call and (b.call or b.mr or b.mw):
        return True
    if b.call and (a.mr or a.mw):
        return True
    if (a.mw and (b.mr or b.mw)) or (b.mw and a.mr):
        if a.onlyfields() and b.onlyfields() and a.fields and b.fields and not (escaped & (a.uses | b.uses)):
            for ba, oa, sa, wa in a.fields:
                for bb, ob, sb, wb in b.fields:
                    if not (wa or wb):
                        continue
                    if ba != bb or oa is None or ob is None or (oa < ob + sb and ob < oa + sa):
                        return True
            return False
        return True
    return False


_GAME = {}


def game_feats(where):
    """{feature: [instruction indexes]} of the game function (functable length), cached per process"""
    if where in _GAME:
        return _GAME[where]
    out = None
    try:
        import match
        import functable
        image, addr, main = match.locate(where)
        module = image.name[:-4] if image.name.endswith(".cro") else image.name
        entry = functable.table().get(module, {}).get(main)
        tlen = image.translate_end(entry[0]) - addr if entry else 0
        thumb = match.code_mode(image, addr) == "thumb"
        if 0 < tlen < 1 << 16:
            d = match.disasm(image.bytes(addr, tlen), addr, thumb, skipdata=True)
            out = collections.defaultdict(list)
            for i, o in enumerate(sorted(d)):
                t = d[o]
                m = GMEM.match(t)
                if m and m.group(2) not in ("pc",):
                    out[("st" if m.group(1) == "str" else "ld", int(m.group(3) or "0", 0))].append(i)
                    continue
                m = GBL.match(t)
                if m:
                    out[("bl", int(m.group(1), 16))].append(i)
                    continue
                m = GIMM.match(t)
                if m:
                    v = int(m.group(1), 0)
                    if v not in (0, 1):
                        out[("k", v)].append(i)
            out = (out, image)
    except Exception:
        out = None
    _GAME[where] = out
    return out


def _anchor(st, gf, image):
    best = None
    for k in st.feat:
        if k[0] not in KINDS:
            continue
        if k[0] == "bl":
            try:
                k = ("bl", image.translate(k[1]))
            except Exception:
                continue
        pos = gf.get(k)
        if not pos and k[0] == "k":
            pos = gf.get(("k", -k[1]))
        if pos and len(pos) <= RARE:
            best = pos[0] if best is None else min(best, pos[0])
    return best


def func_span(text, sym):
    """(start, end) line indexes of sym's body lines (after the '{' line, up to the closing '}' at column 0)"""
    lines = text.split("\n")
    for i, l in enumerate(lines):
        if re.search(r"\b%s\s*\(" % re.escape(sym), l) and not l.startswith((" ", "\t", "//")) and not l.rstrip().endswith(";"):
            j = i
            while j < len(lines) and "{" not in lines[j]:
                j += 1
            for k in range(j + 1, len(lines)):
                if lines[k].startswith("}"):
                    return lines, j + 1, k
            return None
    return None


def runs(lines, a, b):
    """[[line index...]] maximal runs of simple statements at one indent inside lines[a:b]"""
    out, cur, ind = [], [], None
    for i in range(a, b):
        m = SIMPLE.match(lines[i])
        ok = m and not NOMOVE.match(m.group("s")) and "{" not in lines[i]
        if ok and (cur and m.group("ind") == ind):
            cur.append(i)
            continue
        if len(cur) > 1:
            out.append(cur)
        cur, ind = ([i], m.group("ind")) if ok else ([], None)
    if len(cur) > 1:
        out.append(cur)
    return out


def escaped_locals(body):
    return set(re.findall(r"&\s*([A-Za-z_]\w*)\b(?!\s*\()", body))


def order_run(stmts, keys, escaped):
    """list-schedule: indexes of stmts in the new order"""
    n = len(stmts)
    k2, last = [], -1
    for i in range(n):
        if keys[i] is None:
            k2.append(last + 1e-3 * (i + 1) if last >= 0 else -1 + 1e-3 * i)
        else:
            k2.append(keys[i])
            last = keys[i]
    preds = [{j for j in range(i) if dependent(stmts[j], stmts[i], escaped)} for i in range(n)]
    done, order = set(), []
    while len(order) < n:
        ready = [i for i in range(n) if i not in done and preds[i] <= done]
        i = min(ready, key=lambda x: (k2[x], x))
        order.append(i); done.add(i)
    return order


def reorder_plan(text, where, sym):
    """[(run index lines, new order)] for the runs whose order changes"""
    sp = func_span(text, sym)
    g = game_feats(where)
    if not sp or not g:
        return None, []
    lines, a, b = sp
    gf, image = g
    esc = escaped_locals("\n".join(lines[a:b]))
    plans = []
    for r in runs(lines, a, b):
        stmts = [Stmt(SIMPLE.match(lines[i]).group("s"), esc) for i in r]
        keys = [_anchor(s, gf, image) for s in stmts]
        if sum(k is not None for k in keys) < 2:
            continue
        order = order_run(stmts, keys, esc)
        if order != list(range(len(r))):
            plans.append((r, order))
    return lines, plans


def apply_plans(lines, plans):
    out = list(lines)
    for r, order in plans:
        for dst, src in zip(r, order):
            out[dst] = lines[r[src]]
    return out


def decl_moves(lines, a, b):
    """move 'T x = LIT;' to the line before x's first use when that use is in the same block at the same indent"""
    out = list(lines)
    moved = 0
    i = a
    while i < b:
        m = SIMPLE.match(out[i])
        d = DECL.match(m.group("s").strip()) if m else None
        if d and d.group("init") is not None and LIT.fullmatch(d.group("e").strip().rstrip("fFuUlL")):
            x, ind = d.group("x"), m.group("ind")
            for j in range(i + 1, b):
                l = out[j]
                if l.strip() and not l.startswith(ind):
                    break               # left the block
                if re.search(r"\b%s\b" % re.escape(x), l):
                    if j > i + 1 and l.startswith(ind) and not l[len(ind):len(ind) + 1].isspace() and "}" not in l[:len(ind) + 1]:
                        line = out.pop(i)
                        out.insert(j - 1, line)
                        moved += 1
                    break
        i += 1
    return out, moved


NSW = 6


def _feat_of(raw):
    """the placer feature of one raw instruction text, or None"""
    m = GMEM.match(raw)
    if m and m.group(2) != "pc":
        return ("st" if m.group(1) == "str" else "ld", int(m.group(3) or "0", 0))
    m = GIMM.match(raw)
    if m:
        return ("k", int(m.group(1), 0))
    return None


def moved_feats(text, where, sym):
    """[(feature, game index - our index)] of the instructions difflib sees moved (same normalized text deleted on
    one side and inserted on the other) between our compiled function and the game's. Compiles through objcache
    (content-hashed: the best draft is a hit); the scratch source is one file per process, overwritten."""
    import difflib
    import aligned
    import match
    import objcache
    tmp = Path(f"{_G6_ROOT}/cache/g6t435")
    tmp.mkdir(parents=True, exist_ok=True)
    src = tmp / ("p%d.cpp" % os.getpid())
    src.write_text(text, encoding="utf-8")
    obj = (objcache.build([str(src)], log=False).get(str(src)) or (None,))[0]
    if not obj:
        return []
    o = match.Object(Path(obj))
    image, addr, main = match.locate(where)
    func = o.function(sym, "%08X" % main)
    if func is None:
        return []
    code, relocs, thumb = o.body(func)
    code, _ = aligned.linked(image, addr, code, relocs, thumb)
    g = aligned.game_lines(where, thumb)
    if not g:
        return []
    md = match.disasm(code, addr, thumb, skipdata=True)
    skip = aligned.pool_offsets(md, addr, thumb)
    raw = [md[k] for k in sorted(md) if k not in skip]
    ml = [aligned.norm(t) for t in raw]
    gl = g[1]
    dels, ins = collections.defaultdict(list), collections.defaultdict(list)
    for t, i1, i2, j1, j2 in difflib.SequenceMatcher(None, gl, ml, autojunk=False).get_opcodes():
        if t in ("delete", "replace"):
            for i in range(i1, i2):
                dels[gl[i]].append(i)
        if t in ("insert", "replace"):
            for j in range(j1, j2):
                ins[ml[j]].append(j)
    out = []
    for line, js in ins.items():
        for gi, j in zip(dels.get(line, ()), js):
            f = _feat_of(raw[j])
            if f and gi != j:
                out.append((f, gi - j))
    return out


def swaps(text, where, sym):
    """[(label, text)]: a statement holding a moved instruction's feature swapped with its neighbour in the
    direction the game moved it (independent statements only)"""
    sp = func_span(text, sym)
    if not sp:
        return []
    mv = moved_feats(text, where, sym)
    if not mv:
        return []
    lines, a, b = sp
    esc = escaped_locals("\n".join(lines[a:b]))
    want = collections.OrderedDict()
    for r in runs(lines, a, b):
        stmts = [Stmt(SIMPLE.match(lines[i]).group("s"), esc) for i in r]
        for n, st in enumerate(stmts):
            fs = set(st.feat)
            for f, d in mv:
                if f not in fs:
                    continue
                sg = 1 if d > 0 else -1
                for k in (sg, -sg, 2 * sg):
                    m = n + k
                    if not 0 <= m < len(stmts):
                        continue
                    lo, hi = min(n, m), max(n, m)
                    if any(dependent(stmts[x], stmts[y], esc) for x in range(lo, hi + 1) for y in range(x + 1, hi + 1)
                           if n in (x, y)):
                        continue
                    want[(r[n], r[m])] = 1
    out = []
    for i, j in list(want)[:NSW]:
        l2 = list(lines)
        l2.insert(j, l2.pop(i))
        out.append(("sw%d" % len(out), "\n".join(l2)))
    return out


def variants(text, where=None, sym=None):
    import match
    if where is None:
        m = re.search(r"^//! (\S+) (\S+)", text, re.M)
        if not m:
            return []
        where, sym = match.canon_where(m.group(1)), m.group(2)
    out = []
    lines, plans = reorder_plan(text, where, sym)
    go = None
    if plans:
        go = "\n".join(apply_plans(lines, plans))
        out.append(("go", go))
        if len(plans) > 1:
            for i, p in enumerate(plans[:NRUN]):
                out.append(("go%d" % i, "\n".join(apply_plans(lines, [p]))))
    if os.environ.get("G6_ORDER_SW", "1") == "1":
        try:
            out += swaps(text, where, sym)
        except Exception:
            pass
    sp = func_span(text, sym)
    if sp:
        l2, n = decl_moves(*sp)
        if n:
            dm = "\n".join(l2)
            out.append(("dm", dm))
            if go:
                sp2 = func_span(go, sym)
                l3, n3 = decl_moves(*sp2) if sp2 else (None, 0)
                if n3:
                    out.append(("godm", "\n".join(l3)))
    return out


def _rows():
    import csv
    p = Path(f"{_G6_ROOT}/cache/sweep/best.tsv")
    return {r["where"]: r for r in csv.DictReader(open(p, encoding="utf-8"), delimiter="\t")}


def mine():
    """permbest wins of best_history: old draft -> new draft, classified (pure line reorder, decl move, other)"""
    import csv
    import difflib
    H = Path(f"{_G6_ROOT}/cache/sweep/best_hist")
    c, ex = collections.Counter(), collections.defaultdict(list)
    for r in csv.DictReader(open(H.parent / "best_history.tsv", encoding="utf-8"), delimiter="\t"):
        if r["new_origin"] != "permbest":
            continue
        try:
            a = (H / (r["old_key"] + ".cpp")).read_text(errors="replace").split("\n")
            b = (H / (r["new_key"] + ".cpp")).read_text(errors="replace").split("\n")
        except OSError:
            c["missing"] += 1
            continue
        try:
            gain = int(r["old_diffs"]) - int(r["new_diffs"])
        except ValueError:
            gain = 0
        sa = [l.strip() for l in a if l.strip()]
        sb = [l.strip() for l in b if l.strip()]
        ops = difflib.SequenceMatcher(None, sa, sb, autojunk=False).get_opcodes()
        gone = collections.Counter(l for t, i1, i2, j1, j2 in ops if t != "equal" for l in sa[i1:i2])
        came = collections.Counter(l for t, i1, i2, j1, j2 in ops if t != "equal" for l in sb[j1:j2])
        moved = list((gone & came).elements())
        if moved:
            pure = gone == came
            what = "decl" if all(DECL.match(l) and "(" not in l for l in moved) else \
                   "call" if any(CALL.search(l) and not l.startswith("M2C") for l in moved) else "stmt"
            kind = ("reorder:" if pure else "moved+edit:") + what
        else:
            kind = "edit"
        c[kind] += 1
        c[kind + ":gain"] += gain
        if len(ex[kind]) < 3:
            ex[kind].append(r["where"])
    for k, v in sorted(c.items()):
        print("%-22s %d" % (k, v))
    for k, v in ex.items():
        print(k, " ".join(v))


def main():
    if sys.argv[1:2] == ["mine"]:
        return mine()
    import difflib
    rows = _rows()
    for w in sys.argv[1:]:
        r = rows.get(w)
        if not r:
            continue
        text = Path(r["path"]).read_text(errors="replace")
        for lab, new in variants(text):
            print("== %s %s" % (w, lab))
            sys.stdout.writelines(l + "\n" for l in difflib.unified_diff(text.split("\n"), new.split("\n"), lineterm="", n=1))


if __name__ == "__main__":
    main()
