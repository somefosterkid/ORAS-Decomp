"""draft repair (g6t133): a best draft that does not compile, made to compile by mechanical, port-safe edits; judged, offered.

  python3 -I tools/g6/draftfix.py [--rounds 4] [--limit N] [--jobs N] [--dry]

Rows: cache/sweep/best.tsv status error (every drafter). Each round compiles the current texts (objcache, batched; one armcc
log per draft), reads every "line N: Error: #C: msg" and edits:
  #167/#165/#140 (argument type / too few / too many arguments) on a call of a function the draft itself declares
      extern "C" with a fixed parameter list: that declaration becomes (...), the drafters' spelling of an untyped
      function (the ABI passes ints and pointers the same way; a float argument then differs and the judge says so).
  #20 identifier undefined: sub_/FUN_/func_ names get extern "C" int NAME(...); HintPreloadData( (Ghidra's pld)
      becomes the armcc intrinsic __pld(; fabsf/sqrtf/NAN/... get #include <math.h>;
      __aeabi_vec_ctor_nocookie_nodtor and friends get their run-time ABI prototypes.
  #513 a byte pointer (u8/s8/char/undefined *) assigned to a local declared int/s32/u32/undefined4: the local's
      declaration takes the pointer type (no pointer is stored in an int; byte arithmetic keeps its meaning).
  #513 (g6t365, fix513): pointer-to-pointer views of slots/words, pointer casts between data pointer types, vtable
      calls returning the local's pointer, and an int local that also holds a pointer split into the int and IV_p.
  g6t366: #20 fix20 (xRam/data_ globals as typed externs, multi-line divmod, int3/uint3, vector labels, thunk_FUN_,
      ZEXT48), #120 fix120 (pointer returns), #42 fix42 / #513 slot513 (an int slot read that holds a pointer read as
      that pointer), #167 fix167 (pointer argument of another pointer type, located by armcc's caret).
  g6t376: #171 floatvars (pointer locals holding floats become float locals; copies to a pointer slot kept as a
      pointer go through the slot's storage as float), #153 part_view (member/array/float partial fields as u8/u16/u32
      views of the storage), &data_X + P as (u8 *)P + 0xX (dataoff), #167 fnptr167 (m2c cast function-pointer types).
Repairs never add casts of pointers to ints, asm or pragmas. The drafts that compile after the last round go to the judge
(match.check_parallel); better ones are offered to bestof (origin draftfix). Rows: $G6_ROOT/farm/draftfix.tsv; every step timed.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import os
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE.parent))
sys.path.insert(0, str(HERE))
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
WORK = G6 / "cache" / "draftfix"
ERR = re.compile(r'line (\d+): Error:\s+#(\d+):\s*(.*)')
MATH = {"fabsf", "fabs", "sqrtf", "sqrt", "NAN", "INFINITY", "floorf", "ceilf", "sinf", "cosf", "atan2f", "powf", "fmodf"}
ABI = {
    "__aeabi_vec_ctor_nocookie_nodtor": 'extern "C" void *__aeabi_vec_ctor_nocookie_nodtor(void *, void *(*)(void *), unsigned int, unsigned int);',
    "__aeabi_vec_ctor_cookie_nodtor": 'extern "C" void *__aeabi_vec_ctor_cookie_nodtor(void *, void *(*)(void *), unsigned int, unsigned int);',
    "__aeabi_vec_dtor": 'extern "C" void *__aeabi_vec_dtor(void *, void *(*)(void *), unsigned int, unsigned int);',
    "__aeabi_vec_new_cookie_nodtor": 'extern "C" void *__aeabi_vec_new_cookie_nodtor(unsigned int, unsigned int, unsigned int, void *(*)(void *));',
    "__aeabi_vec_delete": 'extern "C" void __aeabi_vec_delete(void *, void *(*)(void *));',
}
BYTEPTR = re.compile(r'^(?:const )?(u8|s8|char|unsigned char|signed char|undefined|undefined1|byte) \*$')
INTLIKE = {"int", "s32", "u32", "undefined4", "uint", "unsigned int"}


CARET = {}      # g6t366: (line, code, msg) -> (printed source line, caret column) of the last errors() call


def errors(log):
    CARET.clear()
    ls = (log or "").split("\n")
    for i, l in enumerate(ls[:-2]):
        m = ERR.search(l)
        if m and ls[i + 2].strip() == "^":
            CARET[(int(m.group(1)), m.group(2), m.group(3))] = (ls[i + 1], ls[i + 2].index("^"))
    return [(int(n), c, m) for n, c, m in ERR.findall(log or "")]


def fix167(lines, n, msg):
    """g6t366: #167 a data pointer argument passed for a parameter of another data pointer type: the argument (found by
    armcc's caret) is viewed as the parameter's pointer type, (P)(arg) (a pointer-to-pointer cast; ints never)"""
    m = re.match(r'argument of type "([^"]+)" is incompatible with parameter of type "([^"]+)"', msg)
    pt = re.compile(r"^(?:const )?[\w:]+(?: ?\*)+$")
    if not m or not pt.match(m.group(1)) or not pt.match(m.group(2)):
        return None
    c = CARET.get((n, "167", msg))
    line = lines[n - 1]
    if not c or c[0].strip() != line.strip():
        return None
    col = len(line) - len(line.lstrip()) + c[1] - (len(c[0]) - len(c[0].lstrip()))
    d, j = 0, col
    while j < len(line):
        ch = line[j]
        if ch in "([":
            d += 1
        elif ch in ")]":
            if d == 0:
                break
            d -= 1
        elif ch == "," and d == 0:
            break
        j += 1
    arg = line[col:j].strip()
    if not arg or d:
        return None
    lines[n - 1] = line[:col] + "(%s)(%s)" % (m.group(2), arg) + line[j:]
    return "argcast"


def add_top(lines, decl):
    """insert a declaration after the last #include (or at the top), once"""
    if decl in lines:
        return False
    at = max((i + 1 for i, l in enumerate(lines) if l.startswith("#include")), default=0)
    lines.insert(at, decl)
    return True


INTDECL = r"(?:s32|u32|int|unsigned int|uint|undefined4|M2C_UNK32)"


def vcall_int(lines, n, line):
    """g6t797: #75 'operand of * must be a pointer' on a virtual call m2c drafted through an integer-typed local or
    parameter, M2C_FIELD(*X, T (**)(..), off)(X, ..): X holds an object pointer whose first word is the vtable, so X
    is declared u8 ** (its vtable load *X a byte pointer M2C_FIELD indexes). Only a local / parameter the function
    does no arithmetic on (the element size would change the meaning) and every #75 site of X on the line."""
    names = [v for v in re.findall(r"M2C_FIELD\(\*(\w+), ", line)]
    text = "\n".join(lines)
    for v in dict.fromkeys(names):
        if re.search(r"[-+*/&|^<>]\s*\b%s\b(?!\s*[,)]?\s*\()|\b%s\s*(?:[-+/&|^]|\*(?!\s*\w+\s*\))|\[|<<|>>)" % (v, v),
                     re.sub(r"M2C_FIELD\(\*%s, " % v, "", text)):
            continue
        dl = re.compile(r"^(\s+)%s\s+%s;\s*$" % (INTDECL, re.escape(v)))
        for i in range(n - 2, -1, -1):
            if dl.match(lines[i]):
                lines[i] = dl.sub(lambda m: "%su8 **%s;" % (m.group(1), v), lines[i])
                return "vcallint"
        pm = re.compile(r"^(extern \"C\" [^;{]*\(.*?)\b%s\s+%s\b(.*\)\s*\{\s*)$" % (INTDECL, re.escape(v)))
        for i in range(n - 2, -1, -1):
            if pm.match(lines[i]):
                lines[i] = pm.sub(lambda m: "%su8 **%s%s" % (m.group(1), v, m.group(2)), lines[i])
                return "vcallint"
    return None


def idx_int(lines, n, line):
    """g6t797: #75 on *(X + (I * 4)) with X an int local / parameter m2c reads words through: X is an s32 array base
    (s32 *X) and the read is X[I], the same ldr X, I, lsl #2. Only when every use of X in the function is such a read
    (or a plain copy / argument), so no byte arithmetic changes meaning"""
    rx = r"\*\((\w+) \+ \((\w+) \* 4\)\)"
    text = "\n".join(lines)
    for v in dict.fromkeys(m.group(1) for m in re.finditer(rx, line)):
        rest = re.sub(r"\*\(%s \+ \((\w+) \* 4\)\)" % v, "", text)
        if re.search(r"[-+*/&|^<>\[]\s*\b%s\b|\b%s\s*(?:[-+*/&|^\[]|<<|>>)" % (v, v), rest):
            continue
        dl = re.compile(r"^(\s+)%s\s+%s;\s*$" % (INTDECL, re.escape(v)))
        pm = re.compile(r"^(extern \"C\" [^;{]*\(.*?)\b%s\s+%s\b(.*\)\s*\{\s*)$" % (INTDECL, re.escape(v)))
        for i in range(n - 2, -1, -1):
            if dl.match(lines[i]) or pm.match(lines[i]):
                lines[i] = dl.sub(lambda m: "%ss32 *%s;" % (m.group(1), v), lines[i]) if dl.match(lines[i]) else \
                    pm.sub(lambda m: "%ss32 *%s%s" % (m.group(1), v, m.group(2)), lines[i])
                for j in range(len(lines)):
                    lines[j] = re.sub(r"\*\(%s \+ \((\w+) \* 4\)\)" % v, lambda m: "%s[%s]" % (v, m.group(1)), lines[j])
                return "idxint"
    return None


def deref75(lines, n, line):
    """g6t810: #75 *V (a plain dereference: *var_r1 = *var_r0_2) of an int local / parameter: V holds a word address,
    declared s32 * (the same ldr/str). Only a V the function does no arithmetic, indexing or shift on (the element
    size would change the meaning) and every such V of the line in one go."""
    text = "\n".join(lines)
    done = 0
    for v in dict.fromkeys(re.findall(r"(?<![\w)\]])\*\s*(\w+)\b(?!\s*[\[(.]|\s*->)", line)):
        if re.match(r"\d", v):
            continue
        rest = re.sub(r"(?<![\w)\]])\*\s*%s\b" % re.escape(v), "", text)
        if re.search(r"[-+*/&|^<>\[]\s*\b%s\b(?!\s*\()|\b%s\s*(?:[-+*/&|^\[]|<<|>>)" % (v, v), rest):
            continue
        dl = re.compile(r"^(\s+)%s\s+%s;\s*$" % (INTDECL, re.escape(v)))
        pm = re.compile(r"^(extern \"C\" [^;{]*\(.*?)\b%s\s+%s\b(.*\)\s*\{\s*)$" % (INTDECL, re.escape(v)))
        for i in range(n - 2, -1, -1):
            if dl.match(lines[i]):
                lines[i] = dl.sub(lambda m: "%ss32 *%s;" % (m.group(1), v), lines[i])
                done += 1
                break
            if pm.match(lines[i]):
                lines[i] = pm.sub(lambda m: "%ss32 *%s%s" % (m.group(1), v, m.group(2)), lines[i])
                done += 1
                break
    return "deref75" if done else None


