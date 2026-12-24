"""g6t415 draftrules: the lessons of the far-function studies applied when a draft is MADE (Ghidra drafts in
autoport.convert_many / convert, m2c drafts in m2c_draft.lower / cxx), so fresh drafts start closer instead of being
fixed by beam modules afterwards.

    python3 -I tools/g6/draftrules.py test           # unit checks of every rule
    python3 -I tools/g6/draftrules.py scan DIR...    # how many drafts each rule fires on

RULES: name -> (version, kind, detect, apply).
  kind "always":  applied to every draft it fires on (same meaning, compiles where the old text did not or is never
                  farther: e.g. Ghidra's HintPreloadData is armcc's __pld)
  kind "variant": an extra autoport try with the rule applied; the judge keeps the closer variant (g6t405 measured
                  __usat 76 better / 32 worse as a blanket swap, so it is offered, not forced)
stamp(text): sha1 of "name=version" of the rules that fire on one draft text. It is the draft's part of the sweep's
  trigger key (sweep.draft_inputs), so a rule's version bump re-judges only the drafts that rule fires on; a new rule
  needs a version >= 1 and fires only where its detect matches (no timer, no whole-pool re-judge).
includes(body): the #include lines a drafted body needs (armintr.h: host fallbacks of the ARMv6 intrinsics).
G6_DRAFTRULES=0 turns every rule off (the old drafter, for measuring).

Audit of the 12-16 lessons (a = deterministic at draft time, here; b = needs judging, stays a beam module):
  a  pld (g6t407 __pld)                      RULES pld, always
  a  saturate (g6t405/g6t413 __usat/__ssat)  RULES sat, judged variant (blanket swap was 76 better / 32 worse)
  a  m2c carry of lsrs/lsls (g6t409 stubs)   m2c_draft.carry_flags (rare: 3 sites in 3000 code.bin functions)
  a  intrinsics port-ready                   include/armintr.h host fallbacks, includes() in both drafters
  a  ARMv6 SIMD byte lanes (g6t228/g6t407)   m2c_arm already emits __uqsub8 & co.; Ghidra's byte-lift is not
                                             recognisable as text -> polish/media64 offers (b)
  b  CARRY4 -> u64 (g6t405/g6t413)           Ghidra's carry chains vary by shape: media64 beam module
  b  floats typed int (g6t403/g6t408)        fltfix (per-site, judged); f32 params at entry: fparamadd (g6t412)
  b  Vec3 inlined setter (g6t404/g6t412)     vec3set needs the class header per site
  b  struct copies ldm/stm (g6t403/404/408)  structcopy/stcgame: needs class headers (project ruling on word runs)
  b  callee targets (g6t402/g6t410)          calltax --fix (44 of 497 closer)
  b  stubs/full boundary (g6t409)            bestof.stub + wrapfold (judged)
  -  signature-only retypes (g6t394)         do nothing: no rule; (float)(ulonglong) casts (g6t404/410): net ~0
  a  goto/label block order (g6t423/g6t431)  RULES gotoplace, judged variant: labelled chains and if arms put in the
                                             labels' game address order, goto patterns structured (scout_g6t431_gotoplace)
  a  data address twice (g6t451 permbest wins)  RULES dataptr, judged variant: one local pointer for '&data_X' (116 of 13507 drafts)
  a  double literal in a float draft (g6t456) RULES fltlit, judged variant: (int)(x * 0.7) promotes to f64 (vfpshape)
  a  pool word read as a global (g6t369/g6t456)  RULES poolword, judged variant: poolglob's rewrites (CRO data_X fix)
  a  coproc_movefrom TLS (430 drafts)        g6t417: register variable __asm("cp15:0:c13:c0:3") in armintr_tls(), rule tls, always"""
import hashlib
import os
import re
import sys

INTRIN = re.compile(r"\b__(?:usat|ssat|pld|ror|uxtb16|uadd8|usub8|ssub8|uqsub8|uqadd8|uhadd8|sel|usada8)\(|\barmintr_tls\(|\barmintr_svc\d+\(")


def on():
    return os.environ.get("G6_DRAFTRULES") != "0"


def _args(text, i):
    """(top-level argument texts, index after ')') of the call whose '(' is at i; None when unbalanced."""
    depth, start, out = 0, i + 1, []
    for j in range(i, len(text)):
        c = text[j]
        if c == "(":
            depth += 1
        elif c == ")":
            depth -= 1
            if depth == 0:
                out.append(text[start:j].strip())
                return out, j + 1
        elif c == "," and depth == 1:
            out.append(text[start:j].strip())
            start = j + 1
        elif c in ";{}":
            return None
    return None


