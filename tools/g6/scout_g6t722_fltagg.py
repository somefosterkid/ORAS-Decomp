"""scout_g6t722_fltagg (g6t722, A1 gen:fltagg): ONE composed generator for Ghidra's split float stack aggregates.

Ghidra names every stack word on its own ('undefined4 uStack_30; uStack_2c; uStack_28;') and types the ones the game
only moves as integers, so armcc stores them with core registers one by one, where the game has
'add rX, sp, #K; vstmia rX, {s0-s2}' / 'vstr sN, [sp, #K]' on a float aggregate. The game function is the evidence:
  * frame: push / vpush / 'sub sp' of the prologue give the entry-relative offset of every sp+K (Ghidra's name suffix);
  * 'vstmia rX, {sA..}' with rX = sp+K (tracked through add/mov copies) is an aggregate of n floats at K: n = 3 a
    Vec3, else float[n]; 'vstr sN, [sp, #K]' (or through a copy) is one float word;
  * the stack words of an aggregate become ONE local (Vec3 vStack_N / f32 aStack_N[n]) and every use is rewritten:
    W = <int literal> -> float literal of the same bits; W = data_X (a pool word the game reads) -> its float;
    W = *(T *)(E) / P[i] / *P -> the same read through f32 *; LV = W likewise; &W -> (T *)&member; a plain integer
    temp that only carries such words (uVar = P[1]; W = uVar;) becomes f32 too. Any other use of an integer-typed
    word leaves that aggregate alone (a silent float<->int conversion would change the meaning).
  * member stores (fam): 'vstmia rX, {..}' / 'vstr sN, [rX, #k]' off a non-sp base (offsets chained through
    'add rD, rN, #k') give the byte offsets the game stores floats at; a draft statement storing an integer word at
    such an offset (*(undefined4 *)(E + K) = 0x3f800000 / data_X / a carried temp) is written through f32 *.
  Every rewrite keeps the bits (same-bits float literal, f32 * load / store), so it cannot change the meaning.
Labels: fa (member stores), fam (fa + the non-stack float stores), fas (three member stores of one Vec3 on consecutive lines -> Set(a, b, c); only when the
game has an in-place Set site 'add r0, sp, #K; vstmia r0, {s0-s2}'), faf (words typed f32, no aggregate).
  python3 -I tools/g6/scout_g6t722_fltagg.py FILE...     # print the plan and labels
"""
import re
import struct
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
MARK = re.compile(r"^//! (\S+)", re.M)
ORIGIN = "fltagg"
LABEL = "fa"
EDITS = [("fa", None), ("fas", None), ("faf", None), ("fam", None), ("fams", None), ("fat", None), ("famt", None)]
INT4 = ("undefined4", "uint", "int", "u32", "s32", "ulong", "long", "unsigned int")
FLT = ("float", "f32")
WORD = r"(?:[a-z]+Stack_[0-9a-f]+|local_[0-9a-f]+)"
DECL = re.compile(r"^([ \t]+)((?:unsigned )?[A-Za-z_]\w*) (%s)(?: ?\[(\d+)\])?;[ \t]*$" % WORD)
VDECL = re.compile(r"^([ \t]+)((?:unsigned )?[A-Za-z_]\w*) ([A-Za-z_]\w*);[ \t]*$")
PDECL = re.compile(r"\b((?:unsigned )?[A-Za-z_]\w*) ?\* ?([A-Za-z_]\w*)\b(?=\s*[;,)=])")
INTLIT = re.compile(r"^(?:\(\(undefined4\)(0x[0-9A-Fa-f]+|\d+)U?\)|(0x[0-9A-Fa-f]+|\d+)U?)$")
ID = r"[A-Za-z_]\w*"
MEM = "xyz"


class Fail(Exception):
    pass


def _mod(where):
    return where.split(":")[0] if ":" in where else "code.bin"


def _regs(s):
    return [r.strip() for r in s.strip().strip("{}").split(",") if r.strip()]


def _imm(s):
    s = s.strip().lstrip("#")
    return int(s, 16) if s.lower().startswith(("0x", "-0x")) else int(s)


_GAME = {}