def deref_int(line):
    """#75 (m2c dereferencing an integer address): every unary *( EXPR ) on the line becomes *(T *)( EXPR ), the address
    already carrying the element size m2c scaled by; T is f32 after an (f32) cast, else s32. (new line, count)"""
    out, i, n = [], 0, 0
    while i < len(line):
        c = line[i]
        sofar = "".join(out).rstrip()
        prev = sofar[-1:]
        binary = prev != "" and (prev.isalnum() or prev in "_)]") and not re.search(r"\(\s*[a-z]\w*(?: \w+)?\s*\**\s*\)$", sofar)
        if c == "*" and line[i + 1:i + 2] == "(" and not binary:
            j, d = i + 1, 0
            while j < len(line):
                d += (line[j] == "(") - (line[j] == ")")
                if d == 0:
                    break
                j += 1
            inner = line[i + 2:j]
            if j < len(line) and not re.match(r"^\s*(?:u8|s8|u16|s16|u32|s32|u64|s64|f32|f64|\w+)\s*\*+\s*\)", inner + ")"):
                ty = "f32" if "".join(out).rstrip().endswith("(f32)") else "s32"
                out.append("*(%s *)(" % ty)
                i += 2
                n += 1
                continue
        out.append(c)
        i += 1
    return "".join(out), n

SLOT = re.compile(r"^(\s*)(\*\s*\w+|\w+\s*\[[^\]=]+\]|\*\s*\(\s*(?:u32|uint|int|s32|undefined4)\s*\*\s*\)\s*(?:\w+|\([^=;]*\)))\s*=(?!=)(.*)$")


def slot_store(line, rty):
    """g6t143: a pointer stored through a 32-bit integer slot: the slot is written through a pointer-to-pointer
    view of the right type (a pointer-to-pointer cast, never pointer to int). The header owner should type the slot."""
    m = SLOT.match(line)
    if not m:
        return None
    ind, lhs, rest = m.groups()
    view = "(%s *)" % rty
    if lhs.startswith("*"):
        t = lhs[1:].strip()
        if t.startswith("("):
            c = re.match(r"\(\s*[\w ]+\*\s*\)\s*(.*)$", t)
            t = c.group(1) if c else t
            return "%s*%s(%s)=%s" % (ind, view, t, rest) if not t.startswith("(") else "%s*%s%s =%s" % (ind, view, t, rest)
        return "%s*%s%s =%s" % (ind, view, t, rest)
    i = lhs.index("[")
    return "%s((%s)%s)%s =%s" % (ind, view.strip("()") and "%s *" % rty, lhs[:i].strip(), lhs[i:], rest)


def divmod_rem(line, name):
    """g6t143: Ghidra's NAME(a,b) result is the remainder (r1) of armcc's own a % b; the call becomes the operator
    (every call on the line), which armcc compiles to the same helper"""
    ty = "uint" if name == "__aeabi_uidivmod" else "int"
    out, i = "", 0
    while True:
        j = line.find(name + "(", i)
        if j < 0:
            return out + line[i:]
        k, depth, cut = j + len(name) + 1, 1, None
        while k < len(line) and depth:
            ch = line[k]
            if ch in "([":
                depth += 1
            elif ch in ")]":
                depth -= 1
            elif ch == "," and depth == 1 and cut is None:
                cut = k
            k += 1
        if depth or cut is None:
            return None
        A, B = line[j + len(name) + 1:cut], line[cut + 1:k - 1]
        out += line[i:j] + "((%s)(%s) %% (%s)(%s))" % (ty, A.strip(), ty, B.strip())
        i = k


PART = re.compile(r"\b(\w+(?:\[\w+\])?)\._(\d)_(\d)_")
WIDE = {"undefined8", "longlong", "ulonglong", "u64", "s64", "long long", "unsigned long long"}


def part_fields(line, text):
    """g6t362: Ghidra's partial access V._A_B_ (B bytes of the integer local V from byte A) as shifts and masks of V:
    a read is (V >> 8A) & mask, a whole-line store 'V._A_B_ = E;' keeps V's other bytes. Float locals stay (#153)."""
    def vtype(v):
        m = re.search(r"^\s*([\w ]+?)\s+" + re.escape(v.split("[")[0]) + r"(?:\[\w*\])?;\s*$", text, re.M)
        return m.group(1) if m else None
    sm = re.match(r"^(\s*)" + PART.pattern + r"\s*=\s*([^=;][^;]*);\s*$", line)
    if sm:
        v, a, b, e = sm.group(2), int(sm.group(3)), int(sm.group(4)), sm.group(5)
        t = vtype(v)
        if t is None or "float" in t or "double" in t or "*" in t:
            return line
        w, sfx = ("u64", "ULL") if t in WIDE else ("u32", "U")
        mask = "0x%X%s" % ((1 << 8 * b) - 1, sfx)
        if b * 8 + a * 8 > (64 if w == "u64" else 32):
            return line
        return "%s%s = (%s)(((%s)%s & ~(%s << %d)) | (((%s)(%s) & %s) << %d));" % (
            sm.group(1), v, t, w, v, mask, 8 * a, w, part_fields(e, text), mask, 8 * a)

    def rd(m):
        v, a, b = m.group(1), int(m.group(2)), int(m.group(3))
        t = vtype(v)
        if t is None or "float" in t or "double" in t or "*" in t:
            return m.group(0)
        w, sfx = ("u64", "ULL") if t in WIDE else ("u32", "U")
        return "(((%s)%s >> %d) & 0x%X%s)" % (w, v, 8 * a, (1 << 8 * b) - 1, sfx)
    return PART.sub(rd, line)


def _ptrword(lines, n, msg, line):
    """g6t362: VAR = *(int *)(E); into a pointer local P: the word is read as P (Ghidra/m2c's untyped field)"""
    m = re.match(r'a value of type "([^"]+)" cannot be assigned to an entity of type "([^"]+)"', msg)
    lm = re.match(r"^(\s*\w+\s*=\s*)\*\((?:const )?(\w+) \*\)(\(.*\));\s*$", line)
    ints = INTLIKE | {"s32", "undefined4"}
    cm = re.match(r"^\s*\w+\s*=\s*(\w+)\(.*\);\s*$", line)
    if m and not lm and cm and m.group(1) in ints and m.group(2).endswith("*"):
        # VAR = f(..); f declared by the draft itself as returning an int: it returns the local's pointer type
        dp = re.compile(r'^(extern "C" )(?:' + "|".join(re.escape(t) for t in ints) + r")(\s+" + cm.group(1) + r"\s*\()")
        for i, l in enumerate(lines):
            if dp.match(l):
                lines[i] = dp.sub(lambda mm: mm.group(1) + m.group(2) + mm.group(2).lstrip(), l)   # "u8 *" + "f("
                return "retptr"
        return None
    if not (m and lm and m.group(1) in ints and lm.group(2) in ints and m.group(2).endswith("*")):
        return None
    e, d = lm.group(3), 0
    for i, ch in enumerate(e):
        d += (ch == "(") - (ch == ")")
        if d == 0 and i != len(e) - 1:
            return None         # more than one operand after the cast
    lines[n - 1] = "%s*(%s *)%s;" % (lm.group(1), m.group(2), e)
    return "ptrword"


PTRTY = re.compile(r"^(?:const )?[\w:]+(?: \*)+$")
INTS = INTLIKE | {"s32", "undefined4", "uint", "u32", "int"}


def ptr_to(t):
    """the type 'pointer to t' spelled for a cast: T * -> T * *, R (*)(A) -> R (**)(A)"""
    return t.replace("(*)", "(**)", 1) if "(*)" in t else t + " *"


def _arith(var, text):
    return re.search(r"[-+]\s*\b" + var + r"\b|\b" + var + r"\s*(?:[-+]|\[)", text)


def fix513(lines, n, msg, text):
    """g6t365: #513 forms the other repairs leave (each a pointer-to-pointer cast or a typed local, never a pointer in an int):
      **(T **)(E) = P;           the slot is viewed as holding P's type: **(PT **)(E) = P;
      PV = (PT2)RHS;             a data pointer into a local of another data pointer type: PV = (PV's type)(RHS);
      PV = (**(code **)(E))(..); a vtable call whose result is the local's pointer: the slot's type returns that pointer
      PV = *Q; / Q[k]; / data_X; an int word read into a pointer local: the word is read as a pointer (pointer view of Q)
      IV = <pointer>;            an int local that also holds a pointer (arithmetic on it refused a retype): split into
                                 the int and a typed pointer IV_p, which takes the uses up to IV's next assignment"""
    line = lines[n - 1]
    m = re.match(r'a value of type "([^"]+)" cannot be assigned to an entity of type "([^"]+)"', msg)
    if not m:
        return None
    src, dst = m.group(1), m.group(2)
    sp, dp_ = bool(PTRTY.match(src)), bool(PTRTY.match(dst))
    sm = re.match(r"^(\s*)(\*+)\((\w+) (\*+)\)(\s*\(.*\)\s*=(?!=).*;\s*)$", line)
    if sm and sp and len(sm.group(2)) <= len(sm.group(4)) and (sm.group(3) in INTS or dp_ or dst == "code *"):
        lines[n - 1] = "%s%s(%s%s)%s" % (sm.group(1), sm.group(2), src, " *" * len(sm.group(2)), sm.group(5))
        return "slotview"
    lm = re.match(r"^(\s*)(\w+)(\s*=(?!=)\s*)(.*?);\s*$", line)
    if not lm:
        return None
    ind, var, eq, rhs = lm.groups()
    if dst == "code *" and re.match(r"^[\w ]+\*?\s*\(\*\)\([^()]*\)$", src) and re.match(r"^\w+$", rhs):
        lines[n - 1] = "%s%s%s(code *)%s;" % (ind, var, eq, rhs)     # a function into Ghidra's code * local
        return "codecast"
    if sp and dp_:
        if BYTEPTR.match(dst) and not _arith(var, text):
            return None     # repair() retypes the local
        if src.replace("const ", "") == dst.replace("const ", ""):
            return None
        lines[n - 1] = "%s%s%s(%s)(%s);" % (ind, var, eq, dst, rhs)
        return "ptrcast"
    if src in INTS and (dp_ or "(*)" in dst):
        if rhs.startswith("(**(code **)") and dp_:
            lines[n - 1] = "%s%s%s%s;" % (ind, var, eq, rhs.replace("(code **)", "(%s(**)(...))" % dst, 1))
            return "vret"
        q = ptr_to(dst)
        w = None
        if re.match(r"^\*\s*\w+$", rhs):
            w = "*(%s)%s" % (q, rhs[1:].strip())
        elif re.match(r"^(\w+)\[([^\[\]]+)\]$", rhs):
            a = re.match(r"^(\w+)\[([^\[\]]+)\]$", rhs)
            w = "((%s)%s)[%s]" % (q, a.group(1), a.group(2))
        elif re.match(r"^(?:data|DAT)_\w+$", rhs):
            w = "*(%s)&%s" % (q, rhs)
        elif re.match(r"^\*\((?:const )?\w+ \*\)\(.*\)$", rhs):
            e = rhs[rhs.index(")") + 1:]
            d = 0
            for i, ch in enumerate(e):
                d += (ch == "(") - (ch == ")")
                if d == 0 and i != len(e) - 1:
                    return None
            w = "*(%s)%s" % (q, e)
        if w:
            lines[n - 1] = "%s%s%s%s;" % (ind, var, eq, w)
            return "ptrword"
        return None
    if not (sp and dst in INTS):
        return None
    # IV = <pointer>: split
    dl = None
    for i in range(n - 2, -1, -1):
        if re.match(r"^\s+(?:" + "|".join(re.escape(t) for t in INTS) + r")\s+" + var + r"\s*;(?: [\w ]+\*+\w+;)*\s*$", lines[i]):
            dl = i
            break
        if not lines[i].startswith((" ", "\t")) and lines[i].strip() and lines[i].strip() != "{":
            break
    if dl is None:
        gl = [i for i, l in enumerate(lines) if re.match(r"^extern (?:" + "|".join(re.escape(t) for t in INTS) + r")\s+" + var + r"\s*;\s*$", l)]
        if gl and not _arith(var, text) and "(" not in src:
            lines[gl[0]] = "extern %s%s;" % (src if src.endswith("*") else src + " ", var)
            return "gretype"
        return None
    if os.environ.get("G6_DF_PHIRETYPE") != "0":
        fx = _phi_retype(lines, n, dl, var, src, ind, eq, rhs)
        if fx:
            return fx
    k = 1
    nv = var + "_p"
    while re.search(r"\b" + nv + r"\b", text):
        k += 1
        nv = "%s_p%d" % (var, k)
    lines[dl] = lines[dl].rstrip() + " %s%s;" % (src if src.endswith("*") else src + " ", nv)
    lines[n - 1] = "%s%s%s%s;" % (ind, nv, eq, rhs)
    use = re.compile(r"\b" + var + r"\b")
    ari = re.compile(r"\b" + var + r"\b(?=\s*[-+](?![-+=]))")
    asg = re.compile(r"(?:^|[,(;])\s*" + var + r"\s*=(?!=)")
    for i in range(n, len(lines)):
        l = lines[i]
        if l.startswith("}"):
            break
        stop = asg.search(l)
        if stop:
            head, tail = l[:stop.start()], l[stop.start():]
            j = tail.index("=") + 1
            seg = tail[j:]
            seg = use.sub(nv, ari.sub("(u8 *)" + nv, seg))
            head = use.sub(nv, ari.sub("(u8 *)" + nv, head))
            lines[i] = head + tail[:j] + seg
            break
        lines[i] = use.sub(nv, ari.sub("(u8 *)" + nv, l))
    return "split"