def _pld(text):
    return re.sub(r"\bHintPreloadData\(", "__pld(", text)


SAT = re.compile(r"\b(Unsigned|Signed)Saturate\(")
LIT = re.compile(r"^(?:0x[0-9a-fA-F]+|\d+)$")


def _sat(text):
    """UnsignedSaturate(x, n) -> __usat(x, n), SignedSaturate(x, n) -> __ssat(x, n) when n is a literal in range."""
    out, pos = [], 0
    for m in SAT.finditer(text):
        if m.start() < pos:
            continue
        r = _args(text, m.end() - 1)
        if not r or len(r[0]) != 2 or not LIT.match(r[0][1]):
            continue
        n = int(r[0][1], 0)
        if not (1 <= n <= (31 if m.group(1) == "Unsigned" else 32)):
            continue
        out.append(text[pos:m.start()])
        out.append("__%s(%s, %d)" % ("usat" if m.group(1) == "Unsigned" else "ssat", _sat(r[0][0]), n))
        pos = r[1]
    return "".join(out) + text[pos:] if out else text


def _tls(text):
    """Ghidra's coproc_movefrom_User_R_Thread_and_Process_ID() (mrc p15,0,Rx,c13,c0,3) -> armintr_tls() (g6t417)"""
    return TLS.sub("((int)armintr_tls())", text)


TLS = re.compile(r"\bcoproc_movefrom_User_R_Thread_and_Process_ID\(\s*\)")

SVC = re.compile(r"\bsoftware_interrupt\((0[xX][0-9a-fA-F]+|\d+)\)")
SVCS = (1, 3, 8, 9, 10, 0xb, 0xc, 0x14, 0x18, 0x19, 0x1f, 0x20, 0x23, 0x24, 0x28, 0x32, 0x3c)     # the declarations in armintr.h


def _svc(text):
    """Ghidra's software_interrupt(N) (svc #N, registers hidden) -> armintr_svcN(), armintr.h's __svc declaration (g6t421)"""
    def sub(m):
        n = int(m.group(1), 0)
        return "armintr_svc%d()" % n if n in SVCS else m.group(0)
    return SVC.sub(sub, text)


FIELDIF = re.compile(r"\bM2C_FIELDif\b")
SCALAR_DATA = re.compile(r"^extern \w+ (data_[0-9A-Fa-f]+);[ \t]*$", re.M)


def _fieldif(text):
    """m2c's 'M2C_FIELDif (' is 'if (' glued to a macro name (g6t420): drop the glue"""
    return re.sub(r"\bM2C_FIELDif\s*\(", "", text)


def _dataarray(text):
    """'extern T data_X;' (a pool word the drafter declared as a scalar) whose every use is *data_X or data_X[k] is an
    array: 'extern T data_X[];' (g6t420, Ghidra's pointer to a float table read through the pointer)"""
    for m in list(SCALAR_DATA.finditer(text)):
        x = m.group(1)
        uses = [u for u in re.finditer(r"\b" + x + r"\b", text) if u.start() != m.start(1)]
        if not uses:
            continue
        ok = True
        for u in uses:
            pre = text[:u.start()].rstrip(" ")
            if text[u.end():u.end() + 1] == "[" or (pre.endswith("*") and not re.search(r"[\w)\]]\s*\*$", pre)):
                continue
            ok = False
            break
        if ok:
            text = text[:m.end(1)] + "[]" + text[m.end(1):]
    return text


DATAEXT = re.compile(r'^extern (?:"C" )?(s32|int|u32|s16|u16|f32|float|u64|s64|f64|double)\s+(data_\w+)\s*(?:\[\w*\])?;[ \t]*$', re.M)
_DS_TERM = re.compile(r"\s*([-+])\s*")


def _ds_primary(text, i):
    """end of one operand at text[i:]: a balanced (...) or an identifier/number (with a trailing call/index); None if not."""
    n = len(text)
    if i >= n:
        return None
    if text[i] == "(":
        d = 0
        for j in range(i, n):
            d += text[j] == "("
            d -= text[j] == ")"
            if d == 0:
                return j + 1
        return None
    m = re.compile(r"[A-Za-z_0-9.]+").match(text, i)
    if not m:
        return None
    j = m.end()
    while j < n and text[j] in "([":
        k = _ds_primary(text, j) if text[j] == "(" else None
        if k is None:
            break
        j = k
    return j


