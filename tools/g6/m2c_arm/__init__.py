"""g6t109: m2c's ARM target extended for our target (armcc 4.1, ARMv6K MPCore, VFPv2, hard-float ABI).

Installed at run time into m2c's ArmArch (m2c_draft workers call install() after importing m2c), so no patched m2c copy is needed: only m2c itself at the UPSTREAM commit ($G6_ROOT/ref/m2c, read-only).
- ldrd/strd -> two ldr/str (writeback as an add); ldrex -> ldr, strex rd -> str + rd = 0 (no monitor in C)
- vldm/vstm -> vldr/vstr per register; vldr sN, =BITS (pool word, m2c_bake) -> a float literal
- VFP data ops vmov/vadd/vsub/vmul/vdiv/vneg/vabs/vsqrt/vnmul/vmla/vmls/vnmla/vnmls/vcvt (.f32 and .f64, d regs
  as 64-bit values), vcmp/vcmpe set the flags as float compares, vmrs APSR_nzcv ignored (vpush/vpop already are)
- hard-float ABI: s0-s15/d0-d7 are argument registers (named arg_s0...), s0/d0 return values
"""
import dataclasses
import os
import re
from dataclasses import replace

ON = os.environ.get("M2C_ARM", "1") != "0"      # M2C_ARM=0: plain m2c (before/after measurements)

UPSTREAM = "708d2d2"        # matt-kempster/m2c master this is written against ("Emit a C comment ... (#364)")
VERSION = "g6arm5"          # in m2c_draft's cache key of functions TOUCH matches
TOUCH = re.compile(r"^\t(v[a-z]|ldrd|strd|ldrex|strex|[us]sat|u?[qh]?(add|sub)(8|16)|[su]h?(add|sub)(8|16)|sel|q(add|sub)|usad8|qd(add|sub)|smul[bt][bt]|pld"
                   r"|[su]xta?[bh]|svc)", re.M)

CCS = ("eq", "ne", "cs", "cc", "mi", "pl", "vs", "vc", "hi", "ls", "ge", "lt", "gt", "le", "al", "hs", "lo")
ARITH = {"vadd": "+", "vsub": "-", "vmul": "*", "vdiv": "/"}
UNARY = ("vneg", "vabs", "vsqrt", "vmov")
MAC = ("vmla", "vmls", "vnmla", "vnmls", "vnmul")
MAC64_VER = "mac64a"     # g6t1009: in the cache key of functions with an f64 multiply-accumulate (its product was typed f32)
MAC64_RE = re.compile(r"^\tv(?:n?ml[as]|nmul)\w*\.f64 ", re.M)
# g6t1018: float compares read through C (lo/hs/cc/cs/hi/ls) changed meaning; in the cache key of such asm only
FCC_VER = "+fc1"
FCC_RE = re.compile(r"^\tvcmpe?\b[\s\S]*?^\t(?!v)[a-z]+(?:hi|ls|lo|hs|cc|cs)\b", re.M)
# g6t228: ARMv6 SIMD / saturating ops armcc 4.1 has intrinsics for (two operands; sel reads the GE flags the
# preceding uadd8/usub8/... set, as __sel does)
SIMD = tuple(p + op + w for p in ("s", "q", "sh", "u", "uq", "uh") for op in ("add", "sub") for w in ("8", "16")) + \
    ("sel", "qadd", "qsub", "usad8")