_ZERO = re.compile(r"^\(?\s*(?:\([\w ]+\**\)\s*)?(?:0|0x0|NULL|nullptr)[uUlL]*\s*\)?$")
_INTUSE = r"(?:[*/%^|]|<<|>>|&(?!&))"


def _phi_retype(lines, n, dl, var, src, ind, eq, rhs):
    """g6t1012: IV = <pointer> where every other assignment of IV in the function is 0 / NULL or another pointer
    (m2c's phi 'if (x) v = p; else v = 0;'): the local is a pointer, so its declaration is retyped instead of split
    (a split left v_p in one arm and the int v, set only to 0, after the join: wrong meaning, 0x00307338).
    Byte pointer value, or a non-byte pointer never offset: the local takes the value's type. A non-byte pointer
    whose local is offset (v + k in bytes) becomes u8 * with the value cast (pointer to pointer), so offsets keep
    their byte meaning. Refused (None -> split) when any other assignment is an int expression or IV is used in
    int-only arithmetic (* / % & | ^ << >>)."""
    end = len(lines)
    for i in range(n, len(lines)):
        if lines[i].startswith("}"):
            end = i
            break
    beg = dl
    while beg > 0 and not lines[beg].startswith("{"):
        beg -= 1
    ptrs = set()
    for i in range(beg, end):
        for pm in re.finditer(r"(?:^|[;(,])\s*(?:const\s+)?[\w:]+((?:\s*\*)+)\s*(\w+)\s*(?=[;,)=])", lines[i]):
            ptrs.add(pm.group(2))
    if beg > 0:
        for pm in re.finditer(r"[\w:]+\s*\*+\s*(\w+)\s*[,)]", lines[beg - 1]):
            ptrs.add(pm.group(1))
    ptrs.discard(var)
    asg = re.compile(r"(?:^|[;{(])\s*" + re.escape(var) + r"\s*(=(?!=)|[-+*/&|^%]=|<<=|>>=)\s*([^;]*);")
    use_int = re.compile(r"\b" + re.escape(var) + r"\b\s*" + _INTUSE + r"(?!=)|" + _INTUSE + r"\s*\b" + re.escape(var) + r"\b")
    for i in range(dl + 1, end):
        if i == n - 1:
            continue
        l = re.sub(r'"(?:[^"\\]|\\.)*"|//.*', "", lines[i])
        if not re.search(r"\b" + re.escape(var) + r"\b", l):
            continue
        for um in use_int.finditer(l):
            pre = l[:um.start()].rstrip()
            if l[um.start()] == "*" and (not pre or pre[-1] in "(=,;{!&|?:" or pre.endswith("return")):
                continue        # unary deref, not a product
            return None
        for am in asg.finditer(l):
            if am.group(1) in ("+=", "-="):
                continue
            if am.group(1) != "=":
                return None
            r = am.group(2).strip()
            if _ZERO.match(r):
                continue
            lead = re.match(r"^\(?\s*(?:\([\w: ]+\*+\)\s*)?&?\s*(\w+)", r)
            if r.startswith("&") or (lead and lead.group(1) in ptrs) or re.match(r"^\([\w: ]+\*+\)", r):
                continue
            return None
    byte = bool(BYTEPTR.match(src))
    ty = src if (byte or not _arith(var, "\n".join(lines[dl + 1:end]))) else "u8 *"
    dm = re.match(r"^(\s+)(?:" + "|".join(re.escape(t) for t in INTS) + r")\s+" + re.escape(var) + r"\s*;(.*)$", lines[dl])
    if not dm:
        return None
    lines[dl] = "%s%s%s;%s" % (dm.group(1), ty if ty.endswith("*") else ty + " ", var, dm.group(2))
    if ty != src:
        lines[n - 1] = "%s%s%s(%s)(%s);" % (ind, var, eq, ty, rhs)
    return "phiretype"


VECTORS = {"Reset": 0x0, "UndefinedInstruction": 0x4, "SupervisorCall": 0x8, "PrefetchAbort": 0xC, "DataAbort": 0x10,
           "NotUsed": 0x14, "IRQ": 0x18, "FIQ": 0x1C}
RAMTY = {"u": "u32", "i": "int", "c": "char", "b": "u8", "s": "short", "f": "float", "d": "double", "l": "longlong",
         "pu": "u32 *", "pi": "int *", "pc": "char *", "pb": "u8 *", "ps": "short *", "pf": "float *", "pU": "u32 *",
         "pp": "void **", "p": "void *", "ppu": "u32 **"}
INT3 = {"uint3": "static inline u32 uint3_(u32 x) { return x & 0xFFFFFFu; }   // Ghidra's 3-byte unsigned",
        "int3": "static inline int int3_(u32 x) { return (int)(x << 8) >> 8; }   // Ghidra's 3-byte signed"}


def _module(text):
    m = re.match(r"//! (\S+)", text)
    if not m:
        return None
    mod, _, _ = m.group(1).rpartition(":")
    return mod or "code.bin"


def fix20(lines, n, x, line, text):
    """g6t366: #20 families left after g6t365 (each a port-safe spelling, no pointer kept in an int):
      xRam<addr> (Ghidra's unlabeled global, stale drafts from before autoport g6t290): data_<main address>, an extern
          typed from the prefix (u u32, i int, pu u32 *...);  data_<X> used but never declared: extern int data_<X>;
      __aeabi_(u)idivmod over several lines: the joined statement's remainder (the args' Ghidra pointer casts dropped);
      int3/uint3 (Ghidra's 3-byte casts): helpers int3_/uint3_ (sign/zero extension of the low 24 bits);
      &PrefetchAbort etc. (Ghidra's ARM vector labels at 0..0x1C for a small constant): the constant;
      thunk_FUN_X: the thunk's target FUN_X (same call); ZEXT48(non-pointer): (ulonglong)(u32)(...)"""
    m = re.match(r"([a-zA-Z]{1,3})Ram([0-9a-fA-F]{8})$", x)
    if m:
        mod = _module(text)
        if mod is None:
            return None
        try:
            import autoport
            nm = autoport._main_name(mod, m.group(2).lower())
        except Exception:
            nm = m.group(2).upper()
        ty = RAMTY.get(m.group(1), "int")
        try:
            dn = autoport.data_symbol(mod, m.group(2).lower(), nm)
        except Exception:
            dn = "data_" + nm
        for i, l in enumerate(lines):
            lines[i] = re.sub(r"\b" + x + r"\b", dn, l)
        if not re.search(r"^extern [^;(]*\b" + dn + r"\b", text, re.M):
            add_top(lines, "extern %s%s%s;" % (ty, "" if ty.endswith("*") else " ", dn))
        return "ramglobal"
    if re.match(r"_?data_\w+$", x):
        dn = x.lstrip("_")
        if dn != x:
            for i, l in enumerate(lines):
                lines[i] = re.sub(r"\b" + x + r"\b", dn, l)
        if not re.search(r"^extern [^;(]*\b" + dn + r"\b", text, re.M):
            pm = re.search(r"\b" + x + r"\s*[!=]=\s*\(((?:const )?[\w:]+ \*+)\)0x0\b", text)   # tested against a typed null
            ty = pm.group(1) if pm else "int "
            if not pm and re.search(r"(?:[=(,!&|~<>?:;{]|\(\s*[\w ]+\**\s*\)|^|\breturn)\s*\*\s*" + x + r"\b|\b" + x +
                                    r"\s*(?:\[|->)", text, re.M):         # read through
                fl = re.search(r"\b(f\w*)\s*=\s*\*\s*" + x + r"\b", text)                 # into a Ghidra float local
                ty = "float *" if fl else "int *"
            add_top(lines, "extern %s%s;" % (ty, dn))
        return "dataglobal"
    if x in ("__aeabi_uidivmod", "__aeabi_idivmod") and x + "(" in line:
        j = n
        joined = line
        while joined.count("(") > joined.count(")") and j < len(lines) and j < n + 8:
            joined += " " + lines[j].strip()
            j += 1
        jx = re.sub(r"(" + x + r"\(|,)\s*\((?:struct )?[\w:]+ \*+\)", r"\1", joined)
        new = divmod_rem(jx, x)
        if not new:
            return None
        lines[n - 1:j] = [new] + [""] * (j - n)
        return "remjoin"
    if x in INT3 and "(" + x + ")" in line:
        new = re.sub(r"\(" + x + r"\)\s*\(", x + "_(", line)
        new = re.sub(r"\(" + x + r"\)\s*(\w+(?:(?:\.|->)\w+|\[\w+\])*)", x + r"_(\1)", new)
        if new == line:
            return None
        lines[n - 1] = new
        add_top(lines, INT3[x])
        return "int3"
    if x.lstrip("_") in VECTORS and "&" + x in line:
        v = "0x%X" % VECTORS[x.lstrip("_")]
        new = re.sub(r"\((?:struct )?[\w:]+ \*+\)\s*&" + x + r"\b", v, line)
        new = re.sub(r"&" + x + r"\b", v, new)
        lines[n - 1] = new
        return "vector"
    if x.startswith("thunk_FUN_"):
        t = x[len("thunk_"):]
        for i, l in enumerate(lines):
            lines[i] = re.sub(r"\b" + x + r"\b", t, l)
        add_top(lines, 'extern "C" int %s(...);' % t)
        return "thunk"
    if x == "ZEXT48":
        def _z(mm):
            v = mm.group(1)
            if re.search(r"\*\s*" + v + r"\s*[;,)\[]", text):      # a pointer: never into an integer
                return mm.group(0)
            return "((ulonglong)(u32)(%s))" % v
        new = re.sub(r"\bZEXT48\(\s*([a-zA-Z_]\w*)\s*\)", _z, line)
        if new == line:
            return None
        lines[n - 1] = new
        return "zext"
    return None