def _datascale(text):
    """g6t867: m2c's '*(&data_X + (i * 4))' is a BYTE offset, but data_X is declared s32/u16/...: C scales the index
    again (lsl #4 where the game has lsl #2). Spell the byte arithmetic: '(T *)((u8 *)&data_X + (i * 4))'; an
    expression the scanner cannot delimit (a * or << after the offset) is left as it was."""
    for m in list(DATAEXT.finditer(text)):
        ty, x = m.group(1), m.group(2)
        out, pos = [], 0
        for u in re.finditer(r"&\s*" + x + r"\b(?!\s*\[)\s*\+\s*", text):
            if u.start() < pos or text[max(0, u.start() - 8):u.start()].endswith("(u8 *)"):
                continue        # idempotent: '(u8 *)&data_X + k' is already byte arithmetic
            end = _ds_primary(text, u.end())
            if end is None:
                continue
            j = end
            while True:
                mt = _DS_TERM.match(text, j)
                e2 = _ds_primary(text, mt.end()) if mt else None
                if e2 is None:
                    break
                j = e2
            if re.match(r"\s*(\*|/|<<|>>|%|&|\|)", text[j:j + 4]):
                continue
            out.append(text[pos:u.start()] + "((%s *)((u8 *)&%s + %s))" % (ty, x, text[u.end():j]))
            pos = j
        out.append(text[pos:])
        text = "".join(out)
    return text


def _gotoplace(text):
    here = os.path.dirname(os.path.abspath(__file__))
    if here not in sys.path:
        sys.path.insert(0, here)
    import scout_g6t431_gotoplace
    return scout_g6t431_gotoplace.apply(text)


def _looprot(text):
    here = os.path.dirname(os.path.abspath(__file__))
    if here not in sys.path:
        sys.path.insert(0, here)
    import scout_g6t444_looprot
    return scout_g6t444_looprot.apply(text)


GOTOLAB = re.compile(r"^\s*(?:LAB_|code_r0x|joined_r0x|block_|loop_)\w+:\s*$", re.M)


def _dataarray_detect():
    return SCALAR_DATA


SPLITP = re.compile(r"^[ \t]+u8 \*(\w+);.*?^[ \t]*(?:do \{\s*)?\1 = sub_\w+\(", re.M | re.S)


def _split(text):
    sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
    import livesplit
    return livesplit.split_text(text)


class _SplitFires:
    """fires only where the split changes the text (the regex alone matched 1500 drafts, 14 change)"""
    @staticmethod
    def search(text):
        return SPLITP.search(text) and _split(text) != text


def _dataptr(text):
    here = os.path.dirname(os.path.abspath(__file__))
    if here not in sys.path:
        sys.path.insert(0, here)
    import scout_g6t451_dataptr
    return scout_g6t451_dataptr.apply(text)


class _DataptrFires:
    """fires only where a scalar extern's address is taken twice in one function (regex first: cheap)"""
    @staticmethod
    def search(text):
        return len(re.findall(r"(?<![&\w])&data_\w+", text)) >= 2 and _dataptr(text) != text


def _vec3copy(text):
    here = os.path.dirname(os.path.abspath(__file__))
    if here not in sys.path:
        sys.path.insert(0, here)
    import vec3copy
    return vec3copy.rewrite(text)


class _Vec3CopyFires:
    """g6t503: fires only where three or four adjacent f32 loads/stores become a Vec3/Vec4 copy (regex first: cheap)"""
    @staticmethod
    def search(text):
        return bool(re.search(r"(?:f32|float|s32|u32|int|uint|undefined4) \*\)?,? ?[(0-9]", text)) and _vec3copy(text) != text


def _vthis(text):
    here = os.path.dirname(os.path.abspath(__file__))
    if here not in sys.path:
        sys.path.insert(0, here)
    import vthis
    v = vthis.variants(text)
    return v[0][1] if v else text


def _prelude(text):
    here = os.path.dirname(os.path.abspath(__file__))
    if here not in sys.path:
        sys.path.insert(0, here)
    import preludetrim
    return preludetrim.apply(text)


class _PreludeFires:
    """fires where an m2c prelude helper (static inline M2C_ror / M2C_rev16) is reached by nothing in the draft"""
    @staticmethod
    def search(text):
        return "static inline" in text and _prelude(text) != text


