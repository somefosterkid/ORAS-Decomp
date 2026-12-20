"""switchfix (g6t123): switch / jump-table repair of drafts, a variant source for quirkfix.variants.

armcc 4.1 (ARM, -O3 -Otime) emits a switch of >= 5 case labels as 'cmp rX, #N; ldrlo pc, [pc, rX, lsl #2]'
(ldrls with N-1), the out-of-range 'b DEFAULT' (or the default/after code inline) and N words; never
'addls pc, pc, rX, lsl #2'. The case BLOCKS are laid out in SOURCE order of their label groups (default
included), not value order; identical case tails are merged (cross-jumped) into one block. Ghidra prints cases
in value order and, where two cases share a block, a 'goto label' into the other case. So:
  tables(where)   the jump tables of a game function: [(addr, reg, {value: target}, default target)]
  untail(text)    goto L -> a copy of L's short tail (statements up to return/break/goto/end of function), the
                  label dropped when nothing jumps to it any more (armcc merges the copies back)
  reorder(text, tabs)  every switch matched to a table (by its case values and their shared targets) gets its
                  label groups sorted by block address; fall-through runs move as one unit
  variants(text)  [(label, text)] of the edits that change the draft (the WHERE comes from the //! line)

  python3 -I tools/g6/switchfix.py WHERE... [--N]  # the tables and the variants (last N chars) of the best drafts
  python3 -I tools/g6/switchfix.py --rescore [--jobs=N] [--limit=N] [WHERE...]
                     # every differ/error best draft with a table or a goto: variants judged, better ones offered
                     # to bestof (origin switchfix), rows in $G6_ROOT/farm/switchfix.tsv, timing in logs/timings.tsv
  python3 -I tools/g6/switchfix.py --land          # the switchfix matches into src/ (then tools/g6/record.py)
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
VER = "as-rev2"
_SCOPE, _IMG, _TABS = None, {}, {}
JT = re.compile(r"^pc, \[pc, (r\d+|ip|lr), lsl #2\]$")
SPLIT = ("bge", "bgt", "bhs", "bhi", "blt", "blo", "ble", "bls")   # g6t738: the split branch of a compare tree


def _scope():
    global _SCOPE
    if _SCOPE is None:
        import shapeclust
        with open(HERE.parent.parent / "config" / "scope.tsv", encoding="utf-8", newline="") as f:
            _SCOPE = {shapeclust.canon(r["where"]): (int(r["rev2"], 16), int(r["body"]))
                      for r in csv.DictReader(f, delimiter="\t") if r.get("mode", "arm") == "arm"}
    return _SCOPE


def _word(img, a):
    if img.name != "code.bin":
        r = img.reloc(a - img.base)
        if r and r[0] == "here":
            return r[1] + img.base
    return int.from_bytes(img.data[a - img.base: a - img.base + 4], "little")


def case_base(prev, reg):
    """B of the 'sub REG, rY, #B' (add REG, rY, #-B; a B that is no ARM immediate is two of them, the last
    'sub REG, REG, #b') armcc puts before the range check of cases B..B+N-1, else 0. prev: the instructions
    before the cmp, nearest last."""
    base = 0
    for ins in reversed(prev):
        if not ins[3].startswith(reg + ", ") or ins[2] in ("cmp", "cmn", "tst", "teq") or ins[2].startswith("str"):
            continue        # scheduled in between, does not write REG
        m = re.match(r"^\w+, (\w+), #(-?(?:0x[0-9a-f]+|\d+))$", ins[3])
        if ins[2] not in ("sub", "add") or not m:
            break
        v = int(m.group(2), 0)
        base += v if ins[2] == "sub" else -v
        if m.group(1) != reg:
            break
    return base


def tables(where):
    """[(ldr address, register, {case value: target}, default target)] of the function's jump tables (cached)."""
    import shapeclust
    w = shapeclust.canon(where)
    if w in _TABS:
        return _TABS[w]
    out = []
    ent = _scope().get(w)
    if ent:
        import config
        from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM
        mod = w.rpartition(":")[0] or "code.bin"
        if mod not in _IMG:
            try:
                _IMG[mod] = config.Image(mod, VER)
            except OSError:
                _IMG[mod] = None
        img = _IMG[mod]
        if img is not None:
            s, body = ent
            md = Cs(CS_ARCH_ARM, CS_MODE_ARM)
            md.skipdata = True
            code = img.data[s - img.base: s - img.base + body]
            ins, skip = list(md.disasm_lite(code, s)), set()
            for i, (a, _, mn, op) in enumerate(ins):
                m = JT.match(op)
                if a in skip or mn not in ("ldrlo", "ldrls", "ldrcc") or not m:
                    continue
                n, base = None, 0
                for j in range(i - 1, max(0, i - 6) - 1, -1):
                    b = ins[j]
                    if b[2] == "cmp" and b[3].startswith(m.group(1) + ", #"):
                        n = int(b[3].split("#")[1], 0) + (1 if mn == "ldrls" else 0)
                        base = case_base(ins[max(0, j - 6): j], m.group(1))
                        break
                if not n or n > 512:
                    continue
                # g6t212: keyed by the CASE value: a table of cases B..B+N-1 is indexed by 'sub rX, rY, #B'
                tgt = {k + base: _word(img, a + 8 + 4 * k) for k in range(n)}
                skip.update(a + 8 + 4 * k for k in range(n))
                nxt = ins[i + 1] if i + 1 < len(ins) else None
                dflt = int(nxt[3].lstrip("#"), 0) if nxt and nxt[2] == "b" and nxt[3].startswith("#") else a + 4
                out.append((a, m.group(1), tgt, dflt))
    _TABS[w] = out
    return out