INTTY = r"(?:int|s32|u32|uint|undefined4|unsigned int)"


def fix120(lines, n, line, text):
    """g6t366: #120 'return EXPR;' of a pointer (&global, or a local/global declared T *) from a function the draft
    declared returning an integer: the function returns the pointer type (r0 either way; no pointer in an int)"""
    m = re.match(r"\s*return\s+(&?)(\w+)\s*;\s*$", line)
    if not m and os.environ.get("G6_RETOFF120") != "0":
        # g6t810: 'return p - 8;' of a T * local (the intrusive-list owner of a node: container-of) is a T * too
        m = re.match(r"\s*return\s+()(\w+)\s*[-+]\s*(?:0x[0-9A-Fa-f]+|\d+)\s*;\s*$", line)
    if not m:
        return None
    amp, v = m.groups()
    d = re.search(r"^\s*(?:extern\s+)?((?!return\b|goto\b)(?:const\s+)?[\w:]+(?:\s*\*+)?)\s*\b" + v + r"\s*(\[\w*\])?\s*;", text, re.M) or \
        re.search(r"[(,]\s*((?:const\s+)?[\w:]+\s*\*+)\s*\b" + v + r"\s*()[,)]", text)      # a pointer parameter
    if not d:
        return None
    ty = re.sub(r"\s*\*", " *", d.group(1)).strip()
    if amp or d.group(2):
        ty = ty + (" *" if not ty.endswith("*") else "*")
    elif not ty.endswith("*"):
        return None
    mk = re.match(r"//! \S+ (\S+)", text)
    if not mk:
        return None
    sym = mk.group(1)
    rt = re.search(r'^(?:extern "C" )?((?:const )?[\w:]+ ?\*+)\s*' + re.escape(sym) + r"\(", text, re.M)
    if rt and amp:          # the function already returns a pointer: &global viewed as that pointer type
        lines[n - 1] = line.replace("return &" + v, "return (%s)&%s" % (rt.group(1).strip(), v), 1)
        return "retcast"
    for i in range(n - 2, -1, -1):
        dm = re.match(r'^(extern "C" )?' + INTTY + r"(\s+)" + re.escape(sym) + r"\(", lines[i])
        if dm:
            lines[i] = re.sub(r'^(extern "C" )?' + INTTY + r"\s+", lambda mm: (mm.group(1) or "") + ty + ("" if ty.endswith("*") else " "), lines[i], count=1)
            return "retptr"
    return None


def fix42(lines, n, msg, line):
    """g6t366: #42 a pointer P * compared with an int read of a slot (*(int *)(e) or M2C_FIELD(x, s32 *, k)): the slot is
    read as the pointer it holds (*(P **)(e), M2C_FIELD(x, P **, k)); only when the line has exactly one such read"""
    m = re.match(r'operand types are incompatible \("([^"]+)" and "([^"]+)"\)', msg)
    if not m:
        return None
    a, b = m.groups()
    pt = a if a.endswith("*") else b if b.endswith("*") else None
    it = b if pt == a else a
    if not pt or it.endswith("*") or not re.match(INTTY + "$", it) or "(" in pt:
        return None
    pp = pt + "*" if pt.endswith("*") else pt + " *"
    slot = re.compile(r"\*\(" + INTTY + r" \*\)(?=\s*[(\w])")
    fld = re.compile(r"(M2C_FIELD\([^,()]+(?:\([^()]*\))?,\s*)" + INTTY + r" \*(,)")
    if len(slot.findall(line)) + len(fld.findall(line)) != 1:
        return None
    new = slot.sub("*(" + pp + ")", line)
    new = fld.sub(lambda mm: mm.group(1) + pp + mm.group(2), new)
    if new == line:
        return None
    lines[n - 1] = new
    return "slotptr42"


def slot513(lines, n, msg, line):
    """g6t366: #513 'x = SLOT;' where SLOT is a whole int read of memory (*(int *)(e) or M2C_FIELD(b, s32 *, k)) and x a
    pointer P: the slot is read as the pointer it holds (*(P *)(e)); only a bare slot (arithmetic would change scale)"""
    m = re.match(r'a value of type "([^"]+)" cannot be assigned to an entity of type "([^"]+)"', msg)
    if not m or not re.match(INTTY + "$", m.group(1)) or not m.group(2).endswith("*") or "(" in m.group(2):
        return None
    am = re.match(r"^(\s*[\w.\[\]>-]+\s*=\s*)(.*?)(;\s*)$", line)
    if not am:
        return None
    rhs = am.group(2).strip()
    pp = m.group(2) + "*"
    sm = re.match(r"^\*\(" + INTTY + r" \*\)(\(.*\))$", rhs)
    fm = re.match(r"^(M2C_FIELD\(.*,\s*)" + INTTY + r" \*(,\s*\w+\))$", rhs)
    if sm and sm.group(1).count("(") == sm.group(1).count(")") and _closed(sm.group(1)):
        new = "*(%s)%s" % (pp, sm.group(1))
    elif fm and rhs.count("M2C_FIELD(") == 1:
        new = fm.group(1) + pp + fm.group(2)
    else:
        return None
    lines[n - 1] = am.group(1) + new + am.group(3)
    return "slotptr513"


def _fields(line):
    """[(start, end, type start, type end)] of the M2C_FIELD(base, T, off) reads of a line (balanced parentheses)"""
    out = []
    for m in re.finditer(r"\bM2C_FIELD\(", line):
        d, commas, i = 1, [], m.end()
        while i < len(line) and d:
            ch = line[i]
            d += (ch == "(") - (ch == ")")
            if ch == "," and d == 1:
                commas.append(i)
            i += 1
        if d == 0 and len(commas) == 2:
            out.append((m.start(), i, commas[0] + 1, commas[1]))
    return out


BYTEPTR848 = r"(?:const\s+)?(?:s8|u8|char|signed char|unsigned char)\s*\*"


def intsub848(lines, n, line):
    """g6t810: #848 INT - P (or INT - (P + k)) where INT is an int-declared local and P a byte pointer local (s8 */u8 *):
    INT holds an address (m2c typed it from a word load), the difference is a relative offset (ut::Offset style
    'target - &field'): INT is declared with P's type. Byte pointers only, so every other use keeps its byte scale
    (a use that needs an int then fails to compile; nothing changes meaning silently). No pointer/integer casts."""
    text = "\n".join(lines)
    for m in re.finditer(r"(?<![\w.>*&)\]])(\w+)\s*-\s*\(?\s*(\w+)\b(?!\s*[\[(])", line):
        a, b = m.groups()
        db = re.search(r"^\s*(" + BYTEPTR848 + r")\s*" + re.escape(b) + r"\s*;", text, re.M)
        if not db:
            continue
        for i, l in enumerate(lines):
            da = re.match(r"^(\s*)" + INTTY + r"\s+" + re.escape(a) + r"\s*;\s*$", l)
            if da:
                lines[i] = "%s%s%s;" % (da.group(1), re.sub(r"\s*\*$", " *", db.group(1)), a)
                return "intsub848"
    return None


def _pnorm(t):
    """'s32 * *' / 's32**' -> 's32 **' (None for function pointer / qualified spellings)"""
    t = t.strip()
    if "(" in t or not t.endswith("*"):
        return None
    k = len(t) - len(t.rstrip("* "))
    base = t.rstrip("* ")
    return base + " " + "*" * t[len(base):].count("*") if k else None


def fieldview(lines, n, code, msg, line):
    """g6t810: a word field read/written as one pointer type where the other side is another pointer type:
    #513 M2C_FIELD(b, X **, k) = <Y *> (the vptr store 'this->vtbl = &data_vtable', m2c's u8 ** view) and
    #42 M2C_FIELD(b, X **, k) == / != <Y *>: the field is viewed as Y ** (the same word load/store, a pointer to
    pointer view change only; no pointer/integer casts). Only when exactly one field of the line has the X ** view."""
    if code == "513":
        m = re.match(r'a value of type "([^"]+)" cannot be assigned to an entity of type "([^"]+)"', msg)
        if not m:
            return None
        y, x = _pnorm(m.group(1)), m.group(2).strip()
        x = _pnorm(x) or (x if re.fullmatch(INTTY, x) else None)    # an int field that is stored a pointer holds one
        yi = m.group(1).strip()
        if not y and x and x.endswith("*") and re.fullmatch(INTTY, yi):
            # V = M2C_FIELD(b, s32 *, k); into a pointer V: the field (the whole right side) holds that pointer
            hits = [f for f in _fields(line) if _pnorm(line[f[2]:f[3]]) == yi + " *"
                    and re.search(r"(?:^|[(,])\s*\w+\s*=\s*$", line[:f[0]]) and re.match(r"\s*[;,)]", line[f[1]:])]
            if len(hits) == 1:
                f = hits[0]
                lines[n - 1] = line[:f[2]] + " " + x + "*" + line[f[3]:]
                return "fieldview"
            return None
    elif code == "42":
        m = re.match(r'operand types are incompatible \("([^"]+)" and "([^"]+)"\)', msg)
        if not m:
            return None
        x, y = _pnorm(m.group(1)), _pnorm(m.group(2))
    else:
        return None
    if not x or not y or x == y:
        return None
    for want, other in ((x, y), (y, x)):
        hits = [f for f in _fields(line) if _pnorm(line[f[2]:f[3]]) == (want + "*" if want.endswith("*") else want + " *")]
        if code == "513":
            hits = [f for f in hits if re.fullmatch(r"\s*", line[:f[0]]) and re.match(r"\s*=[^=]", line[f[1]:])]
        else:
            text = "\n".join(lines)

            def partner(f):
                """the comparison partner of the field: a plain variable (optionally cast) declared or cast as other"""
                m2 = re.match(r"\s*\)?\s*[!=]=\s*\(?\s*(?:\(([\w: ]+\*+)\s*\))?\s*(\w+)\b(?!\s*[\[(.]|\s*->)", line[f[1]:]) or \
                    re.search(r"(?:\(([\w: ]+\*+)\s*\))?\s*\b(\w+)\s*\)?\s*[!=]=\s*\(?\s*$", line[:f[0]])
                if not m2:
                    return False
                if m2.group(1):
                    return _pnorm(m2.group(1)) == other
                d = re.search(r"^\s*([\w: ]+?\s*\*+)\s*" + re.escape(m2.group(2)) + r"\s*;", text, re.M) or \
                    re.search(r"[(,]\s*([\w: ]+?\s*\*+)\s*" + re.escape(m2.group(2)) + r"\s*[,)]", text)
                return bool(d) and _pnorm(d.group(1)) == other
            hits = [f for f in hits if partner(f)]
        if len(hits) == 1:
            f = hits[0]
            lines[n - 1] = line[:f[2]] + " " + other + "*" + line[f[3]:]
            return "fieldview"
        if code == "513":
            break
    return None


def sub42(lines, n, msg, line):
    """g6t810: #42 two pointer types subtracted: M2C_FIELD(b, T **, 8) - M2C_FIELD(b, U **, 4) (m2c's byte difference
    of the end/begin words of a vector, then >> 2 or / size): both words are read as u8 * (a byte difference, the
    same SUB). Only pointer-typed reads (T ** fields), every such pair of the line; no pointer/integer casts."""
    m = re.match(r'operand types are incompatible \("([^"]+)" and "([^"]+)"\)', msg)
    if not m or not all(t.replace(" ", "").endswith("*") for t in m.groups()):
        return None
    fs = _fields(line)
    pairs = [(a, b) for a, b in zip(fs, fs[1:]) if re.fullmatch(r"\s*-\s*", line[a[1]:b[0]])]
    edits = []
    for a, b in pairs:
        for f in (a, b):
            ty = line[f[2]:f[3]].strip()
            if not ty.replace(" ", "").endswith("**") or "(" in ty:
                break
        else:
            edits += [a, b]
    if not edits:
        return None
    new = line
    for f in sorted(set(edits), reverse=True):
        new = new[:f[2]] + " u8 **" + new[f[3]:]
    if new == line:
        return None
    lines[n - 1] = new
    return "ptrsub42"