_CF = []


def _checkflag(text):
    """g6t897: single-bit tests drafted as !(K & ~E) / (K & ~E) == 0 / (~E & K) == 0 -> nw::ut::CheckFlag (the
    game's mov #K; bics test; tst otherwise): 51 of 64 rewritten best drafts closer, so a judged variant"""
    if not _CF:
        import importlib.util
        spec = importlib.util.spec_from_file_location("checkflag_fix", os.path.join(os.path.dirname(os.path.abspath(__file__)), "checkflag_fix.py"))
        mod = importlib.util.module_from_spec(spec)
        spec.loader.exec_module(mod)
        _CF.append(mod)
    return _CF[0].rewrite(text)[0]


class _CheckflagFires:
    """fires where a drafted inverted-mask flag test is present (cheap substring test first)"""
    @staticmethod
    def search(text):
        return ("& ~" in text or "(~" in text) and _checkflag(text) != text


_DC = []


def _divconst(text):
    """g6t988: m2c's '(X / d) - (X / BIG)' (signed divide by a constant) -> 'X / d' (no __aeabi_ldivmod); judged variant"""
    if not _DC:
        import importlib.util
        spec = importlib.util.spec_from_file_location("divconst_fix", os.path.join(os.path.dirname(os.path.abspath(__file__)), "divconst.py"))
        mod = importlib.util.module_from_spec(spec)
        spec.loader.exec_module(mod)
        _DC.append(mod)
    return _DC[0].rewrite(text)[0]


class _DivconstFires:
    """fires where a divide by a 10-digit constant sits next to a small divide of the same operand"""
    @staticmethod
    def search(text):
        return re.search(r"/ \d{10,}\)", text) is not None and _divconst(text) != text


_NR = []


def _nullrefmod():
    if not _NR:
        import importlib.util
        spec = importlib.util.spec_from_file_location("nullref_dr", os.path.join(os.path.dirname(os.path.abspath(__file__)), "nullref.py"))
        mod = importlib.util.module_from_spec(spec)
        spec.loader.exec_module(mod)
        _NR.append(mod)
    return _NR[0]


def _nullref(text):
    """g6t921/g6t931: self-relative pointer reads (->Get() / open-coded k2 relptr sites) -> the const-reference-null
    accessor Ptr() (the game keeps the null in a register of its own; 46 of 112 nw best drafts closer), all sites"""
    m = _nullrefmod()
    ss = m.sites(text)
    if not ss:
        return text
    out = m.apply(text, ss)
    if out is None:     # a raw Ghidra draft has no '#include "types.h"' for the Unk_RelPtr include: autoport.struct_includes adds it
        out = text
        for s, e, r in sorted(ss, reverse=True):
            out = out[:s] + r + out[e:]
    return out


class _NullrefFires:
    """fires where a relptr accessor call or an open-coded relptr site is present (cheap substring test first)"""
    @staticmethod
    def search(text):
        return _nullrefmod().applies(text) and _nullref(text) != text


class _VthisFires:
    """fires where a virtual call has no argument at all (cheap substring test first)"""
    @staticmethod
    def search(text):
        return (")()" in text) and _vthis(text) != text


def _vfpmod():
    here = os.path.dirname(os.path.abspath(__file__))
    if here not in sys.path:
        sys.path.insert(0, here)
    import scout_g6t456_vfp
    return scout_g6t456_vfp


class _FltlitFires:
    """a float draft (no double) with an unsuffixed decimal literal (regex first: cheap)"""
    @staticmethod
    def search(text):
        return bool(re.search(r"\b(?:float|f32)\b", text) and re.search(r"(?<![\w.])\d+\.\d*(?![\w.])", text)
                    and _vfpmod().fltlit(text) != text)


class _PoolFires:
    """a draft naming a data_X global (poolglob decides whether it is a literal-pool word of the module)"""
    @staticmethod
    def search(text):
        return bool(re.search(r"(?m)^extern [^;\n]*\bdata_\w+", text)) and _vfpmod().pool(text) != text


class _FloatpairFires:
    """a 64-bit local Ghidra uses as a pair of float lanes (floatpair.py splits it into two floats)"""
    @staticmethod
    def search(text):
        return bool(re.search(r"\(float\)\s*\(?\(?(?:\((?:ulonglong|longlong)\)\s*)?[ul]Var\d+", text)) and \
            _floatpair().split(text)[1] > 0


_FP = []