_CHAINS = {}
CMPI = re.compile(r"^(r\d+|ip|lr), #(-?(?:0x[0-9a-f]+|\d+))$")


def chain_tables(ins):
    """the compare chains and (g6t738) compare trees of ins = capstone disasm_lite tuples (address, size, mnemonic,
    operands): [(cmp address, register, {case value: block}, default)]; chains() runs it on a game function."""
    out = []

    def test(i, reg=None):
        if i + 1 >= len(ins) or ins[i][2] not in ("cmp", "cmn") or ins[i + 1][2] not in ("beq", "bne"):
            return None
        m = CMPI.match(ins[i][3])
        if not m or (reg and m.group(1) != reg) or not ins[i + 1][3].startswith("#"):
            return None
        v = int(m.group(2), 0)
        return m.group(1), (-v if ins[i][2] == "cmn" else v), ins[i + 1][2], int(ins[i + 1][3][1:], 0)

    at = {x[0]: n for n, x in enumerate(ins)}
    eaten = set()

    def tree(j, reg, tgt, depth=0):
        """g6t738: armcc's binary split of a sparse switch of >= 5 labels: 'cmp rX, #P; beq caseP; bge HIGH;
        <chain of the values under P>; HIGH: <chain of the values over P>' (DllBattle 0x00049B50: 3 | 0 1 2 |
        30 50). Fills tgt from the test at index j on; returns the default target or None when it is no tree."""
        dflt = None
        while depth < 8:
            t = test(j, reg)
            if not t or t[1] in tgt:
                return dflt
            eaten.add(j)
            nxt = ins[j + 2] if j + 2 < len(ins) else None
            fall = int(nxt[3][1:], 0) if nxt and nxt[2] == "b" and nxt[3].startswith("#") else \
                (nxt[0] if nxt else None)
            if t[2] == "bne":
                tgt[t[1]] = fall
                return t[3]
            tgt[t[1]] = t[3]
            if nxt and nxt[2] in SPLIT and nxt[3].startswith("#") and int(nxt[3][1:], 0) in at:
                hi = tree(at[int(nxt[3][1:], 0)], reg, tgt, depth + 1)
                lo = tree(j + 3, reg, tgt, depth + 1)
                return hi if hi is not None else lo
            dflt = fall
            j += 2
        return dflt

    i = 0
    while i < len(ins):
        t = test(i)
        if not t or i in eaten:
            i += 1
            continue
        reg, start, tgt, dflt, j = t[0], ins[i][0], {}, None, i
        nx2 = ins[i + 2] if i + 2 < len(ins) else None
        if t[2] == "beq" and nx2 and nx2[2] in SPLIT and nx2[3].startswith("#") and int(nx2[3][1:], 0) in at:
            dflt = tree(i, reg, tgt)
            if len(tgt) >= 5 and dflt is not None and None not in tgt.values():
                out.append((start, reg, tgt, dflt))
                i += 3
                continue
            eaten.clear()
            tgt = {}
            dflt = None
        while True:
            t = test(j, reg)
            if not t or t[1] in tgt:
                break
            nxt = ins[j + 2] if j + 2 < len(ins) else None
            fall = int(nxt[3][1:], 0) if nxt and nxt[2] == "b" and nxt[3].startswith("#") else \
                (nxt[0] if nxt else None)
            if t[2] == "beq":
                tgt[t[1]] = t[3]
                j += 2
                dflt = fall
                continue
            tgt[t[1]], dflt = fall, t[3]       # bne DEFAULT: the case is the fall-through
            j += 2
            break
        if len(tgt) >= 2 and dflt is not None and None not in tgt.values():
            out.append((start, reg, tgt, dflt))
        i = max(j, i + 1)
    return out


