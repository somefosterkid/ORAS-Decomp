"""Source rewrites for the g6t101 quirk rules (config/g6/rules/quirks.json), shared by quirkscan.py and the
drafters (autoport.py flow pass, m2c_draft.py): each edit is text -> text; variants(text) lists the edits that change
a draft, to be judged next to the plain draft (the best verdict wins, so a matched draft stays matched)."""
import re

RET_CMP = re.compile(r"\breturn\s+(\(?[^;?]*?(?:==|!=|<=|>=|(?<!<)<(?!<)|(?<![->])>(?!>))[^;?]*?\)?)\s*;")


INVERSE = {"==": "!=", "!=": "==", "<": ">=", ">=": "<", ">": "<=", "<=": ">"}
SIMPLE_CMP = re.compile(r"^\(?\s*([^()<>=!&|?]+?)\s*(==|!=|<=|>=|<|>)\s*([^()<>=!&|?]+?)\s*\)?$")


def negate(e):
    m = SIMPLE_CMP.match(e.strip())
    return f"{m.group(1)} {INVERSE[m.group(2)]} {m.group(3)}" if m else f"!({e})"


def ret_split(neg):
    """return CMP; -> if (!CMP) return 0; return 1; (neg) or if (CMP) return 1; return 0;:
    armcc emits the cond-mov pair in the order of the source's returns (g6t101). braces only
    where the return is the body of an unbraced if/else."""
    def edit(text):
        def one(m):
            e = m.group(1)
            body = f"if ({negate(e)}) return 0; return 1;" if neg else f"if ({e.strip()}) return 1; return 0;"
            before = text[:m.start()].rstrip()
            bare = before.endswith(("{", ";", "}"))
            return body if bare else "{ " + body + " }"
        return RET_CMP.sub(one, text)
    return edit


RET_IFELSE = re.compile(r"\bif\s*\(([^\n]*)\)\s*\{\s*return\s+([^;]+);\s*\}\s*else\s*\{\s*return\s+([^;]+);\s*\}")


def ifelse_swap(text):
    """if (C) { return A; } else { return B; } -> if (!(C)) { return B; } return A;"""
    return RET_IFELSE.sub(lambda m: "if (!(%s)) { return %s; } return %s;" % (m.group(1), m.group(3), m.group(2)), text)


BYTE_CAST = re.compile(r"\((char|byte|u8|s8|undefined|undefined1|bool)\)\s*(\*?\(?[A-Za-z_][\w\->\[\]\.\s\*\+\(\)]*?\]|\*\([^()]*\))")


def byte_load(text):
    """(char)p[1] == 0 on an int read -> *(char *)&p[1]: a byte load + cmp #0 (game) instead of
    ldr + tst #0xff (g6t101)."""
    return BYTE_CAST.sub(lambda m: "(*(%s *)&%s)" % (m.group(1), m.group(2)), text)


VARIADIC = re.compile(r"^extern \"C\" [^;(]*?\b(\w+)\(\.\.\.\);", re.M)


def arg0_fill(first_only):
    """m2c drops the argument of a call that takes the incoming r0 unchanged (the callee is
    declared (...)): X() -> X(arg0). armcc then keeps the args where the game does (g6t101:
    'mov r4, r1; mov r5, r0' and D0 'str vt; bl X' with this in r0)."""
    def edit(text):
        if not re.search(r"\barg0\b", text):
            return text
        names = set(VARIADIC.findall(text))
        if not names:
            return text
        call = re.compile(r"(?<![\w\"])(%s)\(\)" % "|".join(map(re.escape, sorted(names))))
        head, sep, body = text.partition("\n{") if "\n{" in text else text.partition(") {")
        out = call.sub(lambda m: m.group(1) + "(arg0)", body, count=1 if first_only else 0)
        return head + sep + out
    return edit


# ---- g6t116: float-compare variants. armcc picks the VFP condition codes (vmovle/vmovls, vneglt/vneglo) from the
# source form and its NaN semantics: try a<=b, !(a>b), b>=a, !(b<a) for each float comparison, plus ternary vs if
# forms for abs and clamp.
FLOAT_DECL = re.compile(r"\b(?:f32|float|f64|double)\s+\*?\s*(\w+)")
FLOAT_LIT = re.compile(r"(?<![\w.])\d+\.\d*(?:[eE][-+]?\d+)?f?\b|\(\s*(?:f32|float|f64|double)\s*\)")
MIRROR = {"<": ">", ">": "<", "<=": ">=", ">=": "<=", "==": "==", "!=": "!="}
CMP_OPS = ("<=", ">=", "==", "!=", "<", ">")