def _floatpair():
    if _FP:
        return _FP[0]
    import importlib.util
    from pathlib import Path as _P
    s = importlib.util.spec_from_file_location("floatpair", _P(__file__).resolve().parent / "floatpair.py")
    m = importlib.util.module_from_spec(s)
    s.loader.exec_module(m)
    _FP.append(m)
    return m


_SO = []


def _stkobj():
    """g6t917: tools/g6/stkobj.py (stack arguments m2c left as stores to a write-only local; scalar locals grown to the
    stack object the draft reads), loaded once by path"""
    if not _SO:
        import importlib.util
        spec = importlib.util.spec_from_file_location("stkobj", os.path.join(os.path.dirname(os.path.abspath(__file__)), "stkobj.py"))
        mod = importlib.util.module_from_spec(spec)
        spec.loader.exec_module(mod)
        _SO.append(mod)
    return _SO[0]


def _stkarg(text):
    """sample 300: 76 of 111 rewritten kept drafts closer (511 aligned): a judged variant"""
    try:
        return _stkobj().stackargs(text)
    except Exception:       # noqa: BLE001 (a draft the light parser does not follow)
        return text


def _stkgrow(text):
    try:
        so = _stkobj()
        return so.absorb_ghidra(text) if "Stack_" in text else so.rewrite(so.absorb(text))
    except Exception:       # noqa: BLE001
        return text


_SA, _SATAGS = [], []


def _stackagg_mod():
    """g6t916/g6t928: tools/g6/stackagg.py, loaded once by path"""
    if not _SA:
        import importlib.util
        spec = importlib.util.spec_from_file_location("stackagg", os.path.join(os.path.dirname(os.path.abspath(__file__)), "stackagg.py"))
        mod = importlib.util.module_from_spec(spec)
        spec.loader.exec_module(mod)
        _SA.append(mod)
    return _SA[0]


def _known_recs():
    """the callee addresses (8 hex digits, upper case) that name an include/Unk_Rec<size>_<callee>.h record"""
    if not _SATAGS:
        tags = set()
        try:
            for n in os.listdir(str(_stackagg_mod().INC)):
                m = re.match(r"Unk_Rec\d+_(?:\w+_)?([0-9A-F]{8})\.h$", n)
                if m:
                    tags.add(m.group(1))
        except OSError:
            pass
        _SATAGS.append(tags)
    return _SATAGS[0]


def _stackagg(text):
    """g6t928: a Ghidra draft born with its split stack object as ONE typed record (stackagg strict rule), only records
    whose shared header is already in include/ (headers travel by git; autoport adds the #include of a type it finds)"""
    try:
        new, h = _stackagg_mod().apply(text, known_only=True)
    except Exception:       # noqa: BLE001
        return text
    return re.sub(r'(?m)^#include "Unk_Rec\w+\.h"\n', "", new) if h else text


class _StackaggFires:
    @staticmethod
    def search(text):
        if "Stack_" not in text and "local_" not in text:
            return False
        tags = _known_recs()
        if not any(a.upper() in tags for a in set(re.findall(r"_([0-9A-Fa-f]{8})\b", text))):
            return False        # no callee of the draft names a record: nothing to try (cheap for the stamp pass)
        return _stackagg(text) != text


class _StkargFires:
    @staticmethod
    def search(text):
        return " sp" in text and "M2C_FIELD" in text and _stkarg(text) != text


class _StkgrowFires:
    @staticmethod
    def search(text):
        return ("Stack_" in text or (" sp" in text and "M2C_FIELD" in text)) and _stkgrow(text) != text


