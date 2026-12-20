"""scout_g6t221 (FAR pattern scout, menu/UI CROs): source rewrites for FAR drafts, a variant source for
quirkfix.variants (as scout_g6t211), judged through farfix.rescore(src=this module) (origin scout221).
Classes from 41 sampled rows of DllBox/Bag/Title/PokeList/Sango*/Pss*/Status/Heading/... (samp: difflib of game
vs draft asm, scratch/g6t221/sample.py):
  tailnext  the game's function ends in the linker's NOP (mov r0, r0 after 'pop {..., lr}'): a tail call (b) to
            the function placed right after it, which armlink turned into a fall-through (match.py accepts our
            'b next' there). m2c/Ghidra see the fall-through as a plain return, so the draft returns r0 (or
            nothing) and drops the call. -> the last 'return E;' becomes 'return sub_<next>(E, a1..);' (void:
            'sub_<next>(...);'). The arguments come from the game's epilogue (the words after the last call/
            branch): 'mov rK, #n' / 'mvn rK, #n' -> the constant, 'mov rK, rJ' with rJ the entry copy of a
            parameter -> that parameter, an argument register untouched in a function without calls -> the
            same parameter (forwarding). Any other value -> no variant. New callees are declared (...) with the
            draft function's return type.
  tailc     the same where r0 is a constant in the epilogue: every 'return n;' with that constant rewritten
            (the epilogue is shared by several returns).
  argfillx  regfix argfill for m2c heads with stack parameters past arg7 or hex names (arg8, argA: m2c names a
            parameter by its word index in hex); now in regfix.head_edits itself, listed here for the judge.
  argpack   the same heads with only the register gaps filled (to r3 when stack parameters follow) and the stack
            parameters packed from the first stack word: m2c's word index is off when an early return ('bxeq lr')
            comes before the push (DllPssAssistPower 0x2138: argA is read at the entry sp).
  python3 -I tools/g6/scout_g6t221.py --rescore [--all] [--anyrow] [WHERE...]   # slice (menu/UI CROs) rows
  python3 -I tools/g6/scout_g6t221.py WHERE...                                    # print the variants
"""
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))

ORIGIN, LABEL = "scout221", "s221"
SLICE = re.compile(r"^(DllBox|DllBoxSearch|DllBag|DllPss\w*|DllTitle|DllPokeList|DllSango\w*|DllTrainerCase|DllStatus|"
                   r"DllTownmap|DllHeading|DllConfig|DllStrInput|DllReport|DllPCMenu|DllWazaOmoidashi|DllWazaOboe|"
                   r"DllPoke3Select|DllDendouPC|DllPorocCase|DllHologramMail):")
_MARK = re.compile(r"^//! (?:(\w+):)?0x([0-9A-Fa-f]+) (\w+)", re.M)
NOP = 0xE1A00000
_GAME = {}
_REG = {"r%d" % i: i for i in range(13)}
_REG.update({"sb": 9, "sl": 10, "fp": 11, "ip": 12})
_STOP = re.compile(r"^(bl|blx|b|bx|pop \{[^}]*pc\}|ldm\w* sp!?, \{[^}]*pc\})\b|^b(eq|ne|cs|cc|hs|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le)\b")


def _where(m):
    return ("%s:0x%s" % (m.group(1), m.group(2))) if m.group(1) else "0x" + m.group(2)


def _dest(ins):
    """the destination register number of a data-processing / load word, or None"""
    m = re.match(r"(mov|mvn|ldr\w*|add|sub|rsb|orr|and|eor|bic|lsl|lsr|asr|ror|mul|mla|uxt\w|sxt\w)\w* (\w+),", ins)
    return _REG.get(m.group(2)) if m else None