INTRIN = {}
# g6t797: functions whose m2c output the carry rule changes (their cache key gets CARRY_VER)
CARRY = re.compile(r"^\t(adds|adcs?|cmn)\b", re.M)
CARRY_VER = "+c1" if os.environ.get("M2C_ARM_CARRY", "1") != "0" else ""
# g6t834: pkhbt/pkhtb and the accumulating extends lower_xt leaves (rd == rn): own key part (the other TOUCH asm stays cached)
XT = re.compile(r"^\t((pkh(bt|tb)|[su]xta[bh])\w* |mov\w* \w+, pc$)", re.M)
XT_VER = "+x1"
# g6t886 (tool:typedlose2): a load/store through a pointer whose target is void or of another size printed as a bare
# *p (m2c drops the width when no field matches); cxx's void * -> u8 * then made an ldr a BYTE access (96 sites in
# g6t874's 292-row sample). Such derefs now keep the instruction's width: M2C_FIELD(p, s32 *, 0).
DEREFW = os.environ.get("M2C_ARM_DEREFW", "1") != "0"
DEREFW_VER = "+w3" if DEREFW else ""
DEREFW_RE = re.compile(r"^\t(ldr|str)", re.M)
# g6t919 (tool:fbehave): a virtual call's object. m2c's ARM rule takes a register as an argument of a call with an
# unknown signature only when the call is the ONE use of its value; the object of 'ldr r2,[r0]; ldr r2,[r2,#k]; blx r2'
# is also read by the vtable load, so every virtual call on a value in r0 (and on the function's own untouched r0)
# was drafted with no object: (*vt[k])() - armcc then leaves the function pointer in r0 (behave.py: callargs r0 at an
# indirect call; 1,000 kept drafts hold such a call). When the call target is loaded through [[r0]] and that r0 is the
# value the call still sees, r0 is the first argument.
VTHIS = os.environ.get("M2C_ARM_VTHIS", "1") != "0"
VTHIS_VER = "+t1" if VTHIS else ""
VTHIS_RE = re.compile(r"^\tbl?x\w* (r\d+|ip|sb|sl|fp)$", re.M)
# g6t919: the callee's parameter COUNT (config/g6/paramcount.json: the game's own call sites and callee reads) for
# calls m2c has no prototype for - every call of the 'none' context, which wins the variant ranking in 185 of 216
# module sample rows: 'mov r2, #1; mov r1, r2; bl f' lost r2 (two uses), 'ldr r0, [r4, #0x30]; cmp r0, #0; blne f'
# lost r0 (behave: callargs missing / zero, the top causes of fresh drafts). r0..r(count-1) are arguments.
ARGCOUNT = os.environ.get("M2C_ARM_ARGCOUNT", "1") != "0"
ARGCOUNT_VER = "+n3" if ARGCOUNT else ""
ARGCOUNT_RE = re.compile(r"^\tblx?\w* (?:sub_|f_)\w+$", re.M)
_counts = None
_done = False


def arg_counts():
    """{callee name: parameter count} from paramcount.json: sub_main_<main> / sub_<Mod>_<main> names (import stubs
    carry their target's count); 64-bit / float signatures are left to m2c"""
    global _counts
    if _counts is None:
        _counts = {}
        try:
            import json
            from pathlib import Path
            d = json.loads((Path(__file__).resolve().parents[3] / "config/g6/paramcount.json").read_text())
            for k, v in d.items():
                mod, at = k.split(":")
                n = v.get("count", 0)
                if not 1 <= n <= 4 or v.get("wide") or v.get("vararg") or v.get("slots", n) != n:
                    continue
                _counts[("sub_main_%08X" if mod == "code.bin" else "sub_" + mod + "_%08X") % int(at, 16)] = n
        except Exception:       # noqa
            pass
        try:
            # a shared-header prototype is the declaration the draft gets: its count wins (paramcount said 2 for
            # sub_DllNuts_000001D0(void* obj): #140 too many arguments, the row lost its draft)
            import sys
            from pathlib import Path
            sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
            import protos
            for name, (_, ps) in protos.table().items():
                if ps is None:
                    continue
                if len(ps) <= 4 and not any(re.search(r"\b(f32|f64|float|double|[su]64|long long)\b|\.\.\.", q) for q in ps):
                    _counts[name] = len([q for q in ps if q.strip() != "void"])
                else:
                    _counts.pop(name, None)
        except Exception:       # noqa
            pass
    return _counts