RULES = {
    # name: (version, kind, detect, apply)
    "fieldif": (1, "always", FIELDIF, _fieldif),                                    # g6t420: m2c 'M2C_FIELDif (' glitch
    "dataarray": (1, "always", SCALAR_DATA, _dataarray),                            # g6t420: scalar extern only deref'd
    "datascale": (1, "variant", DATAEXT, _datascale),                               # g6t867: byte offset on an s32 global
    "pld": (1, "always", re.compile(r"\bHintPreloadData\("), _pld),                 # g6t407: armcc's __pld
    "tls": (1, "always", TLS, _tls),                                                # g6t417: thread pointer, armintr_tls()
    "svc": (1, "always", SVC, _svc),                                                # g6t421: system calls, armintr_svcN()
    "sat": (1, "variant", SAT, _sat),                                               # g6t405/g6t413: __usat/__ssat
    "gotoplace": (1, "variant", GOTOLAB, _gotoplace),                               # g6t431: labelled blocks in game order
    "looprot": (1, "variant", GOTOLAB, _looprot),                                   # g6t444: rotated-loop gotos -> while/do/for
    "dataptr": (1, "variant", _DataptrFires, _dataptr),                             # g6t451: '&data_X' twice -> one local pointer
    "fltlit": (1, "variant", _FltlitFires, lambda t: _vfpmod().fltlit(t)),             # g6t456: 0.7 -> 0.7f (no f64 promotion)
    "poolword": (1, "variant", _PoolFires, lambda t: _vfpmod().pool(t)),              # g6t456: pool word global -> its value
    "vec3copy": (1, "variant", _Vec3CopyFires, _vec3copy),                              # g6t503: 3-4 adjacent f32 copies -> Vec3/Vec4
    "split": (1, "always", _SplitFires, _split),                                         # g6t429: live-range split of an int/pointer local
    "vthis": (2, "always", _VthisFires, _vthis),                                         # g6t762/g6t770: argument-less virtual call gets its object (game: blx r1/r2/r3 at 492 of 496 sites): applied to every draft
    "checkflag": (1, "variant", _CheckflagFires, _checkflag),                             # g6t897: flag tests -> nw::ut::CheckFlag (mov/bics)
    "nullref": (1, "variant", _NullrefFires, _nullref),                                   # g6t921/g6t931: relptr Get()/open-coded -> Ptr() (const-ref null register)
    "prelude": (1, "always", _PreludeFires, _prelude),                                    # g6t762: unused M2C_ror/M2C_rev16 helpers (#177-D -> honest 'dummy' -> hack, never match)
    "floatpair": (1, "variant", _FloatpairFires, lambda t: _floatpair().split(t)[0]),     # g6t911: ulonglong float-lane locals -> two floats (no ul2f/f2ulz)
    "stkarg": (1, "variant", _StkargFires, _stkarg),                                      # g6t917: write-only stack words before a call -> its stack arguments
    "stackagg": (1, "variant", _StackaggFires, _stackagg),                                # g6t928: split stack words behind an escaped local -> the callee's known Unk_Rec record (Ghidra drafts)
    "divconst": (1, "variant", _DivconstFires, _divconst),                                 # g6t988: (X / d) - (X / BIG) -> X / d (no ldivmod)
    "stkobj": (1, "variant", _StkgrowFires, _stkgrow),                                    # g6t917: scalar spK local -> the whole stack object (array / Vec3, one-assignment copies)
}


def _mined(mode):
    """g6t475: the minedrules rules promoted by learnloop promote (draftrules_mined.json, sample-300 judged): 'always' rules
    (0 worse on the sample) rewrite every draft they fire on, 'variant' rules offer an extra judged draft."""
    class Detect:
        def search(self, text):
            return bool(_mined_sites(text, mode))

    def apply(text):
        import minedrules as mr
        m = mr.MARK.search(text)
        toks = mr.lex(text, m.end() if m else 0)
        for r in _mined_rules(mode):
            ss = mr.sites(toks, r)
            if ss:
                text = mr.apply(text, toks, r, ss)
                toks = mr.lex(text, m.end() if m else 0)
        return text
    return Detect(), apply


_MINED = {}


def _mined_rules(mode):
    if not _MINED:
        import json
        p = os.path.join(os.path.dirname(os.path.abspath(__file__)), "draftrules_mined.json")
        try:
            rs = json.load(open(p, encoding="utf-8"))
        except (OSError, ValueError):
            rs = []
        _MINED["always"] = [r for r in rs if r.get("mode") == "always"]
        _MINED["variant"] = [r for r in rs if r.get("mode") != "always"]
    return _MINED[mode]


def _mined_sites(text, mode):
    rs = _mined_rules(mode)
    if not rs:
        return []
    import minedrules as mr
    m = mr.MARK.search(text)
    toks = mr.lex(text, m.end() if m else 0)
    return [r["id"] for r in rs if mr.sites(toks, r)]


def _mined_version(n):
    """a promoted set changing re-judges only the drafts the mined rules fire on (the stamp)"""
    import zlib
    return zlib.crc32(" ".join(r["sig"] for r in _mined_rules(n[6:])).encode()) % 100000