def game_tail(where):
    """{'size', 'next', 'calls', 'tail': {reg: value text}, 'pcopy': {reg: param reg}, 'written': set}"""
    if where in _GAME:
        return _GAME[where]
    out = None
    try:
        import match
        image, addr, main = match.locate(where)
        mod = image.name[:-4] if image.name.endswith(".cro") else image.name
        ent = match.functable.table().get(mod, {}).get(main)
        if ent is not None and ent[2] == "arm" and 8 <= ent[1] < 1 << 16 and image.word(addr + ent[1] - 4) == NOP:
            ins = [str(v) for _, v in sorted(match.disasm(image.bytes(addr, ent[1]), addr).items())][:-1]
            tail, k = {}, len(ins) - 1
            while k >= 0 and not _STOP.match(ins[k]):
                d = _dest(ins[k])
                if d is not None and d <= 3 and d not in tail:
                    tail[d] = ins[k]
                k -= 1
            pcopy, written = {}, {}
            for j, s in enumerate(ins):
                d = _dest(s)
                if d is None:
                    continue
                written[d] = written.get(d, 0) + 1
                m = re.match(r"mov (\w+), (r[0-3])$", s)
                if m and j < 10 and not any(re.match(r"(bl|blx) ", x) for x in ins[:j]):
                    pcopy[_REG[m.group(1)]] = _REG[m.group(2)]
            pcopy = {r: p for r, p in pcopy.items() if r >= 4 and written.get(r) == 1}
            calls = any(re.match(r"(bl|blx) ", s) for s in ins)
            out = {"size": ent[1], "next": main + ent[1], "calls": calls, "tail": tail, "pcopy": pcopy, "tins": ins[k + 1:],
                   "written": set(written), "push": any(s.startswith("push") for s in ins)}
    except Exception:       # noqa: a where the judge cannot place: no variant
        out = None
    _GAME[where] = out
    return out


def _body(text, sym):
    """(head start, '{' index, matching '}' index, return type) of sym's definition, or None"""
    m = re.search(r'^extern "C" ([^\n;{}()]*?)\b%s\s*\([^()]*\)\s*\{' % re.escape(sym), text, re.M)
    if not m:
        return None
    lb, d = m.end() - 1, 0
    for i in range(lb, len(text)):
        c = text[i]
        if c == "{":
            d += 1
        elif c == "}":
            d -= 1
            if d == 0:
                return m.start(), lb, i, m.group(1).strip()
    return None


_LDT = {"ldr": "s32", "ldrb": "u8", "ldrh": "u16", "ldrsb": "s8", "ldrsh": "s16"}


def _field(text, base, typ, off):
    if "define M2C_FIELD" in text:
        return "M2C_FIELD(%s, %s *, 0x%X)" % (base, typ, off)
    return "*(%s *)((u8 *)%s + 0x%X)" % (typ, base, off)


def _env(text, g, byreg):
    """{reg: C expression} at the NOP: the epilogue simulated from what is known at its start (parameters kept in
    callee-saved copies; untouched argument registers of a call-free function)"""
    env = {}
    for r, p in g["pcopy"].items():
        if p in byreg:
            env[r] = byreg[p]
    if not g["calls"]:
        for r in range(4):
            if r in byreg:
                env[r] = byreg[r]
    for ins in g["tins"]:
        d = _dest(ins)
        if d is None:
            continue
        val = None
        m = re.match(r"(mov|mvn) \w+, #(-?(?:0x[0-9a-f]+|\d+))$", ins)
        if m:
            v = int(m.group(2), 0)
            v = ~v if m.group(1) == "mvn" else v
            val = str(v) if -0x10000 < v < 0x10000 else "0x%X" % (v & 0xFFFFFFFF)
        m = re.match(r"mov \w+, (\w+)$", ins)
        if m and _REG.get(m.group(1)) in env:
            val = env[_REG[m.group(1)]]
        m = re.match(r"(ldr|ldrb|ldrh|ldrsb|ldrsh) \w+, \[(\w+)(?:, #(0x[0-9a-f]+|\d+))?\]$", ins)
        if m and _REG.get(m.group(2)) in env:
            val = _field(text, env[_REG[m.group(2)]], _LDT[m.group(1)], int(m.group(3) or "0", 0))
        m = re.match(r"add \w+, (\w+), #(0x[0-9a-f]+|\d+)$", ins)
        if m and _REG.get(m.group(1)) in env:
            val = "((u8 *)%s + 0x%X)" % (env[_REG[m.group(1)]], int(m.group(2), 0))
        if val is None:
            env.pop(d, None)
        else:
            env[d] = val
    return env