def split_cmp(e):
    """(left, op, right) when e is exactly one top-level comparison (no &&, ||, ?, assignment), else None"""
    depth, hit, i = 0, None, 0
    while i < len(e):
        c = e[i]
        if c in "([":
            depth += 1
        elif c in ")]":
            depth -= 1
        elif depth == 0:
            two = e[i:i + 2]
            if two in ("&&", "||") or c in "?:":
                return None
            if two in ("<=", ">=", "==", "!="):
                if hit:
                    return None
                hit, i = (i, two), i + 1
            elif c in "<>" and two not in ("<<", ">>"):
                if hit:
                    return None
                hit = (i, c)
            elif c == "=" and e[i - 1:i] not in "<>=!":
                return None
        i += 1
    if not hit or depth:
        return None
    k, op = hit
    l, r = e[:k].strip(), e[k + len(op):].strip()
    return (l, op, r) if l and r else None


def is_floaty(text, side):
    names = FLOAT_NAMES(text)
    return bool(FLOAT_LIT.search(side)) or any(n in names for n in re.findall(r"\w+", side))


def FLOAT_NAMES(text):
    return set(FLOAT_DECL.findall(text))


def cmp_forms(l, op, r):
    """the four source forms of l op r"""
    inv = INVERSE[op]
    return [f"{l} {op} {r}", f"!({l} {inv} {r})", f"{r} {MIRROR[op]} {l}", f"!({r} {MIRROR[inv]} {l})"]


COND_SITE = re.compile(r"\b(?:if|while)\s*\(|\?", re.S)


def cond_sites(text):
    """[(start, end, (l, op, r))] of the float comparisons that are a whole if/while condition or a (cond) ? operand"""
    out = []
    for m in re.finditer(r"\b(?:if|while)\s*\(|\(", text):
        o = m.end() - 1
        depth, i = 0, o
        while i < len(text):
            depth += (text[i] == "(") - (text[i] == ")")
            if depth == 0:
                break
            i += 1
        else:
            continue
        inner = text[o + 1:i]
        if m.group(0) == "(":
            if not re.match(r"\s*\?", text[i + 1:i + 8]):
                continue
        sp = split_cmp(inner)
        if sp and (is_floaty(text, sp[0]) or is_floaty(text, sp[2])):
            out.append((o + 1, i, sp))
    return out


def float_cmp(form, only=None):
    """rewrite the float comparisons (all, or only the only-th) into form 1..3 of cmp_forms"""
    def edit(text):
        sites = cond_sites(text)
        out, last = text, None
        for n, (a, b, sp) in reversed(list(enumerate(sites))):
            if only is not None and n != only:
                continue
            if out[a:b].strip() == text[a:b].strip():
                out = out[:a] + cmp_forms(*sp)[form] + out[b:]
        return out
    return edit


ABS_TERN = re.compile(r"\b(\w+)\s*=\s*\(?([^;?=]+?)\)?\s*\?\s*([^;:]+?)\s*:\s*([^;]+?)\s*;")
IF_ASSIGN = re.compile(r"\bif\s*\(([^()]*(?:\([^()]*\)[^()]*)*)\)\s*(\{\s*)?(\w+)\s*=\s*([^;]+?);(?(2)\s*\})(?!\s*else)")


def tern_to_if(text):
    """X = C ? A : B;  ->  if (C) X = A; else X = B;  (float conditions only)"""
    def one(m):
        sp = split_cmp(m.group(2).strip())
        if not sp or not (is_floaty(text, sp[0]) or is_floaty(text, sp[2])):
            return m.group(0)
        if m.group(4).strip() == m.group(1):
            return f"if ({m.group(2).strip()}) {m.group(1)} = {m.group(3)};"
        return f"if ({m.group(2).strip()}) {m.group(1)} = {m.group(3)}; else {m.group(1)} = {m.group(4)};"
    return ABS_TERN.sub(one, text)


def if_to_tern(text):
    """if (C) X = A;  ->  X = C ? A : X;  (float conditions only: abs, clamp)"""
    def one(m):
        sp = split_cmp(m.group(1).strip())
        if not sp or not (is_floaty(text, sp[0]) or is_floaty(text, sp[2])):
            return m.group(0)
        return f"{m.group(3)} = ({m.group(1).strip()}) ? {m.group(4)} : {m.group(3)};"
    return IF_ASSIGN.sub(one, text)