def chains(where):
    """g6t423: armcc's compare chains of a switch under 5 labels ('cmp rX, #a; beq A; cmp rX, #b; beq B; ...',
    the last test may be 'bne DEFAULT' with the case falling through or 'b'-ing to its block), as tables(): [(cmp
    address, register, {case value: block}, default)]. The blocks keep SOURCE order like the table cases do
    (DllFieldEventTakinobori 0x1A84: game case 0 first, m2c prints 2, 0, default, 1)."""
    import shapeclust
    w = shapeclust.canon(where)
    if w in _CHAINS:
        return _CHAINS[w]
    out = []
    ent = _scope().get(w)
    mod = w.rpartition(":")[0] or "code.bin"
    if ent:
        import config
        from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM
        if mod not in _IMG:
            try:
                _IMG[mod] = config.Image(mod, VER)
            except OSError:
                _IMG[mod] = None
        img = _IMG[mod]
        if img is not None:
            s, body = ent
            md = Cs(CS_ARCH_ARM, CS_MODE_ARM)
            md.skipdata = True
            ins = list(md.disasm_lite(img.data[s - img.base: s - img.base + body], s))

            out = chain_tables(ins)
    _CHAINS[w] = out
    return out


# ---- line model: brace depth and the enclosing breakable construct of every line (Ghidra prints one statement
# per line; strings, chars and comments are skipped)
def _strip(line):
    return re.sub(r"'(\\.|[^'\\])*'|\"(\\.|[^\"\\])*\"|/\*.*?\*/|//.*", "''", line)


def scan(lines):
    """per line: (depth at start, stack of open braces at start as [(kind, line no)])"""
    out, stack, prev = [], [], ""
    for n, raw in enumerate(lines):
        out.append((len(stack), list(stack)))
        s = _strip(raw)
        for i, ch in enumerate(s):
            if ch == "{":
                head = (prev + " " + s[:i]).rsplit(";", 1)[-1]
                kind = "switch" if re.search(r"\bswitch\b", head) else "loop" if re.search(r"\b(for|while|do)\b", head) else "block"
                stack.append((kind, n))
            elif ch == "}":
                if stack:
                    stack.pop()
        prev = (prev + " " + s)[-200:] if "{" not in s and "}" not in s else s.rsplit("{", 1)[-1].rsplit("}", 1)[-1]
    return out


LABEL = re.compile(r"^\s*([A-Za-z_]\w*):\s*\Z")
TERM = re.compile(r"^\s*(return\b[^;]*;|break;|goto \w+;|continue;)\s*\Z")
CASE = re.compile(r"^\s*(case\b.*|default)\s*:\s*\Z")


def _breakable(stack):
    for k, n in reversed(stack):
        if k in ("switch", "loop"):
            return n
    return None


def _close(lines, info, opener):
    """line of the brace that closes the block opened on line opener."""
    d = info[opener][0]
    for k in range(opener + 1, len(lines)):
        if info[k][0] <= d:
            return k - 1
    return None