def _args(text, sym, g):
    """argument texts for r1.. of the tail call ([] for r0 only) and {reg: param}, or None when a value is unknown"""
    import regfix
    h = regfix.head(text, sym)
    ps = h[2] if h else []
    byreg = dict(zip(regfix.slots(ps), [regfix.pname(p) for p in ps]))
    n = 1 + max([k for k in g["tail"] if k >= 1] or [0])
    env = _env(text, g, byreg)
    out = []
    for k in range(1, n):
        if k not in env:
            return None
        out.append(env[k])
    return out, byreg


def _r0(text, sym, g, byreg):
    """the r0 argument when the draft has no return value (or the tail's constant), or None"""
    return _env(text, g, byreg).get(0)


_RET = r"(?<![A-Za-z] )\breturn\b\s*([^;]*);"


def _tail(text, every_const):
    m = _MARK.search(text)
    if not m:
        return text
    where, sym = _where(m), m.group(3)
    if not re.search(r"_[0-9A-F]{8}$", sym):
        return text
    g = game_tail(where)
    if not g:
        return text
    nxt = sym[:-8] + "%08X" % g["next"]
    b = _body(text, sym)
    if not b:
        return text
    hs, lb, rb, rtype = b
    if re.search(r"\b%s\s*\(" % nxt, text[lb:rb]):
        return text                         # the draft calls it already
    a = _args(text, sym, g)
    if a is None:
        return text
    args, byreg = a
    void = rtype.endswith("void") and "*" not in rtype
    body = text[lb:rb]
    rets = list(re.finditer(_RET, body))       # not the word in m2c's 'Duplicate return node' comments
    last = re.search(_RET + r"(?=\s*$)", body)
    c0 = _r0(text, sym, g, byreg) if 0 in g["tail"] else None
    if last and c0 is not None and _num(c0) is not None and _num(last.group(1)) not in (None, _num(c0)):
        last = None                         # the last return is another path: the tail returns c0
    if every_const:
        c = _r0(text, sym, g, byreg)
        if c is None or not re.fullmatch(r"-?\d+|0x[0-9A-Fa-f]+", c):
            return text
        hits = [r for r in rets if r.group(1).strip() and _num(r.group(1)) == _num(c)]
        if not hits:
            return text
        new = body
        for r in reversed(hits):
            call = "%s(%s)" % (nxt, ", ".join([r.group(1).strip()] + args))
            new = new[:r.start()] + ("%s; return %s;" % (call, r.group(1).strip()) if void else "return %s;" % call) \
                + new[r.end():]
    elif not void and last is None:
        return text
    elif not void and last.group(1).strip():
        call = "%s(%s)" % (nxt, ", ".join([last.group(1).strip()] + args))
        new = body[:last.start()] + "return %s;" % call + body[last.end():]
    else:
        r0 = _r0(text, sym, g, byreg)
        if r0 is None or not void:
            return text
        call = "%s(%s);" % (nxt, ", ".join([r0] + args))
        if last and not last.group(1).strip():
            new = body[:last.start()] + call + body[last.end():]
        else:
            new = body.rstrip() + "\n    " + call + "\n"
    out = text[:lb] + new + text[rb:]
    if not re.search(r"\b%s\s*\(" % nxt, text):
        decl = ('// the function after this one (a tail call the linker made a NOP)\n'
                'extern "C" %s %s(...);\n' % (rtype if not void else "void", nxt))   # alone: landlint_proto.DECL
        out = out[:hs] + decl + out[hs:]
    return out