_d1, _f1 = _mined("always")
_d2, _f2 = _mined("variant")
RULES["mined_always"] = (1, "always", _d1, _f1)         # g6t475: promoted minedrules rules, 0 worse on the sample
RULES["mined_variant"] = (1, "variant", _d2, _f2)       # g6t475: promoted minedrules rules, judged variant


def fired(text):
    return [n for n, (v, k, d, f) in sorted(RULES.items()) if d.search(text)] if on() else []


def apply_always(text):
    """(text, [rule names applied]) with every 'always' rule that fires."""
    used = []
    for n in fired(text):
        v, k, d, f = RULES[n]
        if k == "always":
            t2 = f(text)
            if t2 != text:
                text, used = t2, used + [n]
    return text, used


def variants(text):
    """[(rule name, text)] one extra draft text per 'variant' rule that changes this text."""
    out = []
    for n in fired(text):
        v, k, d, f = RULES[n]
        if k == "variant":
            t2 = f(text)
            if t2 != text:
                out.append((n, t2))
    return out


def stamp(text):
    """the draft's part of the trigger key: the versions of the rules that fire on it ('' when none fire)."""
    f = fired(text)
    if not f:
        return ""
    return hashlib.sha1("|".join("%s=%d" % (n, RULES[n][0] + (_mined_version(n) if n.startswith("mined_") else 0)) for n in f).encode()).hexdigest()[:16]


def includes(body):
    return ['#include "armintr.h"'] if on() and INTRIN.search(body) else []