def game_plan(where):
    """{'frame': bytes below the entry sp, 'agg': {K: n}, 'flt': set of K (float words), 'set': set of K (Set sites)}
    from the game function, or None"""
    if where in _GAME:
        return _GAME[where]
    sys.path[:0] = [p for p in (str(HERE), str(HERE.parent)) if p not in sys.path]
    res = None
    try:
        import poolglob as PG
        ins, th = PG.insns(_mod(where), where)
        if ins and not th:
            res = _scan(ins)
    except Exception:       # noqa: BLE001  (no evidence: no rewrite)
        res = None
    _GAME[where] = res
    return res


def _scan(ins):
    frame, pro = 0, True
    al = {}
    rel = {}        # register -> (root id, byte offset): 'add rD, rN, #k' chains off any non-sp base (member stores)
    mem, msets = set(), set()
    agg, flt, sets = {}, set(), set()
    for k, i in enumerate(ins):
        m, o = i.mnemonic, i.op_str
        ops = [x.strip() for x in o.split(",")]
        if m == "push":
            if not pro:
                return None
            frame += 4 * len(_regs(o))
            continue
        if m == "vpush":
            if not pro:
                return None
            rs = _regs(o)
            frame += sum(8 if r.startswith("d") else 4 for r in rs)
            continue
        if m == "str" and o.replace(" ", "") == "lr,[sp,#-4]!":
            if not pro:
                return None
            frame += 4
            continue
        if m == "sub" and ops[:2] == ["sp", "sp"]:
            if not pro or len(ops) != 3 or not ops[2].startswith("#"):
                return None
            frame += _imm(ops[2])
            pro = False
            continue
        if m.startswith(("b", "cb")) and m not in ("bic", "bics", "bfi", "bfc"):
            pro = False
            if m.startswith("bl"):
                for r in ("r0", "r1", "r2", "r3", "ip"):
                    al.pop(r, None)
                    rel.pop(r, None)
            continue
        if k > 12:
            pro = False
        if m.startswith("vstm"):
            base = ops[0].rstrip("!")
            rs = _regs(o[o.index("{"):])
            K = 0 if base == "sp" else al.get(base)
            if K is not None and rs and rs[0].startswith("s") and len(rs) >= 2:
                agg[K] = max(agg.get(K, 0), len(rs))
                if base == "r0" and rs == ["s0", "s1", "s2"]:
                    sets.add(K)
            elif K is None and base != "sp" and rs and rs[0].startswith("s"):
                off = rel.get(base, (0, 0))[1]
                mem.update(off + 4 * j for j in range(len(rs)))
                if base == "r0" and rs == ["s0", "s1", "s2"]:
                    msets.add(off)
            continue
        if m.startswith("vstr") and ops[0].startswith("s"):
            mm = re.match(r"\[(\w+)(?:, #(-?(?:0x)?[0-9a-fA-F]+))?\]$", o.split(",", 1)[1].strip())
            if mm:
                base = mm.group(1)
                K = 0 if base == "sp" else al.get(base)
                if K is not None:
                    flt.add(K + (_imm(mm.group(2)) if mm.group(2) else 0))
                elif base != "sp":
                    mem.add(rel.get(base, (0, 0))[1] + (_imm(mm.group(2)) if mm.group(2) else 0))
            continue
        if m.startswith(("str", "cmp", "cmn", "tst", "teq", "vcmp", "vstr", "vmrs", "nop", "pop", "vpop", "vldr", "vldm", "vmov", "v")):
            if m.startswith("vmov") and ops and re.match(r"r\d+$|ip$|lr$", ops[0]):
                al.pop(ops[0], None)
                rel.pop(ops[0], None)
            continue
        d = ops[0] if ops else ""
        if m in ("add", "sub") and len(ops) == 3 and ops[2].startswith("#") and ops[1] != "sp" and ops[1] not in al and d != "sp":
            r0_ = rel.get(ops[1], (ops[1] + str(k), 0))
            rel[d] = (r0_[0], r0_[1] + (_imm(ops[2]) if m == "add" else -_imm(ops[2])))
            al.pop(d, None)
            continue
        if m == "mov" and len(ops) == 2 and ops[1] in rel and d != "sp":
            rel[d] = rel[ops[1]]
            al.pop(d, None)
            continue
        rel.pop(d, None)
        if m in ("add", "sub") and len(ops) == 3 and ops[2].startswith("#") and (ops[1] == "sp" or ops[1] in al) and d != "sp":
            base = 0 if ops[1] == "sp" else al[ops[1]]
            al[d] = base + (_imm(ops[2]) if m == "add" else -_imm(ops[2]))
        elif m == "mov" and len(ops) == 2 and (ops[1] == "sp" or ops[1] in al) and d != "sp":
            al[d] = 0 if ops[1] == "sp" else al[ops[1]]
        elif m.startswith("ldm"):
            for r in _regs(o[o.index("{"):]) if "{" in o else []:
                al.pop(r, None)
        else:
            al.pop(d, None)
    if not (frame and (agg or flt)) and not mem:
        return None
    for K, n in agg.items():
        for j in range(n):
            flt.add(K + 4 * j)
    return {"frame": frame, "agg": agg if frame else {}, "flt": flt if frame else set(), "set": sets, "mem": mem, "mset": msets}