def _vthis_install():
    import m2c.translate as tr
    from m2c.asm_instruction import AsmAddressMode, AsmLiteral, Register
    from m2c.flow_graph import InstrRef
    R0 = Register("r0")
    orig = tr.NodeState._reg_probably_meant_as_function_argument
    force = {"r0": False}

    def base_of(ref, out, zero):
        """the base register of 'ldr OUT, [base, #k]' at ref (k == 0 when zero), else None"""
        if not isinstance(ref, InstrRef):
            return None
        ins = ref.instruction
        if not ins.mnemonic.startswith("ldr") or ins.mnemonic[3:4] in ("b", "h", "s", "d", "e"):
            return None
        if len(ins.args) != 2 or ins.args[0] != out or not isinstance(ins.args[1], AsmAddressMode):
            return None
        am = ins.args[1]
        if am.writeback is not None or not isinstance(am.addend, AsmLiteral) or (zero and am.addend.value != 0):
            return None
        return am.base

    def vthis(self, call_instr):
        tgt = call_instr.instruction.function_target
        if not isinstance(tgt, Register) or tgt == R0:
            return False
        fg = self.stack_info.flow_graph
        seen = fg.instr_inputs[call_instr].get(R0).refs
        srcs = fg.instr_inputs[call_instr].get(tgt).refs
        if not seen or not srcs:
            return False
        for s1 in srcs:
            vt = base_of(s1, tgt, False)
            if vt is None:
                return False
            mids = fg.instr_inputs[s1].get(vt).refs
            if not mids:
                return False
            for s2 in mids:
                if base_of(s2, vt, True) != R0:
                    return False
                obj = fg.instr_inputs[s2].get(R0).refs
                if not obj or set(obj) != set(seen):
                    return False
        return True

    ARGI = {Register("r%d" % i): i for i in range(4)}

    def counted(call_instr):
        tgt = call_instr.instruction.function_target
        name = getattr(tgt, "symbol_name", None)
        return arg_counts().get(name, 0) if ARGCOUNT and name else 0

    force["regs"], force["call"] = set(), None

    def probably(self, reg, call_instr):
        if force["call"] is not call_instr:
            force["call"], force["regs"] = call_instr, set()
        if reg == R0:
            force["r0"] = False
        if reg in ARGI and ARGI[reg] < counted(call_instr):
            # a value some instruction set (r0 also when a call returned it), or the function's own incoming argument
            # passed on; never a register an earlier call clobbered (was: M2C_ERROR, the row lost its draft)
            srcs = self.stack_info.flow_graph.instr_inputs[call_instr].get(reg).refs
            ok, own = bool(srcs), False
            for src in srcs:
                if not isinstance(src, InstrRef):
                    own = True
                elif src.instruction.function_target is not None and reg != R0:
                    ok = False
            if ok:
                if own:
                    force["regs"].add(reg)
                return True
        if orig(self, reg, call_instr):
            return True
        if reg == R0:
            try:
                force["r0"] = vthis(self, call_instr)
            except Exception:       # noqa
                force["r0"] = False
            return force["r0"]
        return False
    tr.NodeState._reg_probably_meant_as_function_argument = probably
    return force


def _derefw_install():
    from m2c.translate import BinaryOp, StructAccess, late_unwrap
    from m2c.types import Type
    orig = StructAccess.format

    def fmt_(self, fmt):
        if fmt.valid_syntax and self.offset == 0 and self.target_size and self.late_field_path() in (None, [0]):
            var = late_unwrap(self.struct_var)
            if not (self.stack_info is not None and self.stack_info.has_nonzero_access(var)):
                tgt = var.type.get_pointer_target()
                sz = tgt.get_size_bytes() if tgt is not None and not tgt.is_void() else None
                # *(p + i): C reads the static type of p (a void * temp: cxx makes it u8 *), not m2c's unified one
                if sz != self.target_size or isinstance(var, BinaryOp):
                    return "M2C_FIELD(%s, %s, 0)" % (var.format(fmt), Type.ptr(self.type).format(fmt))
        return orig(self, fmt)
    StructAccess.format = fmt_


def split_cc(head, bases):
    """(base, cc) of a mnemonic head with an optional condition after the base."""
    if head in bases:
        return head, ""
    for c in CCS:
        if head.endswith(c) and head[:-len(c)] in bases:
            return head[:-len(c)], ("" if c == "al" else c)
    return None, ""


def _carry_install(aa, BinaryOp, Register):
    """g6t797: the carry out of adds / cmn is the unsigned wrap of the sum, (u32) sum < (u32) lhs, where m2c's own
    CarryBit printed M2C_CARRY(sum), which no compiler accepts (#109 '0(x)' with MACROS' M2C_CARRY 0): adds + adc
    64-bit chains and bcs/bcc after adds now compile as plain C (the same values). A sum m2c folded into anything
    but lhs + rhs (a literal 0 add, a subtraction) keeps CarryBit."""
    from m2c.translate import early_unwrap
    orig = aa.set_arm_flags_from_add

    def flags(s, val):
        orig(s, val)
        inner = early_unwrap(val)
        if isinstance(inner, BinaryOp) and inner.op == "+":
            s.set_reg(Register("c"), BinaryOp.ucmp(val, "<", inner.left))
    aa.set_arm_flags_from_add = flags


# g6t1001: m2c prints a non-finite float literal as str(value) + "f": every NaN (whatever its bits) as 'nanf' and an
# infinity as 'inff' (#20 undefined; 19 of 2,090 repair-pool error drafts). The game's are mostly -1 stored in a slot
# m2c typed float (mvn rN,#0 -> 0xFFFFFFFF). Canonical values get the compiler builtins (armcc 4.1: __builtin_nanf("")
# = 0x7FC00000, __builtin_inff() = 0x7F800000), any other bits M2C_BITWISE(f32, 0x...U) (the bit pattern kept).
NONFIN = os.environ.get("M2C_ARM_NONFIN", "1") != "0"
_NONFIN32 = {0x7FC00000: '__builtin_nanf("")', 0xFFC00000: '(-__builtin_nanf(""))',
             0x7F800000: "__builtin_inff()", 0xFF800000: "(-__builtin_inff())"}