def _num(s):
    try:
        return int(s.strip().rstrip("uUlL"), 0)
    except ValueError:
        return None


def tailnext(text):
    return _tail(text, False)


def tailc(text):
    return _tail(text, True)


def _argheads(text):
    m = _MARK.search(text)
    if not m:
        return None
    import regfix
    h = regfix.head(text, m.group(3))
    if not h or not h[2]:
        return None
    nums = [re.fullmatch(r"arg([0-9A-F]+)", regfix.pname(p)) for p in h[2]]
    if not all(nums) or all(re.fullmatch(r"arg[0-7]", n.group(0)) for n in nums):
        return None                     # regfix's own argfill handles the plain heads
    return m, h, [int(n.group(1), 16) for n in nums]


def argfillx(text):
    """regfix's argfill (hex / past-arg7 stack names: every missing word index filled) alone"""
    a = _argheads(text)
    if not a:
        return text
    import regfix
    for lab, s0, s1, ps in regfix.head_edits(text, a[0].group(3)):
        if lab == "argfill":
            return text[:s0] + ", ".join(ps) + text[s1:]
    return text


def argpack(text):
    """the register gaps filled (r0-r3 when stack parameters follow), stack parameters packed in their order from
    the first stack word: m2c's stack word index is off when an early return comes before the push"""
    a = _argheads(text)
    if not a:
        return text
    m, (s0, s1, ps), have = a
    if have != sorted(have):
        return text
    regs = {n: p for n, p in zip(have, ps) if n < 4}
    stack = [p for n, p in zip(have, ps) if n >= 4]
    top = 4 if stack else max(have) + 1
    if any("64" in p or "double" in p for p in ps):
        return text
    new = [regs.get(n, "s32 arg%X" % n) for n in range(top)] + stack
    if new == ps:
        return text
    return text[:s0] + ", ".join(new) + text[s1:]


EDITS = [("tailnext", tailnext), ("tailc", tailc), ("argfillx", argfillx), ("argpack", argpack)]


def variants(text):
    """[(label, new text)]: each class alone, then all together (labels joined with +)."""
    out, seen, cur, labs = [], {text}, text, []
    for lab, ed in EDITS:
        try:
            new = ed(text)
        except (ValueError, re.error, KeyError, IndexError):
            continue
        if new not in seen:
            seen.add(new)
            out.append((LABEL + lab, new))
        try:
            nc = ed(cur)
        except (ValueError, re.error, KeyError, IndexError):
            continue
        if nc != cur:
            cur = nc
            labs.append(lab)
    if len(labs) > 1 and cur not in seen:
        out.append((LABEL + "+".join(labs), cur))
    return out


def main():
    import os
    if "--land" in sys.argv:
        import loopfix
        loopfix.land(ORIGIN)
        return
    if "--rescore" in sys.argv:
        import farfix
        wk = [int(a[7:]) for a in sys.argv if a.startswith("--jobs=")]
        only = [a for a in sys.argv[1:] if not a.startswith("--")]
        farfix.rescore(wk[0] if wk else len(os.sched_getaffinity(0)), 0, set(only) or None, every=True, src=sys.modules[__name__],
                       prefix=None, rowpred=None if "--all" in sys.argv else (lambda r: bool(SLICE.match(r["where"]))),
                       why="*" if "--anyrow" in sys.argv else "regsched")
        return
    import bestof
    for w in sys.argv[1:]:
        if w.startswith("--"):
            continue
        row = bestof.get(w)
        if row:
            for lab, new in variants(Path(row["path"]).read_text(errors="replace")):
                print("=====", lab)
                i = new.rfind('\nextern "C"')
                print(new[max(0, i - 200):][:1800])


if __name__ == "__main__":
    main()