def _flit(bits):
    v = struct.unpack("<f", struct.pack("<I", bits & 0xFFFFFFFF))[0]
    if v != v or v in (float("inf"), float("-inf")):
        return None
    if bits & 0x7FFFFFFF and not 1e-6 <= abs(v) <= 1e9:      # an address or an opcode read as a float: not a float
        return None
    s = "%.9g" % v
    if not re.search(r"[.e]", s):
        s += ".0"
    s += "f"
    return "(%s)" % s if s.startswith("-") else s


def _pool_float(where, name):
    """float literal of the pool word data_X of this function when both games hold the same plain number there"""
    try:
        import poolglob as PG
        x = int(name[-8:], 16)
        sc = PG.scope(where)
        if sc is None:
            return None
        got = set()
        x = PG.mainspace(_mod(where), where, x)
        for ver in PG.GAMES:
            t = PG.target(_mod(where), ver, x)
            if not isinstance(t, tuple) or t[0] != "num":
                return None
            got.add(t[1])
        if len(got) != 1:
            return None
        return _flit(got.pop())
    except Exception:       # noqa: BLE001
        return None


def _balanced(e):
    d = 0
    for c in e:
        d += c in "([" 
        d -= c in ")]"
        if d < 0:
            return False
    return d == 0


class Draft:
    def __init__(self, text, where, gp):
        self.where, self.gp = where, gp
        self.lines = text.split("\n")
        self.decl = {}      # name -> (line index, type, array count or None)
        self.ptr = {}       # name -> pointee type
        for n, ln in enumerate(self.lines):
            m = DECL.match(ln)
            if m:
                self.decl[m.group(3)] = (n, m.group(2), int(m.group(4)) if m.group(4) else None)
                continue
            m = VDECL.match(ln)
            if m and m.group(2) not in ("return", "goto", "else") and m.group(3) not in self.decl:
                self.decl.setdefault(m.group(3), (n, m.group(2), None))
            for t, p in PDECL.findall(ln):
                self.ptr.setdefault(p, t)
        self.words = {}     # entry offset -> name   (4-byte scalar stack words)
        for nm, (n, t, cnt) in self.decl.items():
            mm = re.match(r"(?:[a-z]+Stack_|local_)([0-9a-f]+)$", nm)
            if mm and (t in INT4 or t in FLT) and cnt in (None, 1):
                self.words[int(mm.group(1), 16)] = nm

    def objects(self, aggregate=True):
        """[(first entry offset, n, [name or None per word])]: the game's float aggregates / words this draft names"""
        fr, out, used = self.gp["frame"], [], set()
        if aggregate:
            for K, n in sorted(self.gp["agg"].items()):
                N = fr - K
                names = [self.words.get(N - 4 * j) for j in range(n)]
                if not any(names) or any((N - 4 * j) in used for j in range(n)):
                    continue
                used.update(N - 4 * j for j in range(n))
                out.append((N, n, names))
        for K in sorted(self.gp["flt"]):
            N = fr - K
            if N in self.words and N not in used:
                used.add(N)
                out.append((N, 1, [self.words[N]]))
        return out