def test():
    t = "  iVar1 = UnsignedSaturate(iVar2,7);\n  x = SignedSaturate(f(a, b),0x10);\n  HintPreloadData(param_2 + 0x14);\n"
    a, used = apply_always(t)
    assert used == ["pld"] and "__pld(param_2 + 0x14)" in a and "UnsignedSaturate" in a, a
    (n, v), = variants(a)
    assert n == "sat" and "__usat(iVar2, 7)" in v and "__ssat(f(a, b), 16)" in v, v
    assert _sat("UnsignedSaturate(x,n)") == "UnsignedSaturate(x,n)"
    assert _tls("x = coproc_movefrom_User_R_Thread_and_Process_ID();") == "x = ((int)armintr_tls());"
    assert _svc("software_interrupt(0x24);software_interrupt(9);software_interrupt(0x800000);") == "armintr_svc36();armintr_svc9();software_interrupt(0x800000);"
    sp = "void f() {\n  u8 *iVar1;\n  iVar1 = *(u8 **)(p + 4);\n  use(*(int *)(iVar1 + 8));\n  iVar1 = sub_x(0);\n  if (iVar1 == 0) {\n    g();\n  }\n}\n"
    assert fired(sp) == ["split"], fired(sp)
    s2, used = apply_always(sp)
    assert "u8 *iVar1;" in s2 and "int iVar1_s2;" in s2 and "iVar1_s2 = sub_x(0);" in s2 and "if (iVar1_s2 == 0)" in s2 and "iVar1 + 8" in s2, s2
    assert includes(v) == ['#include "armintr.h"'] and includes("x = y;") == []
    assert _fieldif("if (M2C_FIELDif (M2C_FIELD(a, s32 *, 4) != 0) {") == "if (M2C_FIELD(a, s32 *, 4) != 0) {"
    d = "extern float data_00001000;\nextern float data_00002000;\nx = *data_00001000 * data_00002000;\n"
    assert _dataarray(d).startswith("extern float data_00001000[];\nextern float data_00002000;")
    assert stamp("x = y;") == "" and stamp(t) and stamp(t) != stamp(a.replace("__pld", "HintPreloadData") + "UnsignedSaturate(")[:0] + "x"
    g = "void f(int a)\n{\n  if (a) goto LAB_00100020;\n  g(1);\n  return;\nLAB_00100020:\n  g(2);\n  return;\n}"
    (n, v), = variants(g)
    assert n == "gotoplace" and "goto" not in v and "if (!(a)) {" in v, v
    dp = "extern s32 data_00001000;\nextern \"C\" void f(u8 *a) {\n    M2C_FIELD(a, s32 **, 0) = &data_00001000;\n    M2C_FIELD(a, u8 **, 4) = (u8 *) (&data_00001000 + 0x48);\n}\n"
    assert "dataptr" in fired(dp), fired(dp)
    (n, v), = [x for x in variants(dp) if x[0] == "dataptr"]
    assert n == "dataptr" and "s32 *p_data_00001000 = &data_00001000;" in v and v.count("&data_00001000") == 1 and "(p_data_00001000 + 0x48)" in v, v
    assert "dataptr" not in fired("extern s32 data_1;\nvoid f() { g(&data_1); }\n")
    fl = 'extern "C" int f(float x) { return (int)(x * 0.7); }'
    assert fired(fl) == ["fltlit"] and variants(fl) == [("fltlit", fl.replace("0.7", "0.7f"))], fired(fl)
    assert "fltlit" not in fired("double f(double x) { return x * 0.7; } float y;")
    vc = ("#include \"types.h\"\nvoid f(u8 *a, u8 *b) {\n    f32 t0;\n    f32 t1;\n    f32 t2;\n"
          "    t0 = M2C_FIELD(b, f32 *, 0x10);\n    t1 = M2C_FIELD(b, f32 *, 0x14);\n    t2 = M2C_FIELD(b, f32 *, 0x18);\n"
          "    M2C_FIELD(a, f32 *, 4) = t0;\n    M2C_FIELD(a, f32 *, 8) = t1;\n    M2C_FIELD(a, f32 *, 0xC) = t2;\n}\n")
    assert "vec3copy" in fired(vc), fired(vc)
    (n, v), = [x for x in variants(vc) if x[0] == "vec3copy"]
    assert "M2C_FIELD(a, Vec3 *, 0x4) = M2C_FIELD(b, Vec3 *, 0x10);" in v and "t0" not in v and "MathTypes.h" in v, v
    vt = "void f(int *piVar2) {\n  (**(code **)(*piVar2 + 4))();\n  M2C_FIELD(*temp_r0, s32 (**)(), 4)();\n}\n"
    assert "vthis" in fired(vt), fired(vt)
    v, used = apply_always(vt)
    assert "vthis" in used and not [x for x in variants(vt) if x[0] == "vthis"]
    assert "(**(code **)(*piVar2 + 4))(piVar2);" in v and "M2C_FIELD(*temp_r0, s32 (**)(...), 4)(temp_r0);" in v, v
    assert "vthis" not in fired("  (**(code **)(*piVar2 + 4))(piVar2);\n  g();\n")
    pl = "static inline u32 M2C_ror(u32 x, u32 s) { return x; }\n#define ROTATE_RIGHT(x, s) M2C_ror((u32) (x), (u32) (s))\nvoid f(u32 *p) {\n    p[0] = 1;\n}\n"
    assert "prelude" in fired(pl), fired(pl)
    a2, used2 = apply_always(pl)
    assert "prelude" in used2 and "static inline" not in a2 and "#define ROTATE_RIGHT" in a2, a2
    assert "prelude" not in fired(pl.replace("p[0] = 1;", "p[0] = ROTATE_RIGHT(p[1], 3);"))
    nr = '//! 0x00000000 f\n#include "types.h"\nint f(A *a) {\n    B *b = a->m_B.Get();\n    return b != 0;\n}\n'
    assert "nullref" in fired(nr), fired(nr)
    (n, v), = [x for x in variants(nr) if x[0] == "nullref"]
    assert "a->m_B.Ptr()" in v and "Get()" not in v, v
    assert "nullref" not in fired(nr.replace("Get()", "Ptr()"))
    assert not [x for x in variants(nr) if x[0] == "nullref" and x[1] == nr]
    gh = "int f(int param_1)\n{\n  int iVar1;\n  iVar1 = *(int *)(param_1 + 0x28);\n  if (iVar1 == 0) {\n    iVar1 = 0;\n  }\n  else {\n    iVar1 = iVar1 + param_1 + 0x28;\n  }\n  return iVar1;\n}\n"
    if "nullref" in fired(gh):      # raw Ghidra text (no types.h line): the variant is a string, never None
        (n, v), = [x for x in variants(gh) if x[0] == "nullref"]
        assert isinstance(v, str) and "Unk_RelPtr" in v, v
    print("draftrules test ok")


def scan(dirs):
    import collections
    c, n = collections.Counter(), 0
    for d in dirs:
        for root, _, files in os.walk(d):
            for f in files:
                if f.endswith(".c"):
                    n += 1
                    for r in fired(open(os.path.join(root, f), errors="replace").read()):
                        c[r] += 1
    print("%d drafts: %s" % (n, dict(c)))


if __name__ == "__main__":
    if sys.argv[1:2] == ["test"]:
        test()
    elif sys.argv[1:2] == ["scan"]:
        scan(sys.argv[2:])
    else:
        print(__doc__)