U16_TOK = re.compile(r"\b(?:undefined2|ushort|u16|unsigned short)\b")
S16_TOK = re.compile(r"(?<!unsigned )\b(?:short|s16|M2C_UNK16)\b")


def half_sign(signed):
    """g6t117: ldrsh vs ldrh is the halfword's type (an s16 compared with 0xff, a switch on it):
    every 16-bit type of the draft's code (not its typedef lines) made s16 (signed) or u16."""
    rx, to = (U16_TOK, "s16") if signed else (S16_TOK, "u16")
    def edit(text):
        return "\n".join(l if l.lstrip().startswith("typedef") else rx.sub(to, l) for l in text.split("\n"))
    return edit


EDITS = [("arg0", arg0_fill(False)), ("retneg", ret_split(True)), ("retpos", ret_split(False)),
         ("ifswap", ifelse_swap), ("byteload", byte_load),
         ("fcmp1", float_cmp(1)), ("fcmp2", float_cmp(2)), ("fcmp3", float_cmp(3)),
         ("ftern", tern_to_if), ("fif", if_to_tern)]
import inlinefix    # g6t122: inlined helpers put back (block copies); own module, rules listed there
EDITS += inlinefix.EDITS
import fpcopy    # g6t860: block copies under the fpreg flag set
EDITS += fpcopy.EDITS
import softfpfix    # g6t266: __softfp on callees the game passes floats to in core registers / at [sp]
EDITS += softfpfix.EDITS


def own_variants(text):
    """[(label, new text)] of quirkfix's own rewrites (EDITS, inlinefix's included) that change text; arg0 combined
    with each of the others. tools/g6/beam.py runs it as module "quirk" next to the other modules."""
    out, seen = [], {text}
    one = {}
    for lab, ed in EDITS:
        new = ed(text)
        one[lab] = new
        if new not in seen:
            seen.add(new)
            out.append((lab, new))
    if one["arg0"] != text:
        for lab, ed in EDITS[1:]:
            new = ed(one["arg0"])
            if new not in seen:
                seen.add(new)
                out.append(("arg0+" + lab, new))
    return out