def untail(text, max_lines=12):
    """replace each goto by a copy of its label's tail; drop labels nobody jumps to."""
    lastbrace = None
    for _ in range(30):
        lines = text.split("\n")
        info = scan(lines)
        lastbrace = max((k for k, l in enumerate(lines) if l.strip() == "}" and info[k][0] == 1), default=None)
        labels = {}
        for n, l in enumerate(lines):
            m = LABEL.match(l)
            if m and m.group(1) != "default":
                labels[m.group(1)] = n
        done = False
        for n, l in enumerate(lines):
            for g in re.findall(r"\bgoto (\w+);", _strip(l)):
                at = labels.get(g)
                if at is None:
                    continue
                d0, st0 = info[at]
                tail, k, end = [], at + 1, None
                while k < len(lines) and len(tail) <= max_lines:
                    d, st = info[k]
                    if d < d0:              # the label's block closes: only the function's last brace is a tail end
                        end = "fnend" if lastbrace is not None and k == lastbrace + 1 and d == 0 else None
                        break
                    if LABEL.match(lines[k]) or CASE.match(lines[k]):
                        break
                    if d == d0 and lines[k].strip() == "}":
                        end = "fnend" if k == lastbrace else None
                        break
                    tail.append(lines[k].strip())
                    if d == d0 and TERM.match(lines[k]):
                        end = TERM.match(lines[k]).group(1).split()[0].rstrip(";")
                        break
                    k += 1
                if end in (None, "goto", "continue") or (not tail and end != "fnend") or any("goto" in t for t in tail):
                    continue        # a tail that jumps on is not copied (copies of copies never end)
                if end == "fnend":
                    if not re.search(r"\bvoid\s+[\w:~]+\s*\(", text.split("{", 1)[0].rsplit("\n", 2)[-1] + text):
                        continue
                    tail = tail + ["return;"]
                if end == "break":
                    b_lab, b_go = _breakable(st0), _breakable(info[n][1])
                    if b_lab != b_go:
                        # the nested-switch case: the goto's switch must be followed by the label's break
                        inner = [x for x in info[n][1] if x[0] in ("switch", "loop")]
                        if not inner or inner[-1][0] != "switch" or _breakable(info[inner[-1][1]][1]) != b_lab:
                            continue
                        close = _close(lines, info, inner[-1][1])
                        if close is None or close + 1 >= len(lines) or lines[close + 1].strip() != "break;":
                            continue
                body = " ".join(tail)
                lines[n] = re.sub(r"\bgoto " + re.escape(g) + r";", lambda _: "{ " + body + " }", lines[n], count=1)
                done = True
                break
            if done:
                break
        if not done:
            break
        text = "\n".join(lines)
    lines = text.split("\n")
    used = set(re.findall(r"\bgoto (\w+);", text))
    keep = [l for l in lines if not (LABEL.match(l) and LABEL.match(l).group(1) not in used | {"default"})]
    return "\n".join(keep)


def _value(s):
    s = s.strip()
    m = re.match(r"^'(\\x[0-9a-fA-F]+|\\\d+|\\.|.)'\Z", s)
    if m:
        c = m.group(1)
        if c.startswith("\\x"):
            return int(c[2:], 16)
        if c[:1] == "\\" and c[1:].isdigit():
            return int(c[1:], 8)
        return {"\\0": 0, "\\n": 10, "\\t": 9, "\\r": 13}.get(c, ord(c[-1]))
    s = re.sub(r"^\((?:unsigned |signed )?\w+\)", "", s).rstrip("uUlL")
    return int(s, 0)


def switches(lines, info):
    """[(switch line, close line, [(first line, end line, [values; None = default])])]"""
    out = []
    for n, l in enumerate(lines):
        s = re.sub(r"''\s*$", "", _strip(l).rstrip()).rstrip()      # g6t423: m2c's '{  /* irregular */'
        if not re.search(r"\bswitch\s*\(", s) or not s.endswith("{"):
            continue
        end = _close(lines, info, n)
        if end is None or end <= n:
            continue
        d = info[n][0]
        groups, cur = [], None
        for k in range(n + 1, end):
            if info[k][0] == d + 1 and CASE.match(lines[k]):
                lab = CASE.match(lines[k]).group(1)
                try:
                    v = None if lab == "default" else _value(lab[4:])
                except ValueError:
                    groups = None
                    break
                if cur is None or cur[1] != k:
                    cur = [k, k + 1, []]
                    groups.append(cur)
                else:
                    cur[1] = k + 1
                cur[2].append(v)
        if not groups or groups[0][0] != n + 1:
            continue
        for i, g in enumerate(groups):
            g.append(groups[i + 1][0] if i + 1 < len(groups) else end)
        out.append((n, end, [(g[0], g[3], g[2]) for g in groups]))
    return out