def _closed(s):
    """s is one parenthesized group: '(' ... ')' with the first paren closing at the end"""
    d = 0
    for i, ch in enumerate(s):
        d += (ch == "(") - (ch == ")")
        if d == 0 and i < len(s) - 1:
            return False
    return d == 0



# g6t376: repairs for the VFAR giants left by g6t375 (#171 float/pointer locals, #153 partial fields of members and
# arrays, &data_X + pointer offsets, m2c function-pointer parameter types). No int/pointer casts are added.
PART2 = re.compile(r"((?<![\w.>])\w+(?:\[\w+\])?(?:(?:\.|->)\w+(?:\[\w+\])?)*)\._(\d+)_(\d+)_")
VIEW = {1: "u8", 2: "u16", 4: "u32", 8: "u64"}


def _decl(text, v):
    m = re.search(r"^\s*([\w ]+?\s*\**)\s*" + re.escape(v) + r"(\[\w*\])?;\s*$", text, re.M)
    return (m.group(1).strip(), bool(m.group(2))) if m else (None, False)


def part_view(line, text):
    """#153 V._A_B_ that part_fields leaves (a member path, an array, a float local, a two-digit offset): the bytes
    A..A+B-1 of V read and written through a u8/u16/u32/u64 view of V's own storage (no pointer value becomes an int).
    Pointer locals are left alone (their bytes are not an integer on a 64-bit port)."""
    def view(m):
        v, a, b = m.group(1), int(m.group(2)), int(m.group(3))
        base = v.split("[")[0]
        t, arr = _decl(text, base) if re.match(r"^\w+$", base) else (None, False)
        if t and "*" in t and not arr:
            return None
        whole = re.match(r"^\w+$", v) and arr
        addr = v if whole else "&" + v
        if b in VIEW:
            return "*(%s *)((u8 *)%s + %d)" % (VIEW[b], addr, a) if a else "*(%s *)%s" % (VIEW[b], addr)
        return None

    out, pos = [], 0
    for m in PART2.finditer(line):
        r = view(m)
        if r is None:
            # B = 3 (or another odd width) inside one aligned word: a read is shift and mask of that word
            v, a, b = m.group(1), int(m.group(2)), int(m.group(3))
            if (a % 4) + b > 4:
                return line
            base = v.split("[")[0]
            t, arr = _decl(text, base) if re.match(r"^\w+$", base) else (None, False)
            if t and "*" in t and not arr:
                return line
            addr = v if (re.match(r"^\w+$", v) and arr) else "&" + v
            w = "*(u32 *)((u8 *)%s + %d)" % (addr, a - a % 4)
            sm = re.match(r"^(\s*)" + re.escape(m.group(0)) + r"\s*=\s*([^=;][^;]*);\s*$", line)
            mask = (1 << 8 * b) - 1
            if sm and m.start() == len(sm.group(1)):
                return "%s%s = (%s & ~(0x%XU << %d)) | (((u32)(%s) & 0x%XU) << %d);" % (
                    sm.group(1), w, w, mask, 8 * (a % 4), part_view(sm.group(2), text), mask, 8 * (a % 4))
            r = "((%s >> %d) & 0x%XU)" % (w, 8 * (a % 4), mask)
        out.append(line[pos:m.start()] + r)
        pos = m.end()
    return "".join(out) + line[pos:]


def floatvars(lines):
    """#171: pointer locals that Ghidra gave a register holding a float ((float)V reads, V = (T *)(float expr) stores)
    become float locals when every use is a float use or a copy to/from another such local; else left alone."""
    text = "\n".join(lines)
    decl = {}
    for i, l in enumerate(lines):
        m = re.match(r"^(\s+)([\w ]+?)\s*(\*+)\s*(\w+);\s*$", l)
        if m:
            decl[m.group(4)] = i
    flt = {v for v in decl if re.search(r"\(float\)\s*" + v + r"\b", text)}
    flt |= {m.group(1) for m in re.finditer(r"\b(\w+)\s*=\s*\([\w ]+\*+\)\s*\([^;]*\(float\)", text) if m.group(1) in decl}
    fdecl = {m.group(1) for m in re.finditer(r"^\s+(?:float|f32)\s+(\w+);\s*$", text, re.M)}
    while True:     # locals copied to or from a float-used one join it (Ghidra's register chains)
        more = set()
        for m in re.finditer(r"\b(\w+)\s*=\s*(?:\([\w ]+\*+\)\s*)?(\w+)\s*[;,)]", text):
            a, b = m.group(1), m.group(2)
            if a in decl and b in decl and (a in flt) != (b in flt):
                more.add(a if b in flt else b)
        if not more:
            break
        flt |= more
    while True:
        bad = set()
        for v in flt:
            for m in re.finditer(r"\b" + v + r"\b", text):
                s, e = m.start(), m.end()
                pre = text[max(0, s - 60):s]
                post = text[e:e + 80]
                if decl[v] == text.count("\n", 0, s) and re.match(r"\s*;", post):
                    continue                                    # the declaration
                if re.search(r"\(float\)\s*$", pre) and not re.match(r"\s*(?:\[|->|\()", post):
                    continue                                    # (float)V
                if re.search(r"\((?:int|uint|u32|s32|undefined4)\)\s*\(?\s*$", pre) and not re.match(r"\s*(?:\[|->|\()", post):
                    continue                                    # (int)V: a value conversion once V is a float
                if re.match(r"\s*[!=]=\s*\([\w ]+\*+\)\s*0x0\b", post):
                    continue                                    # V == (T *)0x0
                if re.match(r"\s*=(?!=)", post):
                    continue                                    # V = ...
                cm = re.search(r"(?:^|[\s(,])(\w+)\s*=\s*(?:\([\w ]+\*+\)\s*)?$", pre)
                if cm and (cm.group(1) in flt or cm.group(1) in fdecl or cm.group(1) in decl) and re.match(r"\s*[;,)]", post):
                    continue                                    # W = V; with W float (or a pointer slot: crossing)
                bad.add(v)
                break
        if not bad:
            break
        flt -= bad
    if not flt and not re.search(r"\(float\)\s*(?:" + "|".join(decl or ["^$"]) + r")\b", text):
        return None
    alt = "|".join(sorted(flt, key=len, reverse=True)) or "^$"
    _alt = "|".join(sorted(flt, key=len, reverse=True))
    for v in flt:
        lines[decl[v]] = re.sub(r"^(\s+)[\w ]+?\s*\*+\s*(\w+);", r"\1float \2;", lines[decl[v]])
    for i, l in enumerate(lines):
        if i in decl.values() and any(decl[v] == i for v in flt):
            continue
        n = re.sub(r"\(float\)\s*\b(" + alt + r")\b", r"\1", l)
        n = re.sub(r"\b(" + alt + r")(\s*=\s*)\([\w ]+\*+\)\s*", r"\1\2", n)
        n = re.sub(r"(\b\w+\s*=\s*)\([\w ]+\*+\)\s*(\b(?:" + alt + r")\b)(?=\s*[;,)])", r"\1\2", n)
        # a copy between a float local and a pointer local kept as a pointer (the same stack slot): the slot's storage
        # viewed as a float (a pointer-to-pointer cast of its address; no value changes type)
        for m in list(re.finditer(r"\b(\w+)(\s*=\s*)(\w+)(?=\s*[;,)])", n))[::-1]:
            a, b = m.group(1), m.group(3)
            if (a in flt or a in fdecl) and b in decl and b not in flt:
                n = n[:m.start()] + a + m.group(2) + "*(float *)&" + b + n[m.end():]
            elif (b in flt or b in fdecl) and a in decl and a not in flt:
                n = n[:m.start()] + "*(float *)&" + a + m.group(2) + b + n[m.end():]
        keep = [v for v in decl if v not in flt and "(float)" in n]
        if keep:     # (float)W of a pointer slot kept as a pointer: the float held in its storage
            n = re.sub(r"\(float\)\s*\b(" + "|".join(keep) + r")\b(?!\s*(?:\[|->|\())", r"*(float *)&\1", n)
        n = re.sub(r"\b(" + alt + r")(\s*[!=]=\s*)\([\w ]+\*+\)\s*0x0\b", r"\1\g<2>0.0f", n)
        lines[i] = n
    return "floatvar"


def dataoff(line, text):
    """&data_X + P (or P + &data_X) with P a pointer local/parameter: Ghidra read the offset X as an address;
    the offset is applied to P as bytes: ((u8 *)P + 0xX)"""
    def isptr(p):
        t, arr = _decl(text, p)
        if t is None:
            m = re.search(r"[(,]\s*[\w: ]+?\s*(\*+)\s*" + p + r"\s*[,)]", text)
            return bool(m)
        return "*" in t or arr
    def a(m):
        return "((u8 *)%s + 0x%s)" % (m.group(2), m.group(1).lstrip("0") or "0") if isptr(m.group(2)) else m.group(0)
    def b(m):
        return "((u8 *)%s + 0x%s)" % (m.group(1), m.group(2).lstrip("0") or "0") if isptr(m.group(1)) else m.group(0)
    new = re.sub(r"&data_([0-9A-Fa-f]{8})\s*\+\s*(\w+)\b(?!\s*[\[(.]|\s*->)", a, line)
    return re.sub(r"(?<![\w.>*&])(\w+)\s*\+\s*&data_([0-9A-Fa-f]{8})\b", b, new)


def _view_args(line, lst):
    """g6t1013: the argument texts of the call through the cast function-pointer view whose parameter list match is
    lst (M2C_FIELD(vtbl, R (**)(..), off)(args)): the M2C_FIELD closes after the type, the call's '(' follows"""
    d, q = 1, lst.end()
    while q < len(line) and d:
        d += {"(": 1, ")": -1}.get(line[q], 0)
        q += 1
    if d or q >= len(line) or line[q] != "(":
        return None
    d, e = 1, q + 1
    while e < len(line) and d:
        d += {"(": 1, ")": -1}.get(line[e], 0)
        e += 1
    if d:
        return None
    body, out, depth, start = line[q + 1:e - 1], [], 0, 0
    for i, ch in enumerate(body):
        depth += {"(": 1, ")": -1}.get(ch, 0)
        if ch == "," and depth == 0:
            out.append(body[start:i].strip())
            start = i + 1
    out.append(body[start:].strip())
    return out


def _declared(name, text):
    """the declared type of a plain local/parameter name in text ("s32 *"), spaces normalised, or None"""
    if not text or not re.fullmatch(r"\w+", name or ""):
        return None
    m = re.search(r"(?m)(?:^\s*|[(,]\s*)((?:const )?[\w:]+(?:\s*\*)*)\s*\b" + re.escape(name) + r"\s*[;,)=]", text)
    return re.sub(r"\s+", "", m.group(1)) if m else None