def _float_expr(D, e, fset, pend, lvalue=False):
    """the float-typed spelling of rvalue / lvalue e (an integer-typed word expression), or raise Fail"""
    e = e.strip()
    while e.startswith("(") and e.endswith(")") and _balanced(e[1:-1]):
        e2 = e[1:-1].strip()
        if INTLIT.match(e):
            break
        e = e2
    m = INTLIT.match(e)
    if m and lvalue:
        raise Fail("literal lvalue")
    if m:
        f = _flit(int(m.group(1) or m.group(2), 0))
        if f is None:
            raise Fail("literal " + e)
        return f
    if re.fullmatch(r"data_(?:\w+_)?[0-9A-F]{8}", e) and not lvalue:
        f = _pool_float(D.where, e)
        if f is None:
            raise Fail("pool " + e)
        return f
    if re.fullmatch(ID, e):
        if e in fset:
            return e
        d = D.decl.get(e)
        if d and d[1] in FLT and d[2] is None:
            return e
        if d and d[1] in INT4 and d[2] is None and not e.startswith("param_"):
            pend.add(e)
            return e
        raise Fail("var " + e)
    m = re.fullmatch(r"\*\((%s) ?\*\)(\(.+\)|%s)" % ("|".join(INT4 + FLT), ID), e)
    if m and _balanced(m.group(2)):
        return "*(f32 *)" + m.group(2)
    m = re.fullmatch(r"\*(%s)" % ID, e)
    if m and D.ptr.get(m.group(1)) in INT4 + FLT:
        return e if D.ptr[m.group(1)] in FLT else "*(f32 *)" + m.group(1)
    m = re.fullmatch(r"(%s)\[([^\[\]]+)\]" % ID, e)
    if m and D.ptr.get(m.group(1)) in INT4 + FLT and m.group(1) not in D.decl:
        return e if D.ptr[m.group(1)] in FLT else "((f32 *)%s)[%s]" % (m.group(1), m.group(2))
    raise Fail("expr " + e)


ASSIGN = re.compile(r"^([ \t]*)(.+?) = (.+);[ \t]*$")


def _mem_off(D, e):
    """byte offset of an integer-word memory lvalue  *(T *)(E + K) | *(T *)(E) | P[i] | *P , else None"""
    m = re.fullmatch(r"\*\((%s) ?\*\)\((.+)\)" % "|".join(INT4), e)
    if m and _balanced(m.group(2)):
        k = re.search(r" \+ (0x[0-9a-fA-F]+|\d+)$", m.group(2))
        return int(k.group(1), 0) if k else 0
    m = re.fullmatch(r"\*(%s)" % ID, e)
    if m and D.ptr.get(m.group(1)) in INT4:
        return 0
    m = re.fullmatch(r"(%s)\[(0x[0-9a-fA-F]+|\d+)\]" % ID, e)
    if m and D.ptr.get(m.group(1)) in INT4 and m.group(1) not in D.decl:
        return 4 * int(m.group(2), 0)
    return None


def closure(D, seeds, fset, member):
    """({line: new line}, temps): float-able spelling of every statement that uses the integer words / temps seeds"""
    pend, done, rew = set(seeds), set(), {}
    while pend:
        v = pend.pop()
        if v in done:
            continue
        done.add(v)
        if v not in D.decl or D.decl[v][1] not in INT4 or (v not in member and D.decl[v][2] is not None):
            raise Fail("temp " + v)
        pat = re.compile(r"\b%s\b" % re.escape(v))
        addr = r"&%s\b(?!\s*\[)" % re.escape(v)
        for n, ln in enumerate(D.lines):
            if not pat.search(ln) or n == D.decl[v][0]:
                continue
            cur = rew.get(n, ln)
            if not pat.search(re.sub(addr, "", cur)):
                if v not in member:
                    raise Fail("address of temp " + v)
                continue                        # only address-of uses on this line: the rename adds the cast
            m = ASSIGN.match(cur)
            if not m or re.search(addr, cur):
                raise Fail("use " + cur.strip())
            lhs, rhs = m.group(2).strip(), m.group(3).strip()
            arr = D.decl[v][2] == 1
            lv = lhs[:-3] if arr and lhs.endswith("[0]") else lhs
            rv = rhs[:-3] if arr and rhs.endswith("[0]") else rhs
            if lv == v and not pat.search(rhs):
                new = "%s%s = %s;" % (m.group(1), lhs, _float_expr(D, rhs, fset | done, pend))
            elif rv == v and not pat.search(lhs):
                new = "%s%s = %s;" % (m.group(1), _float_expr(D, lhs, fset | done, pend, lvalue=True), rhs)
            else:
                raise Fail("use " + cur.strip())
            rew[n] = new
    return rew, set(v for v in done if v not in member)