def _ends(lines, info, a, b, d):
    """does the group body lines[a:b] (depth d) end in a jump (no fall-through)?"""
    for k in range(b - 1, a - 1, -1):
        if lines[k].strip():
            return info[k][0] == d and TERM.match(lines[k]) is not None
    return False


def _realign(vals, tgt, dflt):
    """the table re-keyed by the one shift S (case value = key + S, S != 0) that sends every label of the draft's
    switch to a non-default entry; None when no shift or more than one fits."""
    if not vals:
        return None
    live = [k for k in tgt if tgt[k] != dflt]
    fits = set()
    for k in live:
        s = vals[0] - k
        if s and all((v - s) in tgt and tgt[v - s] != dflt for v in vals):
            fits.add(s)
    if len(fits) != 1:
        return None
    s = fits.pop()
    return {k + s: t for k, t in tgt.items()}


def _dlike(groups, tgt, dflt):
    """g6t1114: in a switch without 'default:', the one label group whose values all go to the table's default
    target (a 'case 1: case 2: return;' that equals the fall-out path); None when there is a default or no such
    single group"""
    if any(None in g[2] for g in groups):
        return None
    hit = [g for g in groups if g[2] and all(tgt.get(v) == dflt for v in g[2])]
    return hit[0] if len(hit) == 1 else None


def reorder(text, tabs, fill=False):
    """sort the label groups of every switch matched to a table by the block address armcc gives them; with
    fill, also list the values the table sends to the default (and up to 5 labels: armcc counts LABELS before
    dropping the empty ones, and tables only >= 5) as labels on the default group or as an empty 'break' group."""
    if not tabs:
        return text
    lines = text.split("\n")
    info = scan(lines)
    used, edits = set(), []
    for n, end, groups in switches(lines, info):
        d = info[n][0] + 1
        vals = [v for g in groups for v in g[2] if v is not None]
        pick = None
        for ti, s in [(ti, 0) for ti in range(len(tabs))] + [(ti, None) for ti in range(len(tabs))]:
            if ti in used:
                continue
            a, reg, tgt, dflt = tabs[ti]
            if s is None:       # g6t216: the case base missed (its 'sub' scheduled away): keys re-aligned to the labels
                tgt = _realign(vals, tgt, dflt)
                if tgt is None:
                    continue
            # g6t449: values the table sends to the default are fine when they share a group with 'default:'
            # (m2c 'default: case 0: case 2:'); only a stray label elsewhere means a wrong table.
            # g6t1114: a switch WITHOUT default whose one group holds exactly the default-bound values (DllBox:0xEF94
            # 'case 1: case 2: return;') is that default: the game table sends them to the out-of-range target
            dl = _dlike(groups, tgt, dflt)
            if any(v not in tgt or (tgt[v] == dflt and not any((None in g[2] or g is dl) and v in g[2] for g in groups))
                   for v in vals):
                continue
            if all(len({tgt[v] for v in g[2] if v is not None}) <= 1 for g in groups):
                pick = (ti, tgt)
                break
        if pick is None:
            continue
        used.add(pick[0])
        a, reg, _, dflt = tabs[pick[0]]
        tgt = pick[1]
        units, cur = [], []
        for i, g in enumerate(groups):
            key = min([tgt[v] for v in g[2] if v is not None] + ([dflt] if None in g[2] else []))
            cur.append((g, key))
            if _ends(lines, info, g[0], g[1], d) or i == len(groups) - 1:
                units.append(cur)
                cur = []
        order = sorted(range(len(units)), key=lambda u: (units[u][0][1], u))
        extra = []
        if fill:
            have = set(vals)
            extra = [v for v in sorted(tgt) if v not in have]
            v = max(tgt) + 1
            while len(vals) + len(extra) < 5:
                extra.append(v)
                v += 1
        if order == list(range(len(units))) and not extra:
            continue
        last = groups[-1]
        needs_break = not _ends(lines, info, last[0], last[1], d)
        ind0 = re.match(r"\s*", lines[groups[0][0]]).group(0)
        dgroup = next((g for g in groups if None in g[2]), None) or _dlike(groups, tgt, dflt)
        body = []
        if extra and dgroup is None:
            units.append([((None, None, []), dflt)])
            order = sorted(range(len(units)), key=lambda u: (units[u][0][1], u))
        for u in order:
            for g, _ in units[u]:
                if g[0] is None:
                    body.extend([ind0 + "case %d:" % v for v in extra] + [ind0 + "  break;"])
                    continue
                chunk = lines[g[0]:g[1]]
                if g is dgroup and extra:
                    k = next((i for i, x in enumerate(chunk) if CASE.match(x) and CASE.match(x).group(1) == "default"),
                             0)       # g6t1114: a default-like group (no 'default:') takes the labels in front
                    chunk = chunk[:k] + [ind0 + "case %d:" % v for v in extra] + chunk[k:]
                if g is last and needs_break:
                    ind = re.match(r"\s*", lines[g[0]]).group(0) + "  "
                    chunk = chunk + [ind + "break;"]
                body.extend(chunk)
        edits.append((groups[0][0], last[1], body))
    done = []
    for a, b, body in sorted(edits, reverse=True):
        if any(a2 < a and b <= b2 for a2, b2, _ in edits):
            continue        # inside a switch that moves too: the next round does it
        lines[a:b] = body
        done.append(a)
    return "\n".join(lines)