def fnptr167(line, msg, text=None):
    """#167 on a call through a cast function-pointer type R (**)(A, P, ...) (m2c): when the parameter type P occurs
    once in the line's only such parameter list it becomes the argument's pointer type. g6t1013: when P occurs more
    than once (u8 *, u8 *), the positions whose argument is a local declared with the argument's type (text)"""
    m = re.match(r'argument of type "([^"]+)" is incompatible with parameter of type "([^"]+)"', msg)
    pt = re.compile(r"^(?:const )?[\w:]+(?: ?\*)+$")
    if not m or not pt.match(m.group(1)) or not pt.match(m.group(2)):
        return None
    lists = list(re.finditer(r"\(\*+\)\(([^()]*)\)", line))
    if len({x.group(0) for x in lists}) != 1:
        return None
    ps = [p.strip() for p in lists[0].group(1).split(",")]
    if ps.count(m.group(2)) == 1:
        ps[ps.index(m.group(2))] = m.group(1)
    else:
        args = _view_args(line, lists[0]) if text else None
        if not args or len(args) != len(ps):
            return None
        want = re.sub(r"\s+", "", m.group(1))
        hits = [i for i, p in enumerate(ps) if p == m.group(2) and _declared(args[i], text) == want]
        if not hits:
            return None
        for i in hits:          # every such argument: the compiler reports each of them on this line
            ps[i] = m.group(1)
    old = lists[0].group(0)
    return line.replace(old, old[:old.index(")(") + 2] + ", ".join(ps) + ")")


def _ptr_expr(a, text):
    """a is a declared pointer local/parameter, optionally +/- a constant (var_r4 - 4, self)"""
    m = re.fullmatch(r"\s*(\w+)\s*(?:[-+]\s*(?:0x[0-9A-Fa-f]+|\d+))?\s*", a)
    return bool(m) and bool(re.search(r"[\w:]+\s*\*+\s*\b" + re.escape(m.group(1)) + r"\s*[;,)=]", text))


def _cast_ptr(a, at):
    """g6t1013: a is one cast expression of exactly the reported pointer type, (s32 *)((u8 *)(&data_X) - 0xC)
    (unk_global_bytes' spelling of a byte offset from a global): a pointer expression for vcallarg167"""
    m = re.match(r"\s*\(\s*((?:const )?[\w:]+\s*\*+)\s*\)", a)
    if not m or _pnorm(m.group(1)) != _pnorm(at):
        return False
    rest = a[m.end():].strip()
    if not rest.startswith("("):
        return bool(re.fullmatch(r"&?\w+", rest))
    d = 0
    for i, ch in enumerate(rest):
        d += (ch == "(") - (ch == ")")
        if d == 0:
            return i == len(rest) - 1
    return False


def vcallarg167(lines, n, msg, line, text):
    """g6t810: #167 a pointer passed where a call through a cast function-pointer view (m2c:
    M2C_FIELD(vtbl, R (**)(s32, s32), 0x3C)(var_r4 - 4, arg1)) declares an int parameter: that parameter of the view
    takes the argument's pointer type. The view is a type spelling of an indirect call (every argument a register
    word either way): no cast is added. Only when exactly one int parameter of the view gets a pointer expression."""
    m = re.match(r'argument of type "([^"]+)" is incompatible with parameter of type "([^"]+)"', msg)
    if not m:
        return None
    at, pt = m.group(1).strip(), m.group(2).strip()
    if not _pnorm(at) or not re.fullmatch(INTTY, pt):
        return None
    for f in _fields(line):
        ty = line[f[2]:f[3]]
        lm = re.fullmatch(r"(\s*[\w: ]+?\s*\**\s*)\(\*\*\)\(([^()]*)\)\s*", ty)
        if not lm or f[1] >= len(line) or line[f[1]] != "(":
            continue
        d, j = 1, f[1] + 1
        while j < len(line) and d:
            d += (line[j] == "(") - (line[j] == ")")
            j += 1
        if d:
            continue
        args = _split_args(line[f[1] + 1:j - 1])
        ps = [p.strip() for p in lm.group(2).split(",")]
        if len(args) != len(ps):
            continue
        hit = [i for i, (p, a) in enumerate(zip(ps, args)) if p == pt and (_ptr_expr(a, text) or _cast_ptr(a, at))]
        if len(hit) != 1:
            continue
        ps[hit[0]] = _pnorm(at)
        lines[n - 1] = line[:f[2]] + "%s(**)(%s)" % (lm.group(1), ", ".join(ps)) + line[f[3]:]
        return "vcallarg"
    return None


def _split_args(s):
    out, d, cur = [], 0, ""
    for ch in s:
        if ch in "([":
            d += 1
        elif ch in ")]":
            d -= 1
        if ch == "," and d == 0:
            out.append(cur)
            cur = ""
        else:
            cur += ch
    if cur.strip():
        out.append(cur)
    return out


def fix165(lines, n, line, text):
    """g6t420: #165 too few arguments in a call of a function the draft declares with a fixed parameter list: the missing
    trailing arguments are 0 (a null / zero of whatever the parameter is)"""
    out, i, hit = "", 0, False
    for m in re.finditer(r"\b([A-Za-z_]\w*)\s*\(", line):
        if m.start() < i or (m.start() and line[m.start() - 1] in ".>"):
            continue
        dm = re.search(r"^(?:extern \"C\" )?[\w:]+(?: ?\*+)? ?\*?" + re.escape(m.group(1)) + r"\s*\(([^;{]*)\)\s*[;{]?\s*$", text, re.M)
        if not dm or "..." in dm.group(1):
            continue
        ps = [x for x in _split_args(dm.group(1)) if x.strip() and x.strip() != "void"]
        j, d = m.end(), 1
        while j < len(line) and d:
            d += (line[j] == "(") - (line[j] == ")")
            j += 1
        if d:
            continue
        inner = line[m.end():j - 1]
        na = len(_split_args(inner))
        if na < len(ps):
            add = ", ".join(["0"] * (len(ps) - na))
            out += line[i:j - 1] + (", " if inner.strip() else "") + add
            i, hit = j - 1, True
    if not hit:
        return None
    lines[n - 1] = out + line[i:]
    return "padargs"


def fix_g420(lines, n, code, msg, line):
    """g6t420 (see fix_g420a): label or None.
      #165 fix165 (pad missing arguments with 0)
      #75/#142 'extern T data_X;' that the draft only derefs / indexes (Ghidra's pool pointer): an extern array
      #120 'return P;' of a pointer local / parameter of another pointer type from a pointer-returning function: cast
      #513 'int cannot be assigned to u8 *' on a local that is not assigned a pointer: the local is an int again
      #20 M2C_FIELDif glitch"""
    if code == "167":
        m = re.match(r'argument of type "(?:int|s32|u32|uint|unsigned int|undefined4)" is incompatible with parameter of type "void \*"$', msg)
        dm = None if os.environ.get("G6_DF_DEL") != "1" else re.search(r"operator delete(?:\[\])?\(\s*((?:sub|FUN)_\w+)\(", line) if m else None
        if dm:
            pat = re.compile(r'^(extern "C" )(?:int|s32|u32|uint|undefined4)(\s+)' + dm.group(1) + r"\(")
            for i, l in enumerate(lines):
                if pat.match(l):
                    lines[i] = pat.sub(lambda mm: mm.group(1) + "void *" + dm.group(1) + "(", l, count=1)
                    return "deleteret"
        return None
    if code == "165":
        return fix165(lines, n, line, "\n".join(lines))
    if code in ("75", "142"):
        text = "\n".join(lines)
        for x in dict.fromkeys(re.findall(r"\b(data_[0-9A-Fa-f]+)\b", line)):
            di = [i for i, l in enumerate(lines) if re.match(r"^extern \w+ " + x + r";\s*$", l)]
            if not di:
                continue
            ok = True
            for l in lines:
                if re.match(r"^extern ", l):
                    continue
                for mm in re.finditer(r"\b" + x + r"\b", l):
                    pre = l[:mm.start()].rstrip()
                    if l[mm.end():mm.end() + 1] == "[" or (pre.endswith("*") and not re.search(r"[\w)\]]\s*\*$", pre)):
                        continue
                    ok = False
            if ok:
                lines[di[0]] = re.sub(r"^(extern \w+ " + x + r");", r"\1[];", lines[di[0]])
                return "dataarray"
        return None
    if code == "120":
        m = re.match(r"(\s*return\s+)(.+?);\s*$", line)
        mk = re.match(r"//! \S+ (\S+)", "\n".join(lines))
        if not (m and mk):
            return None
        text = "\n".join(lines)
        rt = re.search(r'^(?:extern "C" )?((?:const )?[\w:]+ ?\*+)\s*' + re.escape(mk.group(1)) + r"\(", text, re.M)
        if not rt:
            return None
        e = m.group(2)
        v = re.match(r"\(?(\w+)\b", e)
        if not v or re.match(r"(?:0[xX][0-9a-fA-F]+|\d+)[uU]?$", v.group(1)) or e.startswith("("):
            return None
        d = re.search(r"(?:^\s*|[(,]\s*)((?:const )?[\w:]+ ?\*+)\s*\b" + v.group(1) + r"\b", text, re.M)
        if not d or d.group(1).replace(" ", "") == rt.group(1).replace(" ", ""):
            return None
        lines[n - 1] = "%s(%s)(%s);" % (m.group(1), rt.group(1).strip(), e)
        return "retptrcast"
    if code == "20" and "M2C_FIELDif" in line:
        lines[n - 1] = re.sub(r"\bM2C_FIELDif\s*\(", "", line)
        return "fieldif"
    if code == "513":
        return fix_g420a(lines, n, code, msg, line)
    return None


def fix_g420a(lines, n, code, msg, line):
    """g6t420: #513 'P * cannot be assigned to int' where the local also takes arithmetic (the retype and split rules refuse):
    the local becomes a byte pointer u8 * (byte arithmetic keeps the int meaning) and the assigned expression a
    pointer-to-pointer cast (u8 *)(RHS). Never an int<->pointer cast."""
    if code != "513":
        return None
    am = re.match(r'a value of type "(int|unsigned int|s32|u32|uint)" cannot be assigned to an entity of type "u8 \*"$', msg)
    if am:
        lm = re.search(r"(?<![\w.>\]])(\w+)\s*=(?!=)\s*(?=\S)", line)
        if not lm:
            return None
        var = lm.group(1)
        text = "\n".join(lines)
        if re.search(r"\b" + var + r"\s*=\s*\(u8 \*\)\(", text) or re.search(r"[*\]>]\s*" + var + r"\b(?!\s*[-+=!<>]|\s*\*)|\b" + var + r"\s*(?:->|\[)", text):
            return None
        dre = re.compile(r"\bu8 \*" + re.escape(var) + r"\s*;")
        for i in range(n - 1, -1, -1):
            if lines[i].startswith((" ", "\t")) and dre.search(lines[i]):
                lines[i] = dre.sub(("u32 " if "unsigned" in am.group(1) or am.group(1) in ("u32", "uint") else "int ") + var + ";", lines[i], count=1)
                return "u8toint"
            if not lines[i].startswith((" ", "\t")) and lines[i].strip() and lines[i].strip() != "{" and i < n - 1:
                break
        return None
    m = re.match(r'a value of type "([^"]+)" cannot be assigned to an entity of type "(int|s32|u32|undefined4|uint)"$', msg)
    if os.environ.get("G6_DF_U8V") != "1":
        return None
    if not m or not PTRTY.match(m.group(1)) or "(" in m.group(1):
        return None
    if m.group(1) in ("float *", "double *"):
        return None
    mm = None
    for mm in re.finditer(r"(?<![\w.>])(\w+)\s*=(?!=)\s*", line):
        pass
    mm = re.search(r"(?<![\w.>\]])(i?[A-Za-z_]\w*)\s*=(?!=)\s*(?=\S)", line)
    if not mm:
        return None
    var = mm.group(1)
    j, d = mm.end(), 0
    k = j
    while k < len(line):
        ch = line[k]
        if ch in "([":
            d += 1
        elif ch in ")]":
            if d == 0:
                break
            d -= 1
        elif ch in ",;" and d == 0:
            break
        k += 1
    rhs = line[j:k].rstrip()
    if not rhs or rhs.startswith("(u8 *)"):
        return None
    dre = re.compile(r"\b(?:int|s32|u32|uint|undefined4)\s+" + re.escape(var) + r"\s*;")
    for i in range(n - 1, -1, -1):
        if lines[i].startswith((" ", "\t")) and dre.search(lines[i]) and "(" not in lines[i].split(var)[0][-3:]:
            lines[i] = dre.sub("u8 *" + var + ";", lines[i], count=1)
            lines[n - 1] = line[:j] + "(u8 *)(" + rhs + ")" + line[j + len(rhs):]
            return "u8view"
        if not lines[i].startswith((" ", "\t")) and lines[i].strip() and lines[i].strip() != "{" and i < n - 1:
            break
    return None