def rewrite(text, where, gp, aggregate=True, with_mem=False, failed_out=None):
    """(new text, [object descriptions], failed word names)"""
    D = Draft(text, where, gp)
    objs = D.objects(aggregate) if gp["frame"] else []
    if not objs and not (with_mem and gp["mem"]):
        return text, [], set()
    member, intw, desc = {}, set(), []
    owner = {}
    for N, n, names in objs:
        typed_float = all(D.decl[nm][1] in FLT for nm in names if nm)
        if n == 1 and typed_float:
            continue
        base = ("vStack_%x" if n == 3 else "aStack_%x") % N if n > 1 else names[0]
        for j, nm in enumerate(names):
            if not nm:
                continue
            member[nm] = base if n == 1 else ("%s.%s" % (base, MEM[j]) if n == 3 else "%s[%d]" % (base, j))
            owner[nm] = names[0] or nm
            if D.decl[nm][1] not in FLT:
                intw.add(nm)
        desc.append((N, n, base, [nm for nm in names if nm]))
    if not member and not (with_mem and gp["mem"]):
        return text, [], set()
    lines = list(D.lines)
    # integer-typed words (and the integer temps that carry them): every use must be a float-able statement.
    # Every rewrite keeps the bits (a literal becomes the float of the same bits, a load / store goes through f32 *),
    # so objects are independent: one that has another kind of use is dropped, the rest stay.
    groups = {}
    for nm in intw:
        groups.setdefault(owner[nm], []).append(nm)
    live = dict(groups)
    while True:
        fset = set(nm for nm in member if owner[nm] in live or D.decl[nm][1] in FLT)
        bad, rew, temps = [], {}, set()
        for g, nms in live.items():
            try:
                r, t = closure(D, nms, fset, member)
            except Fail:
                bad.append(g)
                continue
            rew.update(r)
            temps |= t
        if not bad:
            break
        for g in bad:
            del live[g]
    failed = set(nm for nm in intw if owner[nm] not in live)
    if failed and failed_out is not None:
        failed_out.update(failed)
    if failed:
        dead = set(owner[nm] for nm in failed)
        desc = [x for x in desc if (x[3][0] not in dead and not any(owner[nm] in dead for nm in x[3]))]
        member = {nm: mm for nm, mm in member.items() if owner[nm] not in dead}
    if with_mem:
        fset = set(member)
        for n, ln in enumerate(lines):
            if n in rew:
                continue
            m = ASSIGN.match(ln)
            if not m or _mem_off(D, m.group(2).strip()) not in gp["mem"]:
                continue
            try:
                pend = set()
                new = "%s%s = %s;" % (m.group(1), _float_expr(D, m.group(2), fset, pend, lvalue=True), _float_expr(D, m.group(3), fset, pend))
                r, t = closure(D, sorted(pend), fset, member) if pend else ({}, set())
            except Fail:
                continue
            if any(k in rew and rew[k] != v for k, v in r.items()):
                continue
            rew[n] = new
            rew.update(r)
            temps |= t
    if not member and not rew:
        return text, [], failed
    for n, new in rew.items():
        lines[n] = new
    for v in temps:
        n, t, _ = D.decl[v]
        lines[n] = re.sub(r"^([ \t]+)%s " % re.escape(t), r"\1f32 ", lines[n])
    # declarations: the first named word's line carries the new object, the others go
    first = {}
    for N, n, base, names in desc:
        first[names[0]] = (N, n, base)
    drop = set()
    for nm in member:
        n, t, cnt = D.decl[nm]
        ind = re.match(r"[ \t]*", lines[n]).group(0)
        if nm in first:
            N, cnt2, base = first[nm]
            lines[n] = ind + ("f32 %s;" % base if cnt2 == 1 else "Vec3 %s;" % base if cnt2 == 3 else "f32 %s[%d];" % (base, cnt2))
        else:
            drop.add(n)
    for nm in sorted(member, key=len, reverse=True):
        n0, t, cnt = D.decl[nm]
        mem = member[nm]
        e = re.escape(nm)
        for n, ln in enumerate(lines):
            if nm not in ln or n == n0 or n in drop:
                continue
            if cnt == 1:
                ln = re.sub(r"\b%s\[0\]" % e, mem, ln)
                ln = re.sub(r"(?<![&\w])%s\b(?!\s*\[)" % e, "(%s *)&%s" % (t, mem), ln)
            ln = re.sub(r"&%s\b" % e, "&" + mem if t in FLT else "(%s *)&%s" % (t, mem), ln)
            ln = re.sub(r"\b%s\b" % e, mem, ln)
            lines[n] = ln
    lines = [ln for n, ln in enumerate(lines) if n not in drop]
    new = "\n".join(lines)
    if "Vec3 vStack_" in new and '#include "Vec3.h"' not in new:
        new2 = re.sub(r'(#include "types.h"\n)', r'\1#include "Vec3.h"\n', new, count=1)
        new = new2 if new2 != new else new.replace("\n", '\n#include "Vec3.h"\n', 1)
    return new, desc, failed