WHERE = re.compile(r"^//! (\S+)", re.M)


def variants(text):
    """[(label, text)] of the switch edits that change text."""
    out, seen = [], {text}
    m = WHERE.search(text)
    jt = tables(m.group(1)) if m else []
    tabs = (jt + chains(m.group(1))) if m else []     # g6t423: compare chains order too (never filled: no table)
    try:
        import ifswitch
        ifs = ifswitch.variants(text) if tabs else []     # g6t744: only where the game has a compare chain / table
    except ImportError:
        ifs = []
    if not tabs and not re.search(r"\bgoto\b", text):
        return out
    try:
        u = untail(text)
        r = reorder(reorder(text, tabs), tabs)
        ur = reorder(reorder(u, tabs), tabs)
        uf = reorder(reorder(u, jt, True), jt, True)
        f = reorder(reorder(text, jt, True), jt, True)
    except (IndexError, ValueError, RecursionError, StopIteration):
        return out
    try:
        import switchif
        extra = switchif.variants(text)
    except ImportError:
        extra = []
    for lab, new in [("swgoto", u), ("sword", r), ("swboth", ur), ("swfill", f), ("swall", uf)] + extra + ifs:
        if new not in seen:
            seen.add(new)
            out.append((lab, new))
    return out


def rescore(workers, limit=0, only=None):
    """every best draft (differ/error) of a function with a jump table or a goto: its switchfix variants judged,
    the better ones offered to bestof (origin switchfix); rows in $G6_ROOT/farm/switchfix.tsv."""
    import time
    import bestof
    import match
    import timing
    t0 = time.time()
    G6 = Path(f"{_G6_ROOT}")
    work = G6 / "cache" / "switchfix"
    work.mkdir(parents=True, exist_ok=True)
    rows = [r for r in bestof.table().values() if r["status"] in ("differ", "error")]
    if only:
        rows = [r for r in rows if r["where"] in only]
    jobs, meta, nfn = [], [], 0
    for r in rows:
        try:
            text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        m = re.search(r"^//! (\S+) (\S+)", text, re.M)
        if not m:
            continue
        vs = variants(text)
        if not vs:
            continue
        nfn += 1
        for lab, new in vs:
            p = work / ("%s_%s.cpp" % (re.sub(r"\W", "_", r["where"]), lab))
            jobs.append((str(p), [(match.canon_where(m.group(1)), m.group(2))], new))
            meta.append((r, lab, new))
        if limit and nfn >= limit:
            break
    t1 = time.time()
    print("switchfix: %d drafts, %d variants (%.1f s)" % (nfn, len(jobs), t1 - t0), flush=True)
    res = match.check_parallel(jobs, workers=workers)
    t2 = time.time()
    best = {}
    for (r, lab, new), (results, tricks) in zip(meta, res):
        st, d = results[0][0], results[0][1]
        st = "match" if st in ("match", "match?") and not tricks else st
        if st not in ("match", "differ"):
            continue
        sc = (0 if st == "match" else 1, d if st == "differ" else 0)
        if r["where"] not in best or sc < best[r["where"]][0]:
            best[r["where"]] = (sc, st, d, lab, new, r)
    better, closer, matched, words = [], 0, 0, 0
    for w, (sc, st, d, lab, new, r) in best.items():
        old = (0 if r["status"] == "match" else 1 if r["status"] == "differ" else 2,
               int(r["diffs"]) if r["status"] == "differ" else 0)
        if sc < old:
            better.append((w, st, d if st == "differ" else 0, int(r["size"] or 0), new))
            matched += st == "match"
            if r["status"] == "differ":
                closer += 1
                words += old[1] - (d if st == "differ" else 0)
    kept = bestof.offer(better, "switchfix") if better else 0
    with open(G6 / "farm" / "switchfix.tsv", "w") as f:
        f.write("where\tvariant\tstatus\tdiffs\told_status\told_diffs\tsize\n")
        for w, (sc, st, d, lab, new, r) in sorted(best.items()):
            f.write("%s\t%s\t%s\t%s\t%s\t%s\t%s\n" % (w, lab, st, d, r["status"], r["diffs"], r["size"]))
    msg = "%d drafts, %d variants, %d better (%d matches, %d differ-drafts closer by %d words), %d kept" % (
        nfn, len(jobs), len(better), matched, closer, words, kept)
    timing.log("switchfix", t2 - t1, 0, len(jobs), msg)
    print("switchfix: %s; judge %.1f s, total %.1f s" % (msg, t2 - t1, time.time() - t0))