_NONFIN64 = {0x7FF8000000000000: '__builtin_nan("")', 0xFFF8000000000000: '(-__builtin_nan(""))',
             0x7FF0000000000000: "__builtin_inf()", 0xFFF0000000000000: "(-__builtin_inf())"}


def nonfinite_literal(bits, size):
    """the C spelling of a float literal of SIZE (32/64) bits whose value is NaN or infinite, else None"""
    if size == 64:
        bits &= (1 << 64) - 1
        if (bits >> 52) & 0x7FF != 0x7FF:
            return None
        return _NONFIN64.get(bits) or "M2C_BITWISE(f64, 0x%016XULL)" % bits
    bits &= 0xFFFFFFFF
    if (bits >> 23) & 0xFF != 0xFF:
        return None
    return _NONFIN32.get(bits) or "M2C_BITWISE(f32, 0x%08XU)" % bits


def _nonfin_install():
    from m2c.translate import Literal
    orig = Literal.format

    def fmt_(self, fmt, force_dec=False):
        if self.type.is_likely_float() and self.type.get_enum_name(self.value) is None:
            s = nonfinite_literal(self.value, 64 if self.type.get_size_bits() == 64 else 32)
            if s is not None:
                return s
        return orig(self, fmt, force_dec)
    Literal.format = fmt_


MLAL_RE = re.compile(r"\b[us]mlal")
MLAL_VER = "+mlal5"      # g6t1517: magic divides through mlal