def solve(text, where, gp, aggregate=True, with_mem=False):
    new, desc, _ = rewrite(text, where, gp, aggregate, with_mem)
    return new, desc


SETLINE = re.compile(r"^([ \t]*)(vStack_[0-9a-f]+)\.([xyz]) = (.+);[ \t]*$")
MLINE = re.compile(r"^([ \t]*)(?:\(\((?:f32|float) \*\)(%s)\)\[(0x[0-9a-fA-F]+|\d+)\]|\*\((?:f32|float) \*\)\((.+?)(?: \+ (0x[0-9a-fA-F]+|\d+))?\)) = (.+);[ \t]*$" % ID)
SIMPLE = re.compile(r"\(?-?[0-9.]+(?:e[-+]?\d+)?f\)?|%s" % ID)


def _mline(ln):
    """(indent, base key, byte offset, Vec3 pointer expression, rhs) of a float member store line, or None"""
    m = MLINE.match(ln)
    if not m:
        return None
    if m.group(2):
        i = int(m.group(3), 0)
        return m.group(1), "[" + m.group(2), 4 * i, "((Vec3 *)(%s + %s))" % (m.group(2), m.group(3)), m.group(6)
    if not _balanced(m.group(4)):
        return None
    k = int(m.group(5), 0) if m.group(5) else 0
    return m.group(1), "*" + m.group(4), k, "((Vec3 *)(%s))" % (m.group(4) + (" + " + m.group(5) if m.group(5) else "")), m.group(6)


def to_set(text, gp):
    """three float stores of one Vec3 on consecutive lines -> Set(x, y, z), for objects the game sets in place
    ('add r0, rX, #K; vstmia r0, {s0-s2}': the inlined out-of-line Vec3::Set, see Vec3.h). The values must be literals
    or plain variables (Set evaluates all three before it stores)."""
    fr = gp["frame"]
    ok = set("vStack_%x" % (fr - K) for K in gp["set"])
    lines = text.split("\n")
    out, n, used = [], 0, False
    while n < len(lines):
        ms = [SETLINE.match(x) for x in lines[n:n + 3]]
        if len(ms) == 3 and all(ms) and len(set(m.group(2) for m in ms)) == 1 and ms[0].group(2) in ok \
                and sorted(m.group(3) for m in ms) == ["x", "y", "z"] \
                and not any(ms[0].group(2) in m.group(4) or "(" in re.sub(r"\(f32 \*\)|\*\(|\(\(", "", m.group(4)) for m in ms):
            v = {m.group(3): m.group(4) for m in ms}
            out.append("%s%s.Set(%s, %s, %s);" % (ms[0].group(1), ms[0].group(2), v["x"], v["y"], v["z"]))
            n += 3
            continue
        ps = [_mline(x) for x in lines[n:n + 3]]
        if len(ps) == 3 and all(ps) and len(set(p[1] for p in ps)) == 1 and all(SIMPLE.fullmatch(p[4].strip()) for p in ps):
            by = sorted(ps, key=lambda p: p[2])
            K = by[0][2]
            if [p[2] for p in by] == [K, K + 4, K + 8] and K in gp["mset"]:
                out.append("%s%s->Set(%s, %s, %s);" % (by[0][0], by[0][3], by[0][4], by[1][4], by[2][4]))
                used = True
                n += 3
                continue
        out.append(lines[n])
        n += 1
    new = "\n".join(out)
    if used and '#include "Vec3.h"' not in new:
        new2 = re.sub(r'(#include "types.h"\n)', r'\1#include "Vec3.h"\n', new, count=1)
        new = new2 if new2 != new else new.replace("\n", '\n#include "Vec3.h"\n', 1)
    return new


CAST = re.compile(r"\((?:unsigned )?[A-Za-z_]\w* ?\**\)(?=[\w(*&-])")
_CALL = re.compile(r"\b[A-Za-z_]\w*\s*\(|\)\s*\(")