def fix_g416(lines, n, code, msg, line):
    """g6t416: label or None.
      #20 uint3/int3/uintN used as a type (Ghidra's odd-width ints): a typedef of the next wider integer
      #20 an undefined class name used only through pointers (extern "C" prototypes): forward declaration
      #848/#847 NAME * k where NAME is an extern array the draft only reads whole: the extern becomes a scalar
      #79 'return in_stackNN' in a parameter list (Ghidra's stack parameter): an int parameter"""
    if code == "20":
        m = re.match(r'identifier "(\w+)" is undefined', msg)
        if not m:
            return None
        x = m.group(1)
        if re.match(r"u?int[3567]$", x) and re.search(r"\b" + x + r"\s+\w+\s*[;=,)]", line):
            return "int3" if add_top(lines, ("typedef unsigned int " if x[0] == "u" else "typedef int ") + x + ";") else None
        if re.match(r"[A-Z]\w+$", x) and re.search(r"\b" + x + r"\s*\*", line) and not re.search(r"\b" + x + r"\s+\w+\s*;", line) \
                and not re.search(r"\b(?:struct|class|union)\s+" + x + r"\b", "\n".join(lines)):
            return "dataglobal" if add_top(lines, "struct " + x + ";") else None
        return None
    if code == "848" and os.environ.get("G6_INTSUB848") != "0":
        fx = intsub848(lines, n, line)
        if fx:
            return fx
    if code in ("848", "847"):
        text = "\n".join(lines)
        # a function / data address plus an offset: byte arithmetic on the address
        nl = re.sub(r"(?<![\w*)&])(&?(?:sub|FUN)_\w+|&data_\w+)\s*\+\s*(?!\()", lambda m: "(u8 *)" + m.group(1) + " + ", line)
        nl = re.sub(r"(?<![\w)\]])(\w+)\s*\+\s*(&data_\w+|&?sub_\w+)\b(?!\s*[\[(])", lambda m: "(u8 *)" + m.group(2) + " + " + m.group(1), nl)
        if nl != line and "(u8 *)(u8 *)" not in nl:
            lines[n - 1] = nl
            return "addrarith"
        for x in re.findall(r"\b(data_[0-9A-Fa-f]+)\b", line):
            if re.search(r"&\s*" + x + r"\b|\b" + x + r"\s*\[", re.sub(r"^extern \w+ " + x + r"\[\];\s*$", "", text, flags=re.M)):
                continue
            for i, l in enumerate(lines):
                m = re.match(r"^extern (\w+) " + x + r"\[\];\s*$", l)
                if m:
                    ty = m.group(1)
                    if re.search(r"\bfVar\w*[^;]*\b" + x + r"\b|\b" + x + r"\b[^;]*\bfVar", text) and ty in ("u32", "undefined4"):
                        ty = "float"
                    lines[i] = f"extern {ty} {x};"
                    return "datascalar"
        return None
    if code == "79" and re.search(r"\breturn\s+in_stack_\w+", line):
        lines[n - 1] = re.sub(r"\breturn\s+(in_stack_\w+)", r"int \1", line)
        return "stackparam"
    return None


def repair_more(lines, n, code, msg):
    """g6t362: fix label or None. Families left on the red rows with no compiling draft (left by repair()):
      #852 'NAME + k' where NAME is a code * local or a function (Ghidra's vptr / pool word typed as code): (u8 *)NAME
      #20 _NAME of a declared NAME (Ghidra's whole-word alias of a split stack local): NAME
      #20 LZCOUNT( (Ghidra's clz): the armcc intrinsic __clz(
      #20 m2c's spNN / argN (a stack slot / stack argument it did not resolve): an s32 local of the function"""
    line = lines[n - 1]
    text = "\n".join(lines)
    if os.environ.get("G6_DF_416") != "0":
        fx = fix_g420(lines, n, code, msg, line) if os.environ.get("G6_DF_420") != "0" else None
        fx = fx or fix_g416(lines, n, code, msg, line)
        if fx:
            return fx
    if code == "513":
        return _ptrword(lines, n, msg, line) or fix513(lines, n, msg, text) or slot513(lines, n, msg, line) or \
            (os.environ.get("G6_FIELDVIEW") != "0" and fieldview(lines, n, code, msg, line)) or \
            (os.environ.get("G6_DF_SPLIT") != "0" and __import__("livesplit").split513(lines, n, msg))
    if code == "109" and "NAN(" in line:      # Ghidra's NAN(x) is the unordered test of x, not math.h's NAN constant
        out, out_i = line, 0
        while True:
            k = out.find("NAN(", out_i)
            if k < 0 or (k and (out[k - 1].isalnum() or out[k - 1] == "_")):
                break
            d, j = 0, k + 3
            for j in range(k + 3, len(out)):
                d += (out[j] == "(") - (out[j] == ")")
                if d == 0:
                    break
            if d:
                break
            arg = out[k + 4:j]
            if not re.match(r"^[\w.\[\]>-]+$", arg):    # a call or other side effect: not evaluated twice
                break
            out = out[:k] + "((%s) != (%s))" % (arg, arg) + out[j + 1:]
            out_i = k + 1
        if out != line:
            lines[n - 1] = out
            return "nan"
        return None
    if code == "153" and PART.search(line):
        new = part_fields(line, text)
        if new != line:
            lines[n - 1] = new
            return "partfield"
    if code == "153" and PART2.search(line):      # g6t376
        new = part_view(line, text)
        if new != line:
            lines[n - 1] = new
            return "partview"
        return None
    if code in ("847", "848", "42", "513", "167", "171") and "&data_" in line:    # g6t376
        new = dataoff(line, text)
        if new != line:
            lines[n - 1] = new
            return "dataoff"
    if code == "852":
        names = [x for x in dict.fromkeys(re.findall(r"\b(\w+)\s*\+", line))
                 if re.match(r"(?:sub|FUN)_\w+$", x) or re.search(r"^\s*code \*" + x + r";\s*$", text, re.M)]
        if not names:
            return None
        lines[n - 1] = re.sub(r"(?<![\w*)])\b(" + "|".join(names) + r")(\s*\+)", r"(u8 *)\1\2", line)
        return "codeptr" if lines[n - 1] != line else None
    if code == "167":
        fx = fix167(lines, n, msg)
        if fx:
            return fx
        new = fnptr167(line, msg, text)      # g6t376 (g6t1013: text picks the position of a repeated type)
        if new and new != line:
            lines[n - 1] = new
            return "fnptrparm"
        if os.environ.get("G6_VCALLARG") != "0":
            return vcallarg167(lines, n, msg, line, text)
        return None
    if code == "120":
        return fix120(lines, n, line, text)
    if code == "42":
        return fix42(lines, n, msg, line) or (os.environ.get("G6_SUB42") != "0" and sub42(lines, n, msg, line)) or \
            (os.environ.get("G6_FIELDVIEW") != "0" and fieldview(lines, n, code, msg, line)) or None
    if code != "20":
        return None
    m = re.match(r'identifier "(\w+)" is undefined', msg)
    if not m:
        return None
    x = m.group(1)
    fx = fix20(lines, n, x, line, text)
    if fx:
        return fx
    if x == "LZCOUNT" and "LZCOUNT(" in line:
        lines[n - 1] = line.replace("LZCOUNT(", "__clz(")
        return "clz"
    if x.startswith("_") and re.search(r"^\s*[\w ]+\**\s*" + x[1:] + r"(?:\[\w*\])?;\s*$|[(,]\s*[\w ]+\**\s*" + x[1:] + r"\s*[,)]", text, re.M):
        for i, l in enumerate(lines):
            lines[i] = re.sub(r"\b" + x + r"\b", x[1:], l)
        return "alias"
    if re.match(r"(?:sp[0-9A-F]+|arg\d+)$", x):
        for i, l in enumerate(lines):
            if l.strip() == "{" or (l.rstrip().endswith(") {") and not l.startswith((" ", "\t"))):
                lines.insert(i + 1, "    s32 %s;" % x)
                return "slotlocal"
    return None


def fnasdata(lines, n, tops):
    """g6t427: #852/#847/#42 on a line that uses a function symbol sub_MOD_ADDR as DATA (Ghidra puts a data address inside
    a module under the nearest function label: sub_X[i], (u8 *)sub_X + n, &sub_X compared with a pointer): the use reads the
    module's data bytes, spelled data_X (an extern u8 array), a (code)K constant on that line a (u8)K."""
    line = lines[n - 1]
    names = [m for m in re.findall(r"\b(sub_\w+?)\b(?!\s*\()", line)]
    if not names:
        return None
    new = line
    for nm in dict.fromkeys(names):
        d = "data_" + nm[4:]
        new = re.sub(r"&?\b" + re.escape(nm) + r"\b(?!\s*\()", d, new)
        tops.append('extern "C" u8 %s[];' % d)
    new = new.replace("(code)", "(u8)")
    if new == line:
        return None
    lines[n - 1] = new
    return "fndata"


def fix153(lines, line):
    """g6t458: #153 data_X.field where the draft declares 'extern int data_X;': the shared glob header
    include/glob/Unk_data_X.h (globtype, the real class of that global) is included and the global typed with it."""
    k = 0
    for v in dict.fromkeys(re.findall(r"\bdata_([0-9A-Fa-f]+)\s*\.", line)):
        if not (HERE.parent.parent / "include" / "glob" / f"Unk_data_{v}.h").exists():
            continue
        for i, l in enumerate(lines):
            if l.strip() == f"extern int data_{v};":
                lines[i] = f'#include "glob/Unk_data_{v}.h"\nextern "C" Unk_data_{v} data_{v};'
                k += 1
                break
    return "globtype" if k else None


INTCAST = re.compile(r"\((?:int|uint|u32|s32|undefined4|unsigned int)\)\s*(\w+)\b(?!\s*[\[(])")
INT2PTR = re.compile(r'(?:"(?:int|uint|u32|s32|undefined4|unsigned int)" (?:is incompatible with parameter of type|cannot be assigned to an entity of type|and) "[^"]*\*")|(?:"[^"]*\*" and "(?:int|uint|u32|s32|undefined4|unsigned int)")')