def install():
    global _done
    if _done:
        return
    _done = True
    import m2c.arch_arm as aa
    from m2c.asm_instruction import AsmAddressMode, AsmGlobalSymbol, AsmInstruction, AsmLiteral, Macro, Register, RegisterList, Writeback
    from m2c.asm_pattern import AsmPattern, Replacement
    from m2c.evaluate import fn_op, handle_add_float, handle_convert
    from m2c.instruction import Instruction
    from m2c.translate import AbiArgSlot, ArgLoc, BinaryOp, Cast, Literal, UnaryOp, as_f32, as_f64, as_s16, as_type
    from m2c.types import Type

    A = aa.ArmArch
    if os.environ.get("M2C_ARM_CARRY", "1") != "0":
        _carry_install(aa, BinaryOp, Register)
    if DEREFW:
        _derefw_install()
    if NONFIN:
        _nonfin_install()
    T = {"f32": Type.f32, "f64": Type.f64, "s32": Type.s32, "u32": Type.u32}

    def is_d(r):
        return isinstance(r, Register) and r.register_name[:1] == "d"

    def flt(a, i):
        return as_f64(a.reg(i)) if is_d(a.reg_ref(i)) else as_f32(a.reg(i))

    def fop(a, op):
        return (BinaryOp.f64 if is_d(a.reg_ref(0)) else BinaryOp.f32)(a.reg(1), op, a.reg(2))

    def ftype(a):
        return Type.f64() if is_d(a.reg_ref(0)) else Type.f32()

    new = {
        "vcopy.fictive": lambda a: a.reg(1),
        "fimm.fictive": lambda a: Literal(a.full_imm(1).value, type=ftype(a)),
        "vadd.fictive": lambda a: fop(a, "+") if is_d(a.reg_ref(0)) else handle_add_float(a),
        "vsub.fictive": lambda a: fop(a, "-"),
        "vmul.fictive": lambda a: fop(a, "*"),
        "vdiv.fictive": lambda a: fop(a, "/"),
        "vneg.fictive": lambda a: UnaryOp("-", flt(a, 1), type=ftype(a)),
        "vabs.fictive": lambda a: fn_op("fabs" if is_d(a.reg_ref(0)) else "fabsf", [flt(a, 1)], ftype(a)),
        "vsqrt.fictive": lambda a: fn_op("sqrt" if is_d(a.reg_ref(0)) else "sqrtf", [flt(a, 1)], ftype(a)),
        "usat.fictive": lambda a: fn_op("__usat", [a.reg(1), a.full_imm(2)], Type.s32()),
        "ssat.fictive": lambda a: fn_op("__ssat", [a.reg(1), a.full_imm(2)], Type.s32()),
    }
    # g6t834: rd = rn + extend(rm) (uxtah r1, r1, r2: lower_xt has no scratch register for rd == rn) and ARMv6
    # pkhbt rd, rn, rm, lsl #n = low half of rn | high half of (rm << n); pkhtb .. asr #n the other way round
    XTT = {"sb": Type.s8, "ub": Type.u8, "sh": Type.s16, "uh": Type.u16}
    # mov rD, pc: armcc's __current_pc() intrinsic (the address a fatal-result / panic site reports); m2c has no pc
    new["curpc.fictive"] = lambda a: fn_op("__current_pc", [], Type.u32())
    for sg in "su":
        for w in "bh":
            new["%sxta%s.fictive" % (sg, w)] = (lambda k: lambda a: BinaryOp.int(a.reg(1), "+", as_type(a.reg(2), XTT[k](), False)))(sg + w)
    new["pkhbt.fictive"] = lambda a: BinaryOp.int(
        BinaryOp.int(a.reg(1), "&", Literal(0xFFFF)), "|",
        BinaryOp.int(BinaryOp.int(a.reg(2), "<<", a.full_imm(3)) if a.full_imm(3).value else a.reg(2), "&", Literal(0xFFFF0000)))
    new["pkhtb.fictive"] = lambda a: BinaryOp.int(
        BinaryOp.int(a.reg(1), "&", Literal(0xFFFF0000)), "|",
        BinaryOp.int(BinaryOp.sint(a.reg(2), ">>", a.full_imm(3)) if a.full_imm(3).value else a.reg(2), "&", Literal(0xFFFF)))
    def half(e, top):
        return BinaryOp.sint(e, ">>", Literal(16)) if top else as_s16(e)
    for x in ("bt", "tb", "tt"):        # smulbb is m2c's own
        new["smul%s.fictive" % x] = (lambda x: lambda a: BinaryOp.int(half(a.reg(1), x[0] == "t"), "*",
                                                                     half(a.reg(2), x[1] == "t")))(x)
    for b in ("qdadd", "qdsub"):        # rd = sat(rm +- sat(2 rn)), as armcc's __qadd/__qsub
        new[b + ".fictive"] = (lambda b: lambda a: fn_op("__q" + b[2:], [a.reg(1), fn_op("__qadd", [a.reg(2), a.reg(2)],
                                                                                           Type.s32())], Type.s32()))(b)
    for b in SIMD:
        new[b + ".fictive"] = (lambda b: lambda a: fn_op(INTRIN.get(b, "__" + b), [a.reg(1), a.reg(2)],
                                                         Type.s32() if b.startswith("q") else Type.u32()))(b)
    for d in T:
        for s in T:
            if d != s and (d[0] == "f" or s[0] == "f"):
                new["vcvt_%s_%s.fictive" % (d, s)] = (lambda d, s: lambda a: handle_convert(a.reg(1), T[d](), T[s]()))(d, s)
    A.instrs_no_flags = dict(A.instrs_no_flags, **new)
    A.instrs_ignore = set(A.instrs_ignore) | {"vmrs", "pld"}
    aa.SUFFIXABLE_INSTRUCTIONS |= set(new) | {"fcmp.fictive", "vmrs", "pld"}

    def fix_cc(mn, cc):
        return mn + cc

    class G6Pattern(AsmPattern):
        """our instructions as ones m2c (and the handlers above) know."""

        def match(self, matcher):
            ins = matcher.input[matcher.index]
            if not isinstance(ins, Instruction):
                return None
            mn, args = ins.mnemonic, list(ins.args)
            head, _, tail = mn.partition(".")
            out = self.rewrite(head, tail, args)
            # clobbers=[]: the unparsed input (vcmpe s4, s1 reads as "writes s4" to m2c) must not mark the replacement's
            # last instruction as clobbering s4: the clamp idiom (vcmpe; vmovgt; bgt; vcmpe; vmovlo) read an unset $s4
            return Replacement(out, 1, clobbers=[]) if out is not None else None

        def rewrite(self, head, tail, args):
            # g6t682: svc #N (3DS system call; arguments r0-r3, results r0-r1) as a call of armintr_svcN, the name
            # armintr.h declares as the __svc (m2c then reads the call's arguments and result from the registers)
            base, cc = split_cc(head, ("svc",))
            if base and not tail and len(args) == 1 and isinstance(args[0], AsmLiteral) and not cc:
                return [AsmInstruction("bl", [AsmGlobalSymbol("armintr_svc%d" % args[0].value)])]
            m = re.fullmatch(r"(ldr|str)(ex|d)(\w*)", head)
            if m and (m.group(3) in CCS or not m.group(3)):
                cc = "" if m.group(3) == "al" else m.group(3)
                op = m.group(1)
                if m.group(2) == "ex":
                    if op == "ldr" and len(args) == 2:
                        return [AsmInstruction("ldr" + cc, args)]
                    if op == "str" and len(args) == 3:
                        return [AsmInstruction("str" + cc, args[1:]), AsmInstruction("mov" + cc, [args[0], AsmLiteral(0)])]
                    return None
                if len(args) != 3 or not isinstance(args[2], AsmAddressMode) or not isinstance(args[2].addend, AsmLiteral):
                    return None
                r1, r2, am = args
                off, base = am.addend.value, am.base
                at = 0 if am.writeback else off
                one = AsmInstruction(op + cc, [r1, AsmAddressMode(base, AsmLiteral(at), None)])
                two = AsmInstruction(op + cc, [r2, AsmAddressMode(base, AsmLiteral(at + 4), None)])
                pair = [two, one] if op == "ldr" and r1 == base else [one, two]
                wb = [AsmInstruction("add" + cc, [base, base, AsmLiteral(off)])] if am.writeback and off else []
                return (wb + pair) if am.writeback == Writeback.PRE else (pair + wb)
            m = re.fullmatch(r"v(ld|st)m(ia|db)?(\w*?)(ia|db)?", head)
            if m and (m.group(3) in CCS or not m.group(3)) and len(args) == 2 and isinstance(args[1], RegisterList):
                cc = "" if m.group(3) == "al" else m.group(3)
                dr = m.group(2) or m.group(4) or "ia"
                b = args[0]
                wb = isinstance(b, AsmAddressMode)
                if wb:
                    if b.writeback is None:
                        return None
                    b = b.base
                regs = args[1].regs
                sizes = [8 if is_d(r) else 4 for r in regs]
                total = sum(sizes)
                off = 0 if dr == "ia" else -total
                out = []
                for r, sz in zip(regs, sizes):
                    out.append(AsmInstruction("v%sr%s" % ("ld" if m.group(1) == "ld" else "st", cc),
                                              [r, AsmAddressMode(b, AsmLiteral(off), None)]))
                    off += sz
                if wb:
                    out.append(AsmInstruction("add" + cc, [b, b, AsmLiteral(total if dr == "ia" else -total)]))
                return out
            if head.startswith("vldr") and len(args) == 2 and isinstance(args[1], Macro) and \
                    args[1].macro_name == "eqsign" and isinstance(args[1].argument, AsmLiteral):
                base, cc = split_cc(head, ("vldr",))
                return [AsmInstruction("fimm.fictive" + cc, [args[0], args[1].argument])] if base else None
            # g6t228: ARMv6 saturating / SIMD ops as armcc's intrinsics (__usat(x, n), __uqsub8(a, b), ...)
            base, cc = split_cc(head, ("usat", "ssat"))
            if base and not tail and len(args) == 3 and isinstance(args[1], AsmLiteral) and isinstance(args[2], Register):
                return [AsmInstruction(base + ".fictive" + cc, [args[0], args[2], args[1]])]
            base, cc = split_cc(head, ("sxtab", "sxtah", "uxtab", "uxtah"))
            if base and not tail and len(args) == 3 and all(isinstance(r, Register) for r in args):
                return [AsmInstruction(base + ".fictive" + cc, args)]
            base, cc = split_cc(head, ("mov",))
            if base and not tail and len(args) == 2 and isinstance(args[0], Register) and isinstance(args[1], Register) \
                    and args[1].register_name == "pc" and args[0].register_name != "pc":
                return [AsmInstruction("curpc.fictive" + cc, [args[0]])]
            base, cc = split_cc(head, ("pkhbt", "pkhtb"))
            if base and not tail and len(args) == 4 and all(isinstance(r, Register) for r in args[:3]) and isinstance(args[3], AsmLiteral):
                return [AsmInstruction(base + ".fictive" + cc, args)]
            base, cc = split_cc(head, SIMD + ("smulbt", "smultb", "smultt", "qdadd", "qdsub"))
            if base and not tail and len(args) in (2, 3) and all(isinstance(r, Register) for r in args):
                if len(args) == 2:
                    args = [args[0]] + args
                return [AsmInstruction(base + ".fictive" + cc, args)]
            if not head.startswith("v") or not tail and head not in ("vmov",) and not head.startswith("vmov"):
                return None
            base, cc = split_cc(head, tuple(ARITH) + UNARY + MAC + ("vcmp", "vcmpe", "vcvt"))
            if not base:
                return None
            if base == "vmov":
                if len(args) == 2 and all(isinstance(r, Register) for r in args):
                    return [AsmInstruction("vcopy.fictive" + cc, args)]
                return None
            if base in ("vcmp", "vcmpe"):
                return [AsmInstruction("fcmp.fictive" + cc, args)] if len(args) == 2 else None
            if base == "vcvt":
                t = tail.split(".")
                if len(t) == 2 and t[0] in T and t[1] in T and len(args) == 2:
                    return [AsmInstruction("vcvt_%s_%s.fictive%s" % (t[0], t[1], cc), args)]
                return None
            if base in ARITH:
                if len(args) == 2:
                    args = [args[0]] + args
                return [AsmInstruction(base + ".fictive" + cc, args)] if len(args) == 3 else None
            if base in UNARY:
                return [AsmInstruction(base + ".fictive" + cc, args)] if len(args) == 2 else None
            if len(args) != 3:
                return None
            d, n, mm = args
            # g6t1009: the product's fictive register is typed by its name's first letter (is_d): vmla.f64's
            # temp was named "vmla_..." and so decoded as f32 (m2c printed (f32) x * M2C_BITWISE(f32, 0.5) for
            # d1 += d3 * d0; the compiled draft then carried a 0.5f the game lacks: DllKawaigari 0xEC28)
            dbl = isinstance(d, Register) and d.register_name[:1] == "d"
            t = Register.fictive(("d" + base) if dbl else base)
            mul = AsmInstruction("vmul.fictive" + cc, [t, n, mm])
            if base == "vnmul":
                return [mul, AsmInstruction("vneg.fictive" + cc, [d, t])]
            if base == "vmla":
                return [mul, AsmInstruction("vadd.fictive" + cc, [d, d, t])]
            if base == "vmls":
                return [mul, AsmInstruction("vsub.fictive" + cc, [d, d, t])]
            if base == "vnmla":
                return [mul, AsmInstruction("vneg.fictive" + cc, [d, d]), AsmInstruction("vsub.fictive" + cc, [d, d, t])]
            return [mul, AsmInstruction("vsub.fictive" + cc, [d, t, d])]      # vnmls: d = n*m - d

    A.asm_patterns = [G6Pattern()] + list(A.asm_patterns)

    orig_parse = A.parse.__func__

    def magic_mlal(ins, signed):
        """g6t1517: armcc's divide by a constant through mlal.  umlal with lo = M and hi = 0 is ((x + 1) * M) >> 32,
        which floors to the same quotient as MULTU_HI(x, M) after the shift; smlal with lo = 0 and hi = x is
        MULT_HI(x, M) + x.  m2c folds both into x / d; as a plain 64-bit sum it printed 0 or a 64-bit divide."""
        from m2c.evaluate import fold_divmod
        from m2c.translate import early_unwrap_ints
        plain = ins.eval_fn

        def eval_fn(s, a):
            lo, hi, x, m = (early_unwrap_ints(a.reg(i)) for i in range(4))
            if isinstance(x, Literal) and not isinstance(m, Literal):
                x, m = m, x
            zero = lambda e: isinstance(e, Literal) and e.value == 0
            if isinstance(m, Literal) and not isinstance(x, Literal):
                if not signed and zero(hi) and isinstance(getattr(lo, "left", lo), Literal) and getattr(lo, "left", lo).value == m.value:
                    # the magic is rounded down (hence x + 1); m2c wants the rounded-up one
                    q = BinaryOp.int(x, "MULTU_HI", Literal(m.value + 1))
                    s.set_reg(a.reg_ref(0), BinaryOp.int(x, "*", m))
                    s.set_reg(a.reg_ref(1), q)
                    return
                if signed and zero(lo) and hi == x:
                    q = BinaryOp.int(BinaryOp.int(a.reg(2), "MULT_HI", a.reg(3)), "+", a.reg(1))
                    s.set_reg(a.reg_ref(0), BinaryOp.int(a.reg(2), "*", a.reg(3)))
                    s.set_reg(a.reg_ref(1), q)
                    return
            plain(s, a)
        return dataclasses.replace(ins, eval_fn=eval_fn)

    def parse(cls, mnemonic, args, meta):
        base, cc, _, _ = aa.parse_suffix(mnemonic)
        if base in ("umlal", "smlal"):
            return magic_mlal(orig_parse(cls, mnemonic, args, meta), base == "smlal")
        if base != "fcmp.fictive":
            return orig_parse(cls, mnemonic, args, meta)
        inputs = [r for r in args if isinstance(r, Register)]
        if cc is not None:
            inputs.append(aa.CC_REGS[aa.factor_cond(cc)[0]])

        def eval_fn(s, a):
            d = is_d(a.reg_ref(0))
            cmp = BinaryOp.dcmp if d else BinaryOp.fcmp
            lhs = a.reg(0)
            rhs = a.reg(1) if isinstance(a.raw_arg(1), Register) else Literal(0, type=Type.f64() if d else Type.f32())
            # after vmrs APSR_nzcv: N = less, Z = equal, C = not less, V = unordered (taken as never)
            # g6t1018: an unordered compare sets C (and V), so C is !(a < b), not a >= b: lo/cc = a < b and
            # ls = a <= b are the ordered tests armcc emits for those C operators; hs/cs = !(a < b), hi = !(a <= b).
            # The old a >= b / a > b printed lo as !(a >= b), which armcc compiles to blt (12-18 census rows
            # 0x005483B4 / 0x00547DD0: game blo, ours blt). ge/gt keep N==V semantics (false when unordered).
            s.set_reg(Register("z"), cmp(lhs, "==", rhs))
            s.set_reg(Register("n"), cmp(lhs, "<", rhs))
            s.set_reg(Register("c"), cmp(lhs, "<", rhs).negated())
            s.set_reg(Register("v"), Literal(0, type=Type.boolean()))
            s.set_reg(Register("hi"), cmp(lhs, "<=", rhs).negated())
            s.set_reg(Register("ge"), cmp(lhs, ">=", rhs))
            s.set_reg(Register("gt"), cmp(lhs, ">", rhs))
        return Instruction(mnemonic=mnemonic, args=args, meta=meta, inputs=inputs, clobbers=[],
                           outputs=list(cls.flag_regs), eval_fn=eval_fn, is_effectful=False)
    A.parse = classmethod(parse)

    # hard-float ABI (VFP AAPCS): float arguments in s0-s15 / d0-d7, results in s0 / d0
    fregs = [Register("s%d" % i) for i in range(16)] + [Register("d%d" % i) for i in range(8)]
    A.argument_regs = list(A.argument_regs) + fregs
    A.simple_temp_regs = [r for r in A.simple_temp_regs if r not in fregs]
    A.temp_regs = A.argument_regs + A.simple_temp_regs + A.flag_regs
    A.base_return_regs = list(A.base_return_regs) + [(Register("s0"), True)]
    A.all_return_regs = list(A.all_return_regs) + [Register("s0"), Register("d0")]
    orig_name, orig_abi, orig_ret = A.arg_name, A.function_abi, A.function_return

    def arg_name(self, loc):
        if loc.reg is not None and loc.reg.register_name[:1] in "sd":
            return "arg_" + loc.reg.register_name
        return orig_name(self, loc)

    vforce = _vthis_install() if VTHIS else {"r0": False}

    def function_abi(self, fn_sig, likely_regs, *, for_call):
        if for_call and vforce["r0"]:
            # the object of a virtual call: also when it is the function's own untouched r0 (m2c's second filter drops a
            # register no instruction of the function wrote)
            vforce["r0"] = False
            if Register("r0") in likely_regs:
                likely_regs[Register("r0")] = True
        if for_call and vforce.get("regs"):
            # the game's parameter count of a callee m2c has no prototype for: also the registers the function only
            # passes on (its own untouched arguments; m2c's second filter drops a register no instruction wrote)
            regs, vforce["regs"] = vforce["regs"], set()
            if not fn_sig.params_known:
                for r in regs:
                    if r in likely_regs:
                        likely_regs[r] = True
        if fn_sig.params_known:
            fl = [p for p in fn_sig.params if p.type.is_float()]
            abi = orig_abi(self, replace(fn_sig, params=[p for p in fn_sig.params if not p.type.is_float()]),
                           likely_regs, for_call=for_call)
            used, extra = set(), []
            for p in fl:
                sz = p.type.get_parameter_size_align_bytes()[0]
                if sz > 4:
                    i = next((i for i in range(0, 16, 2) if i not in used and i + 1 not in used), None)
                    reg = None if i is None else Register("d%d" % (i // 2))
                    used |= {i, i + 1} if i is not None else set()
                else:
                    i = next((i for i in range(16) if i not in used), None)
                    reg = None if i is None else Register("s%d" % i)
                    used.add(i)
                if reg is not None:
                    extra.append(AbiArgSlot(ArgLoc(None, 16 + i, reg), p.type.decay(), name=p.name))
            return replace(abi, arg_slots=abi.arg_slots + extra)
        abi = orig_abi(self, fn_sig, likely_regs, for_call=for_call)
        extra = []
        for i in range(16):
            reg = Register("s%d" % i)
            if not likely_regs.get(reg):
                break
            extra.append(AbiArgSlot(ArgLoc(None, 16 + i, reg), Type.f32()))
        return replace(abi, possible_slots=abi.possible_slots + extra)

    def function_return(expr):
        out = orig_ret(expr)
        out[Register("s0")] = Cast(expr, reinterpret=True, silent=True, type=Type.floatish())
        out[Register("d0")] = Cast(expr, reinterpret=True, silent=True, type=Type.floatish())
        return out
    A.arg_name = arg_name
    A.function_abi = function_abi
    A.function_return = staticmethod(function_return)