class CALLISH:
    @staticmethod
    def search(e):
        return _CALL.search(CAST.sub("", e))
LOCALONLY = re.compile(r"(?:\(?-?[0-9.]+(?:e[-+]?\d+)?f\)?|%s(?:\.[xyz])?)" % ID)


def to_temps(text):
    """three float stores of one aggregate on consecutive lines: evaluate the three values first, then store them
    together (what an inline constructor / operator does: the game's 'vldmia ..; v<op> x3; vstmia rX, {s0-s2}').
    Stack aggregates: the values must not call or read the aggregate. Member stores: the values must be locals
    (a memory read moved before a store could alias it)."""
    lines = text.split("\n")
    out, n, k = [], 0, 0
    while n < len(lines):
        three = lines[n:n + 3]
        ms = [SETLINE.match(x) for x in three]
        trip = None
        if len(ms) == 3 and all(ms) and len(set(m.group(2) for m in ms)) == 1 and sorted(m.group(3) for m in ms) == ["x", "y", "z"] \
                and not any(ms[0].group(2) in m.group(4) or CALLISH.search(m.group(4)) for m in ms) \
                and not all(LOCALONLY.fullmatch(m.group(4).strip()) and "." not in m.group(4) for m in ms):
            by = sorted(ms, key=lambda m: m.group(3))
            trip = (ms[0].group(1), [(m.group(4), "%s.%s" % (m.group(2), m.group(3))) for m in ms],
                    ["%s.%s" % (m.group(2), m.group(3)) for m in by])
        else:
            ps = [_mline(x) for x in three]
            if len(ps) == 3 and all(ps) and len(set(p[1] for p in ps)) == 1 and all(LOCALONLY.fullmatch(p[4].strip()) for p in ps) \
                    and any("." in p[4] for p in ps):
                by = sorted(ps, key=lambda p: p[2])
                if [p[2] for p in by] == [by[0][2], by[0][2] + 4, by[0][2] + 8]:
                    lhs = [x.strip().split(" = ")[0] for x in three]
                    trip = (ps[0][0], [(p[4], l) for p, l in zip(ps, lhs)], [l for _, l in sorted(zip([p[2] for p in ps], lhs))])
        if trip:
            ind, pairs, order = trip
            names = {}
            out.append(ind + "{")
            for j, (rhs, lhs) in enumerate(pairs):
                names[lhs] = "fT%d_%d" % (k, j)
                out.append("%s  f32 %s = %s;" % (ind, names[lhs], rhs))
            for lhs in order:
                out.append("%s  %s = %s;" % (ind, lhs, names[lhs]))
            out.append(ind + "}")
            k += 1
            n += 3
            continue
        out.append(lines[n])
        n += 1
    return "\n".join(out)


def variants(text):
    if "M2C_" in text:
        return []
    m = MARK.search(text)
    if not m:
        return []
    gp = game_plan(m.group(1))
    if not gp:
        return []
    out, seen = [], {text}

    def add(lab, new):
        if new not in seen and new.count("{") - new.count("}") == text.count("{") - text.count("}") \
                and new.count("(") - new.count(")") == text.count("(") - text.count(")"):
            seen.add(new)
            out.append((lab, new))
    try:
        fa, desc = solve(text, m.group(1), gp, True)
    except Exception:       # noqa: BLE001  (a draft the line parser does not follow)
        fa, desc = text, []
    add("fa", fa)
    if fa != text:
        add("fat", to_temps(fa))
    if fa != text and gp["set"]:
        add("fas", to_set(fa, gp))
    try:
        faf, _ = solve(text, m.group(1), gp, False)
    except Exception:       # noqa: BLE001
        faf = text
    add("faf", faf)
    if gp["mem"]:
        try:
            fam, _ = solve(text, m.group(1), gp, True, True)
        except Exception:       # noqa: BLE001
            fam = text
        add("fam", fam)
        if fam != text:
            add("famt", to_temps(fam))
        if fam != text and (gp["set"] or gp["mset"]):
            add("fams", to_set(fam, gp))
    return out


def main():
    for f in sys.argv[1:]:
        text = Path(f).read_text()
        m = MARK.search(text)
        gp = game_plan(m.group(1)) if m else None
        print(f, gp, [lab for lab, _ in variants(text)])


if __name__ == "__main__":
    main()