def land():
    """copy the switchfix matches kept in bestof into src/<prog>/{autoport,m2c}/ of this tree (one-function
    sources, not listed yet, no folder include, file not there); prints the paths for tools/g6/record.py."""
    import bestof
    import config
    import match
    root = HERE.parent.parent
    listed = {match.canon_where(r["where"]) for r in csv.DictReader(open(config.CONFIG / "matched.csv"))}
    out = []
    for w, r in sorted(bestof.table().items()):
        if r["origin"] != "switchfix" or r["status"] != "match" or match.canon_where(w) in listed:
            continue
        text = Path(r["path"]).read_text(encoding="utf-8")
        places = {match.canon_where(x) for x, _ in match.MARKER.findall(text)}
        if places != {match.canon_where(w)} or '#include "/' in text:
            print("land: skip %s (%d places or a folder include)" % (w, len(places)), file=sys.stderr)
            continue
        mod, _, addr = match.canon_where(w).rpartition(":")
        prog = mod or "main"
        kind = "m2c" if "//m2c-draft" in text else "autoport"
        dest = root / "src" / prog / kind / ("%s_%08X.cpp" % (prog, int(addr, 16)))
        if dest.exists():
            print("land: skip %s (%s exists)" % (w, dest), file=sys.stderr)
            continue
        dest.parent.mkdir(parents=True, exist_ok=True)
        dest.write_text(text, encoding="utf-8", newline="\n")
        out.append(dest)
    for p in out:
        print(p)


def main():
    import bestof
    if "--land" in sys.argv:
        land()
        return
    if "--rescore" in sys.argv:
        import os
        lim = [int(a[8:]) for a in sys.argv if a.startswith("--limit=")]
        wk = [int(a[7:]) for a in sys.argv if a.startswith("--jobs=")]
        only = [a for a in sys.argv[1:] if not a.startswith("--")]
        rescore(wk[0] if wk else len(os.sched_getaffinity(0)), lim[0] if lim else 0, set(only) or None)
        return
    for w in sys.argv[1:]:
        if w.startswith("--"):
            continue
        print(w, [(hex(a), r, len(t), hex(d)) for a, r, t, d in tables(w)])
        row = bestof.get(w)
        if row:
            for lab, new in variants(Path(row["path"]).read_text()):
                print("=====", lab)
                print(new[-int(sys.argv[-1][2:]) if sys.argv[-1].startswith("--") else -2000:])


if __name__ == "__main__":
    main()