def variants(text):
    """[(label, new text)] of the quirk rewrites that change text; arg0 combined with each of the others."""
    out, seen = [], {text}
    one = {}
    for lab, ed in EDITS:
        new = ed(text)
        one[lab] = new
        if new not in seen:
            seen.add(new)
            out.append((lab, new))
    if one["arg0"] != text:
        for lab, ed in EDITS[1:]:
            new = ed(one["arg0"])
            if new not in seen:
                seen.add(new)
                out.append(("arg0+" + lab, new))
    import regfix           # g6t128: missing m2c argN parameters (argfill) / one unused leading parameter
    for lab, new in regfix.variants(text):
        if new not in seen:
            seen.add(new)
            out.append((lab, new))
    import regfix2          # g6t189: callee-saved order levers (parameter copy, result copy, assignment in the if)
    for lab, new in regfix2.variants(text):
        if new not in seen:
            seen.add(new)
            out.append((lab, new))
    import switchfix        # g6t123: switches in block order, table labels, gotos into shared tails copied
    import twinxfer         # g6t131: the clone of a matched near twin (cache/twins_drafts.pkl)
    import loopfix          # g6t140: if/else arms swapped (join tail / cross-jump side), loop test top/bottom
    import farfix           # g6t147: assert callee 3 zero args, virtual call object, global as address
    import scout_g6t158     # g6t158: pool slots past 1 KB / from the other game, module data numbers, (char)P[N]
    import scout_g6t159     # g6t159: CRO import stub jumps, split stack objects, narrow callee returns
    import scout_g6t161     # g6t161: main pool words in image space, pool strings, dropped call arguments
    import cl_g6t177        # g6t177: dropped trailing 0 arguments (paramcount via map/imports), lost ldrne return
    import icallfix         # g6t826: indirect-call arguments from the game's blx rN register
    import argfill          # g6t185: dropped call arguments filled from the game's registers at the bl
    import cl_g6t179        # g6t179: small switch (< 5 cases) drafted as an if chain -> switch (diffcluster 45)
    import cl_g6t178        # g6t178: Ghidra data names in Rev 2 addresses, own pool words / strings, global loads
    import scout_g6t182     # g6t182: magic-number division from the pool word, lost tail calls
    import scout_g6t162     # g6t162: prototypes for (...) callees with float args/results, float bit compares, pool floats
    import structcopy       # g6t191: float word-by-word copies -> a shared math type assignment (include/MathTypes.h)
    import cl_g6t194        # g6t194: zero-trip guard + do-while -> while (bls), diffcluster3 ranks 43..94
    import cl_g6t193        # g6t193: wrong call arguments corrected from the game's registers, trailing args (gpad)
    import vecfloat         # g6t203: typed prototypes for variadic indirect calls with floats, CRO .bss Vec stores
    import cl_g6t209        # g6t209: diffcluster4 ranks: m2c MULTU_HI magic division -> / and %
    import cl_g6t212        # g6t212: a switch rebuilt from the game's jump table (if chain -> switch, holes, block order)
    import scout_g6t211     # g6t211: m2c/Ghidra stack objects sized from the game's frame, load signedness, unused
    import cl_g6t219        # g6t219: Ghidra stack frame -> the game's (escaped objects absorb the fields read by sp)
    import cl_g6t225        # g6t225: float call arguments the draft lost, read from the game's s0-s3 before each bl
    import scout_g6t230     # g6t230: byte offsets from wide data symbols, comparison constant from the game's cmp
    import cl_g6t241        # g6t241: rotated counted loop -> while (bls guard), float params the draft typed int
    import scout_g6t255     # g6t255: small-value locals retyped int/u32 to the game's compare signedness
    import scout_g6t254     # g6t254: byte/half signedness from the game's sxtb/ldrsb/uxth ops (+ retwide)
    import cl_g6t253        # g6t253: bounded strlen loop over the 0x40000 string buffer, kept unpeeled (while + range check)
    import cl_g6t289        # g6t289: tail call / return-point shape (return f(..), narrowing, single exit, early return)
    import fmasplit         # g6t295: float products hoisted into locals (vmul + vadd, no vmla) / folded back
    import subbase          # g6t300: a sub-object's address kept in a block-local base (game add rB, rO, #K)
    import constparam       # g6t301: a literal the game holds in r4-r11 passed into a static helper's parameter
    import argpress         # g6t303: parameter copies removed where the game spills r0-r3 into home slots
    import vldmfirst        # g6t304: adjacent float loads first / stores last (vldmia/vstmia) / folded back (vldr)
    import vec3init         # g6t327: three float stores the game builds with vstmia-to-sp -> dst = Vec3Init(x, y, z)
    for lab, new in (switchfix.variants(text) + twinxfer.variants(text) + loopfix.variants(text)
                     + farfix.variants(text) + scout_g6t158.variants(text) + scout_g6t159.variants(text)
                     + scout_g6t161.variants(text)
                     + cl_g6t177.variants(text) + argfill.variants(text) + icallfix.variants(text)
                     + cl_g6t179.variants(text) + scout_g6t182.variants(text)
                     + scout_g6t162.variants(text) + cl_g6t178.variants(text) + structcopy.variants(text)
                     + cl_g6t194.variants(text) + cl_g6t193.variants(text) + vecfloat.variants(text)
                     + cl_g6t209.variants(text) + cl_g6t212.variants(text)
                     + scout_g6t211.variants(text) + cl_g6t219.variants(text) + cl_g6t225.variants(text)
                     + scout_g6t230.variants(text) + cl_g6t241.variants(text)
                     + scout_g6t255.variants(text) + scout_g6t254.variants(text) + cl_g6t253.variants(text)
                     + cl_g6t289.variants(text) + fmasplit.variants(text) + subbase.variants(text)
                     + constparam.variants(text) + argpress.variants(text) + vldmfirst.variants(text)
                     + vec3init.variants(text) + _g6t791(text)):
        if new not in seen:
            seen.add(new)
            out.append((lab, new))
    return out


def _g6t791(text):
    """g6t791: wrong addresses read from the game: m2c's unscaled pointer additions (ptrscale: every base, where
    scout_g6t230 dplus does '&data_X + N'), a lost entry adjustment (entryadj), and the guard of a counted loop in the
    forms cl_g6t194 / cl_g6t241 leave (loopguard: Ghidra's init inside the if, the exit-return spelling, m2c's goto
    loop with the operands in the exit test's order). A draft these scanners cannot read gets no variant."""
    out = []
    for name in ("ptrscale", "entryadj", "loopguard", "regcause", "pairquirk", "proto71668", "elemptr"):   # g6t839 regcause; g6t854 pairquirk; g6t864
        try:
            mod = __import__(name)
            out += mod.variants(text)
        except Exception:   # noqa: BLE001
            continue
    return out