def fix_intptr(lines, n, msg, text):
    """g6t684: an int-typed message on a line that reads a declared pointer through an int cast, (int)P + 0x25 passed or
    stored as a pointer: the cast is the pointer's byte view, (u8 *)P + 0x25 (same address arithmetic, no int in the chain)."""
    if not INT2PTR.search(msg):
        return None
    line = lines[n - 1]
    done = []

    def sub(m):
        v = m.group(1)
        if re.search(r"[\w:]+(?: \*)+\s*(?:const\s*)?\b" + re.escape(v) + r"\b\s*(?:[;,)=\[]|$)", text):
            done.append(v)
            return "(u8 *)" + v
        return m.group(0)
    new = INTCAST.sub(sub, line)
    if not done:
        return None
    lines[n - 1] = new
    return "intptr"


def repair(text, errs):
    """(new text, [fix labels]) for one round's errors; the same text when nothing applies"""
    lines = text.split("\n")
    fixes = []
    tops = []
    if os.environ.get("G6_DF_MORE") != "0" and any(c == "171" or (c == "513" and m.startswith('a value of type "float"'))
                                                   for _, c, m in errs):
        fx = floatvars(lines)        # g6t376: whole-function retype, line numbers unchanged
        if fx:
            fixes.append(fx)
    for n, code, msg in errs:
        if not 0 < n <= len(lines):
            continue
        line = lines[n - 1]
        if code in ("167", "513", "42", "847") and os.environ.get("G6_DF_INTPTR") != "0":
            fx = fix_intptr(lines, n, msg, text)
            if fx:
                fixes.append(fx)
                continue
        if code == "75" and os.environ.get("G6_VCALLINT") != "0":
            fx = vcall_int(lines, n, line) or idx_int(lines, n, line) or \
                (os.environ.get("G6_DEREF75") != "0" and deref75(lines, n, line)) or None
            if fx:
                fixes.append(fx)
                continue
        if code == "153":
            fx = fix153(lines, line)
            if fx:
                fixes.append(fx)
            continue
        if code in ("852", "847", "42") and os.environ.get("G6_DF_MORE") != "0":
            fx = fnasdata(lines, n, tops)
            if fx:
                fixes.append(fx)
                continue
        if "M2C_FIELDif" in line and code == "20":
            lines[n - 1] = line.replace("M2C_FIELDif", "if")
            fixes.append("m2cif")
            continue
        if os.environ.get("G6_DF_MORE") != "0":     # g6t362 (an inserted local shifts the line numbers: the round ends there)
            fx = repair_more(lines, n, code, msg)
            if fx:
                fixes.append(fx)
                if fx in ("slotlocal", "ramglobal", "dataglobal", "int3", "thunk", "split513"):    # g6t366: these insert a line (g6t1012: livesplit's new local too)
                    break
                continue
        if code in ("167", "165", "140"):
            names = re.findall(r"\b(\w+)\s*\(", line)
            if line.lstrip().startswith("(") and n >= 2:      # g6t427: Ghidra breaks "callee\n   (args)"
                mm = re.search(r"(\w+)\s*$", lines[n - 2])
                if mm:
                    names.append(mm.group(1))
            for back in range(2, 8):         # g6t458: the argument line of a call that opens on an earlier line
                if n - back < 0 or lines[n - back].count("(") <= lines[n - back].count(")"):
                    continue
                mm = re.search(r"(\w+)\s*\([^()]*(?:\([^()]*\)[^()]*)*$", lines[n - back])
                if mm:
                    names.append(mm.group(1))
                break
            for name in names:
                pat = re.compile(r'^(extern "C" [^;(]*\b' + re.escape(name) + r')\s*\((?!\.\.\.\))[^;]*\)\s*;\s*$')
                for i, l in enumerate(lines):
                    if pat.match(l):
                        lines[i] = pat.sub(r"\1(...);", l)
                        fixes.append("variadic")
        elif code == "20":
            m = re.match(r'identifier "(\w+)" is undefined', msg)
            if not m:
                continue
            x = m.group(1)
            if re.match(r"(?:sub|FUN|func)_\w+$", x):
                tops.append(f'extern "C" int {x}(...);')
                fixes.append("extern")
            elif x == "HintPreloadData" and "HintPreloadData(" in line:
                lines[n - 1] = line.replace("HintPreloadData(", "__pld(")
                fixes.append("pld")
            elif x in MATH:
                tops.append("#include <math.h>")
                fixes.append("math")
            elif x in ("__aeabi_uidivmod", "__aeabi_idivmod") and x + "(" in line:
                new = divmod_rem(line, x)
                if new:
                    lines[n - 1] = new
                    fixes.append("rem")
            elif x in ABI:
                tops.append(ABI[x])
                fixes.append("abi")
        elif code == "75":
            new, k = deref_int(line)
            if k:
                lines[n - 1] = new
                fixes.append("deref")
        elif code == "513":
            m = re.match(r'a value of type "([^"]+)" cannot be assigned to an entity of type "([^"]+)"', msg)
            lm = re.match(r"\s*(\w+)\s*=[^=]", line)
            if m and not lm and m.group(2) in INTLIKE and re.match(r"^(?:const )?[\w:]+(?: \*)+$", m.group(1)):
                new = slot_store(line, m.group(1))
                if new:
                    lines[n - 1] = new
                    fixes.append("slotcast")
                    continue
            if m and lm and m.group(1) in INTLIKE | {"int", "unsigned int", "u32", "s32"} and re.match(r"^(?:const )?[\w:]+(?: \*)+$", m.group(2)):
                # g6t458: V = f(args); with V a pointer and f declared by the draft as an int function: f returns the pointer
                cm = re.match(r"\s*\w+\s*=\s*(\w+)\s*\(.*\)\s*;?\s*$", line)
                if cm:
                    dp = re.compile(r'^(extern "C" )(?:int|undefined4|uint|u32|s32|unsigned int)( ' + re.escape(cm.group(1)) + r"\s*\()")
                    for i, l in enumerate(lines):
                        if dp.match(l):
                            lines[i] = dp.sub(lambda mm: mm.group(1) + m.group(2) + mm.group(2), l)
                            fixes.append("retret")
                            break
                    if fixes and fixes[-1] == "retret":
                        continue
            if not (m and lm):
                continue
            var = lm.group(1)
            src, dst = m.group(1), m.group(2)
            if not (dst in INTLIKE or BYTEPTR.match(dst)):
                continue
            if not (BYTEPTR.match(src) and dst in INTLIKE):
                # g6t143: any data pointer into an int-like (or byte-pointer) local: the local takes the pointer type,
                # unless the draft does arithmetic on it (the element size would change the meaning)
                if not re.match(r"^(?:const )?[\w:]+(?: \*)+$", src) or "(" in src:
                    continue
                if re.search(r"[-+]\s*\b" + var + r"\b|\b" + var + r"\s*(?:[-+]|\[)", "\n".join(lines)):
                    continue
            dp = re.compile(r"^(\s+)(?:" + "|".join(re.escape(t) for t in INTLIKE | {"undefined *", "u8 *"}) + r")\s*" + re.escape(var) + r"\s*;\s*$")
            for i in range(n - 2, -1, -1):
                if dp.match(lines[i]):
                    lines[i] = dp.sub(lambda mm: f"{mm.group(1)}{m.group(1)}{var};", lines[i])
                    fixes.append("retype")
                    break
    for d in dict.fromkeys(tops):
        if d.startswith("#include"):
            if d not in lines:
                lines.insert(0, d)
        else:
            add_top(lines, d)
    return "\n".join(lines), fixes


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--rounds", type=int, default=4)
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--jobs", type=int, default=0)
    ap.add_argument("--dry", action="store_true", help="repair and compile only: no judge, no offer")
    ap.add_argument("--only", default="", help="g6t375: file, one where per line (first column): only these rows")
    a = ap.parse_args()
    import bestof
    import objcache
    import timing
    t0 = time.time()
    rows = [r for r in bestof.table().values() if r["status"] == "error" and r["path"]]
    if a.only:
        want = {x.split("\t")[0].strip() for x in Path(a.only).read_text().split("\n") if x.strip()}
        rows = [r for r in rows if r["where"] in want]
    if a.limit:
        rows = rows[:a.limit]
    WORK.mkdir(parents=True, exist_ok=True)
    cur, path, labels = {}, {}, {}
    for r in rows:
        try:
            cur[r["where"]] = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        path[r["where"]] = WORK / (re.sub(r"\W", "_", r["where"]) + ".cpp")
        labels[r["where"]] = []
    print(f"draftfix: {len(cur)} error drafts ({time.time() - t0:.1f} s)", flush=True)
    ok = set()
    left = {}
    todo = set(cur)
    cj = min(16, a.jobs or len(os.sched_getaffinity(0)))
    for rnd in range(a.rounds + 1):
        t1 = time.time()
        for w in todo:
            p = path[w]
            if not p.exists() or p.read_text(encoding="utf-8", errors="replace") != cur[w]:
                p.write_text(cur[w], encoding="utf-8")
        res = objcache.build([str(path[w]) for w in todo], jobs=cj, log=False)
        nxt = set()
        for w in todo:
            o, lg = res.get(str(path[w]), (None, ""))
            if o is not None:
                ok.add(w)
                left.pop(w, None)       # g6t362: G6_DF_LEFT lists only drafts that still fail
                continue
            left[w] = errors(lg)
            if rnd == a.rounds:
                continue
            new, fx = repair(cur[w], errors(lg))
            if new != cur[w]:
                cur[w] = new
                labels[w] += fx
                nxt.add(w)
        print(f"round {rnd}: {len(todo)} compiled, {len(ok)} compile now, {len(nxt)} repaired ({time.time() - t1:.1f} s)", flush=True)
        todo = nxt
        if not todo:
            break
    if os.environ.get("G6_DF_LEFT"):
        import json
        Path(os.environ["G6_DF_LEFT"]).write_text(json.dumps({w: [cur[w] and str(path[w]), e] for w, e in left.items()}))
    fixed = [w for w in ok if labels[w]]
    print(f"draftfix: {len(fixed)} drafts compile after repair", flush=True)
    if a.dry:
        return
    import match
    t2 = time.time()
    jobs, meta = [], []
    for w in fixed:
        m = match.row_marker(cur[w], w)
        if not m:
            continue
        jobs.append((str(path[w]), [(match.canon_where(m.group(1)), m.group(2))], cur[w]))
        meta.append(w)
    res = match.check_parallel(jobs, workers=a.jobs or None) if jobs else []
    t3 = time.time()
    better, out = [], []
    table = {r["where"]: r for r in rows}
    for w, (results, tricks) in zip(meta, res):
        st, d = results[0][0], results[0][1]
        st = "match" if st in ("match", "match?") and not tricks else st
        out.append((w, st, d, ",".join(sorted(set(labels[w])))))
        if st in ("match", "differ"):
            better.append((w, st, d if st == "differ" else 0, int(table[w]["size"] or 0), cur[w]))
    kept = bestof.offer(better, "draftfix") if better else 0
    with open(G6 / "farm" / "draftfix.tsv", "w", encoding="utf-8") as f:
        f.write("where\tstatus\tdiffs\tfixes\n")
        for row in sorted(out):
            f.write("\t".join(map(str, row)) + "\n")
    nm = sum(1 for b in better if b[1] == "match")
    msg = f"{len(cur)} error drafts, {len(fixed)} compile after repair, {len(better)} judged differ/match ({nm} match), {kept} kept"
    timing.log("draftfix", t3 - t2, 0, len(jobs), msg)
    print(f"draftfix: {msg}; judge {t3 - t2:.1f} s, total {time.time() - t0:.1f} s")


if __name__ == "__main__":
    main()
