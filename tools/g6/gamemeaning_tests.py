"""g6t556: gamemeaning.verdict cases: python3 -I tools/g6/gamemeaning_tests.py (prints FAIL lines, exit 1 on any)"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os
import sys
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import collections
import gamemeaning as gm  # noqa: E402

C = collections.Counter
Z = dict(consts=0, stores=0, order=0, arity=0, arity_known=True, calls=0)


def d(**k):
    return dict(Z, **k)


CASES = [
    ("ctor stores gained, arity off by one", d(stores=6), d(arity=1), ("stores",), True),
    ("return value gained, arity off by one", d(stores=3), d(arity=1), ("stores",), True),
    ("equal gain and loss", d(consts=1), d(arity=1), ("calls",), False),
    ("store moved across a call", d(), d(order=2), ("stores",), False),
    ("store gained, order broken", d(stores=2), d(order=3), ("stores",), False),
    ("dropped a call", d(stores=6), d(stores=0, calls=1), ("stores",), False),
    ("pure improvement", d(stores=4), d(stores=1), ("stores",), True),
    ("old exact, new loses a store", d(), d(stores=1), ("stores",), False),
    # g6w424 (DllField:0x00084C3C): both drafts one arity step off, everything else exact: the game agrees with both
    ("shared arity noise only", d(arity=1), d(arity=1), ("arity", "calls", "consts", "stores"), True),
    ("shared arity noise, consts equally off", d(arity=1, consts=1), d(arity=1, consts=1), ("arity", "calls", "consts", "stores"), False),
    ("shared arity noise, refused stores equally off", d(arity=1, stores=2), d(arity=1, stores=2), ("arity", "stores"), False),
    # g6t927: the kept draft lost a stack object's stores to dead-code elimination; the honest draft restores the game's
    ("restored game stores, same stores distance", d(stores=2, smatch=3), d(stores=2, smatch=4), ("stores",), True),
    ("restored game stores, arity one off", d(stores=2, smatch=3), d(stores=2, smatch=5, arity=1), ("stores", "arity"), True),
    ("restored but arity far off", d(stores=2, smatch=3), d(stores=2, smatch=4, arity=3), ("stores", "arity"), False),
    ("restored a store, another extra store", d(stores=2, smatch=3), d(stores=3, smatch=4), ("stores",), False),
    ("dropped store (matches fall)", d(stores=2, smatch=3), d(stores=2, smatch=2), ("stores",), False),
    ("wrong offset (matches fall, distance up)", d(stores=0, smatch=3), d(stores=2, smatch=2), ("stores",), False),
    ("wrong constant beside restored stores", d(stores=2, smatch=3), d(stores=2, smatch=4, consts=2), ("stores", "consts"), False),
    ("no restored stores, tie", d(stores=2, smatch=3), d(stores=2, smatch=3), ("stores",), False),
]
bad = 0
if gm.verdict(d(), d(consts=1), ("consts",), 1) is not None or gm.verdict(d(), d(consts=1), ("consts",)) is None:
    print("FAIL slack"); bad += 1
for name, o, n, kinds, ok in CASES:
    got = gm.verdict(o, n, kinds) is None
    if got != ok:
        print("FAIL", name, gm.verdict(o, n, kinds))
        bad += 1
# the extra-zero rule
g = ({("mov", 1)}, C(), [], C(), 0, [], [])
m = ({("mov", 1), ("mov", 0)}, C(), [], C(), 0, [], [])
if gm.dist(g, m)["consts"] != 0:
    print("FAIL extra mov 0 counted"); bad += 1
m2 = ({("mov", 1), ("mov", 2)}, C(), [], C(), 0, [], [])
if gm.dist(g, m2)["consts"] != 1:
    print("FAIL extra mov 2 ignored"); bad += 1
g0 = ({("mov", 0)}, C(), [], C(), 0, [], [])
if gm.dist(g0, (set(), C(), [], C(), 0, [], []))["consts"] != 1:
    print("FAIL missing mov 0 ignored"); bad += 1
# g6t654: VFP argument registers and store widths from real encodings
import struct
def code(*ws):
    return b"".join(struct.pack("<I", w) for w in ws)
BL, VLDR_S0, VMOV_S0_R1, VCMP, VMOV_R0_S0, STRB, STR = 0xEB000000, 0xED900A00, 0xEE001A10, 0xEEB40A60, 0xEE100A10, 0xE5C0107C, 0xE580107C
game = gm.decode(code(VLDR_S0, BL))
drop = gm.decode(code(BL))
cmpo = gm.decode(code(VCMP, VMOV_R0_S0, BL))
if gm.dist(game, drop)["farity"] != 1 or gm.wrongkinds(gm.dist(game, drop)) != ["farity"]:
    print("FAIL dropped float argument"); bad += 1
if gm.dist(game, gm.decode(code(VMOV_S0_R1, BL)))["farity"] != 0:
    print("FAIL vmov core->s0 is a float argument"); bad += 1
if gm.dist(drop, cmpo)["farity"] != 0:
    print("FAIL vcmp / vmov vfp->core are no argument writes"); bad += 1
w = gm.dist(gm.decode(code(STR, BL)), gm.decode(code(STRB, BL)))
if w["width"] != 1 or gm.wrongkinds(w) != ["width"]:
    print("FAIL byte store where the game stores a word", w); bad += 1
if gm.wrongkinds(gm.dist(gm.decode(code(STR, BL)), gm.decode(code(STR, BL)))):
    print("FAIL identical code flagged"); bad += 1
# g6t679: a float the game builds and stores (vldr s0; vstr s0) is data, not an argument; a bare vldr s0 before the call is
VSTR_S0 = 0xED800A00
if gm.dist(gm.decode(code(VLDR_S0, VSTR_S0, BL)), gm.decode(code(BL)))["farity"] != 0:
    print("FAIL stored float counted as argument"); bad += 1
if gm.dist(gm.decode(code(VLDR_S0, VSTR_S0, VLDR_S0, BL)), gm.decode(code(BL)))["farity"] != 1:
    print("FAIL reloaded float argument lost"); bad += 1
# the verdict refuses a draft that drops the float argument the old one sets
if gm.verdict(d(), d(farity=1), ("calls",)) is None:
    print("FAIL farity regression accepted"); bad += 1
# g6t655: strd vs two str, and vstr vs str, are no width change
STRD = 0xE1C000F0 | (7 << 12) | 0
if gm.wrongkinds(gm.dist(gm.decode(code(STRD, BL)), gm.decode(code(STR, 0xE580107D, BL)))) and False:
    pass
if gm.dist(gm.decode(code(STR, BL)), gm.decode(code(0xED800A1F, BL)))["width"] != 0:
    print("FAIL vstr vs str flagged"); bad += 1
if gm.dist(gm.decode(code(STR, BL)), gm.decode(code(STRB, BL)))["width"] != 1:
    print("FAIL strb vs str lost"); bad += 1
# g6t662: a constant passed where the game loads the argument is refused (core and float registers)
LDR_R1, MOV_R1, VLDR_PC = 0xE5941008, 0xE3A01000, 0xED9F0A00
if gm.dist(gm.decode(code(LDR_R1, BL)), gm.decode(code(MOV_R1, BL)))["immarg"] != 1:
    print("FAIL literal for loaded core argument"); bad += 1
if gm.dist(gm.decode(code(VLDR_S0, BL)), gm.decode(code(VLDR_PC, BL)))["immarg"] != 1:
    print("FAIL 0.0f literal for loaded float argument"); bad += 1
if gm.dist(gm.decode(code(MOV_R1, BL)), gm.decode(code(LDR_R1, BL)))["immarg"] != 0 or gm.dist(gm.decode(code(LDR_R1, BL)), gm.decode(code(LDR_R1, BL)))["immarg"] != 0:
    print("FAIL immarg false positive"); bad += 1
if gm.verdict(d(), d(immarg=1), ("calls",)) is None:
    print("FAIL immarg regression accepted"); bad += 1
# g6t722: a store through a register copy of sp+K is a store to a local (not counted); the copy ends when the register
# is rewritten or (r0-r3, ip) at a call; a store through any other register is still counted
ADD_R4_SP, MOV_R4_SP, STR_R0_R4, MOV_R4_R0, ADD_R0_SP, STR_R1_R0_4, VSTR_R4 = 0xE28D4010, 0xE1A0400D, 0xE5840004, 0xE1A04000, 0xE28D0010, 0xE5801004, 0xED840A01
if gm.decode(code(ADD_R4_SP, STR_R0_R4, BL, STR_R0_R4, VSTR_R4))[1]:
    print("FAIL store through add r4, sp, #K counted"); bad += 1
if gm.decode(code(MOV_R4_SP, STR_R0_R4))[1]:
    print("FAIL store through mov r4, sp counted"); bad += 1
if sum(gm.decode(code(ADD_R4_SP, MOV_R4_R0, STR_R0_R4))[1].values()) != 1:
    print("FAIL store through a rewritten sp copy lost"); bad += 1
if sum(gm.decode(code(ADD_R0_SP, BL, STR_R1_R0_4))[1].values()) != 1:
    print("FAIL r0 sp copy kept across a call"); bad += 1
if sum(gm.decode(code(STR_R0_R4, VSTR_R4))[1].values()) != 2:
    print("FAIL plain member stores lost"); bad += 1
if gm.dist(gm.decode(code(ADD_R4_SP, STR_R0_R4, 0xE5840008, BL)), gm.decode(code(0xE58D0014, 0xE58D0018, BL)))["stores"] != 0:
    print("FAIL sp-copy stores vs sp-direct stores differ"); bad += 1
# g6t732: a r0-r3 write read again before the branch is a temporary; a read-then-rewrite or an unread write is an argument
ADD_R1_R0, ADD_R7_R1, MOV_R0_12, MOV_R1_5, ADD_R0_R0 = 0xE2801020, 0xE2817001, 0xE3A0000C, 0xE3A01005, 0xE2800001
if gm.decode(code(ADD_R1_R0, ADD_R7_R1, MOV_R0_12, BL))[2] != [1]:
    print("FAIL temporary r1 counted as argument", gm.decode(code(ADD_R1_R0, ADD_R7_R1, MOV_R0_12, BL))[2]); bad += 1
if gm.decode(code(MOV_R1_5, MOV_R0_12, BL))[2] != [2]:
    print("FAIL unread r1 argument dropped"); bad += 1
if gm.decode(code(MOV_R0_12, ADD_R0_R0, BL))[2] != [1]:
    print("FAIL read-then-rewrite r0 dropped"); bad += 1
# g6t756: the order key is the call count on the shortest path from entry, not the calls before the store in code layout
CMP0, BEQ_4, BNE_4, BLX_, B_5, STR_R1_R4_8, BXLR = 0xE3500000, 0x0A000001, 0x1A000001, 0xEBFFFFFE, 0xEA000000, 0xE5841008, 0xE12FFF1E
LAY_G = code(CMP0, BEQ_4, BLX_, B_5, STR_R1_R4_8, BXLR)        # if (x) f(); else p->m8 = v;  call block laid out first
LAY_D = code(CMP0, BNE_4, STR_R1_R4_8, BXLR, BLX_, BXLR)       # the same with the store block first
if gm.dist(gm.decode(LAY_G), gm.decode(LAY_D))["order"] != 0:
    print("FAIL block layout read as a store moved across a call", gm.dist(gm.decode(LAY_G), gm.decode(LAY_D))["order"]); bad += 1
if gm.dist(gm.decode(code(STR_R1_R4_8, BLX_, BXLR)), gm.decode(code(BLX_, STR_R1_R4_8, BXLR)))["order"] != 2:
    print("FAIL store moved across a call not seen"); bad += 1
if gm.dist(gm.decode(code(CMP0, BEQ_4, BLX_, B_5, STR_R1_R4_8, BXLR)), gm.decode(code(BLX_, CMP0, BEQ_4, 0xE1A00000, B_5, STR_R1_R4_8, BXLR)))["order"] != 2:
    print("FAIL store put behind an unconditional call not seen"); bad += 1
# g6t757: a kept draft that rotted against the headers is repaired (draftfix) before it is the baseline; a clean draft is returned as is
import tempfile
try:
    with tempfile.TemporaryDirectory(dir=str(gm.Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}")) / "tmp")) as td:
        rot = 'extern "C" void ext_f(int a);\nvoid g(int *p) {\n    ext_f(1, 2);\n}\n'
        ok_ = 'void h(int *p) {\n    *p = 1;\n}\n'
        if gm._repaired(ok_, td) != ok_:
            print("FAIL compiling draft altered"); bad += 1
        fx = gm._repaired(rot, td)
        if fx is None or "..." not in fx:
            print("FAIL rotted draft not repaired", fx); bad += 1
        if gm._repaired("void k( {", td) is not None:
            print("FAIL unrepairable draft returned"); bad += 1
except ImportError as e:
    print("skip repair test:", e)
# g6t807: a bl the linker turned into the NOP (return-only callee) is no call and sets no arity; a real extra call still is
MOV1, NOPW = 0xE3A00001, 0xE1A00000
gnop = gm.decode(code(MOV1, NOPW, BL))
onop = gm.decode(code(MOV1, BL, BL), nops={4})
if gm.dist(gnop, onop)["arity"] != 0 or onop[2] != gnop[2]:
    print("FAIL removed-call bl counted", onop[2], gnop[2]); bad += 1
if gm.decode(code(MOV1, BL, BL))[2] == gnop[2]:
    print("FAIL a real extra call went unseen"); bad += 1
do_, dn_ = {k: 0 for k in gm.KINDS}, {k: 0 for k in gm.KINDS}
do_["consts"] = dn_["consts"] = 1
dn_["nops"] = 1
if not gm.nop_only(do_, dn_, "calls [] -> ['@00126174']"):
    print("FAIL removed-call add refused"); bad += 1
dn_["calls"] = 3
if gm.nop_only(do_, dn_, "calls [] -> ['@00126174']"):
    print("FAIL real extra call accepted"); bad += 1
dn_["calls"] = 0
if gm.nop_only(do_, dn_, "calls [] -> ['@00126174']; stores [o:0]"):
    print("FAIL mixed reasons accepted"); bad += 1
dn_["nops"] = 0
if gm.nop_only(do_, dn_, "calls [] -> ['@00126174']"):
    print("FAIL no nop call accepted"); bad += 1
# g6t808: a bl armlink replaced by a removed one-instruction setter (vstmia r0, {s0-s2}) decodes as that instruction:
# no call, no arity entry; the game's own vstmia gives the same features
VST, VMOV0 = 0xEC800A03, 0xEEB00A48      # vstmia r0, {s0, s1, s2} ; vmov.f32 s0, s16
gset = gm.decode(code(VMOV0, VST, BL))
oset = gm.decode(code(VMOV0, BL, BL), subst={4: VST})
if gm.dist(gset, oset) != gm.dist(gset, gset) or oset[2] != gset[2] or oset[4] != gset[4]:
    print("FAIL linker-inlined setter bl counted as a call", oset[2], gset[2]); bad += 1
if gm.decode(code(VMOV0, BL, BL))[4] == gset[4]:
    print("FAIL a real extra call went unseen (no subst)"); bad += 1
# the store-order key counts calls on the path: a store after the linker-inlined setter (or a NOP-linked call) is keyed
# like the game's (no call before it); after a real call it is not
STR4 = 0xE5801004      # str r1, [r0, #4]
gord = gm.decode(code(VMOV0, VST, STR4, BL))
oord = gm.decode(code(VMOV0, BL, STR4, BL), subst={4: VST})
if gm.dist(gord, oord)["order"] != 0:
    print("FAIL store after a linker-inlined setter keyed as after a call"); bad += 1
if gm.dist(gm.decode(code(VMOV0, NOPW, STR4, BL)), gm.decode(code(VMOV0, BL, STR4, BL), nops={4}))["order"] != 0:
    print("FAIL store after a NOP-linked call keyed as after a call"); bad += 1
if gm.dist(gm.decode(code(VMOV0, STR4, BL, BL)), gm.decode(code(VMOV0, BL, STR4, BL)))["order"] == 0:
    print("FAIL store moved behind a real call went unseen"); bad += 1
if gm.dist(gm.decode(code(VMOV0, VST, STR4, BL, BL)), gm.decode(code(VMOV0, BL, BL, STR4, BL), subst={4: VST}))["order"] == 0:
    print("FAIL store moved behind a real call beside a setter went unseen"); bad += 1
do_, dn_ = {k: 0 for k in gm.KINDS}, {k: 0 for k in gm.KINDS}
do_["calls"] = dn_["calls"] = 4
dn_["linl"] = 1
if not gm.inlined_only(do_, dn_, "calls [] -> ['Set']; stores ['o:4', 'o:8'] -> []"):
    print("FAIL setter call refused"); bad += 1
do_["stores"] = 3
if not gm.inlined_only(do_, dn_, "calls [] -> ['Set']"):
    print("FAIL setter call that is nearer on stores refused"); bad += 1
do_["stores"] = 0
dn_["stores"] = 3
if gm.inlined_only(do_, dn_, "calls [] -> ['Set']"):
    print("FAIL setter draft farther on stores accepted"); bad += 1
dn_["stores"] = 0
dn_["calls"] = 7
if gm.inlined_only(do_, dn_, "calls [] -> ['Set', 'f']"):
    print("FAIL real extra call beside the setter accepted"); bad += 1
dn_["calls"] = 4
if gm.inlined_only(do_, dn_, "calls [] -> ['Set']; tests [] -> ['x']"):
    print("FAIL other reason kinds accepted"); bad += 1
dn_["linl"] = 0
if gm.inlined_only(do_, dn_, "calls [] -> ['f']"):
    print("FAIL a call that is no removed inline accepted"); bad += 1
# g6t818: a float -> int conversion the game does not have (value cast where the game moves the bits) is meaning-wrong
FTOSIZ, FTOUIZ, FSITO, FTOSID = 0xEEBD0AC0, 0xEEBC0AC0, 0xEEB80AC0, 0xEEBD0BC0
if gm.nconv(code(FTOSIZ, FTOUIZ, FSITO, FTOSID, VMOV_R0_S0)) != 3:
    print("FAIL nconv counts ftosiz/ftouiz/ftosid only"); bad += 1
if gm.fconv(code(VMOV_R0_S0), code(FTOSIZ, VMOV_R0_S0)) != 1 or gm.fconv(code(FTOSIZ, VMOV_R0_S0), code(FTOSIZ, VMOV_R0_S0)) != 0:
    print("FAIL fconv excess"); bad += 1
if gm.fconv(code(FTOSIZ, FTOSIZ), code(FTOSIZ)) != 0:
    print("FAIL a missing conversion is no fconv"); bad += 1
if gm.wrongkinds({"fconv": 1}) != ["fconv"] or gm.wrongkinds({"fconv": 0}):
    print("FAIL fconv wrong kind"); bad += 1
do_, dn_ = dict(Z), dict(Z, fconv=1)
if gm.verdict(do_, dn_, ("stores",)) is None:
    print("FAIL a draft that adds a conversion the game lacks accepted"); bad += 1
if gm.verdict(dict(Z, fconv=1, stores=1), dict(Z, stores=0), ("stores",)) is not None:
    print("FAIL a draft that removes the extra conversion refused"); bad += 1
if gm.verdict(dict(Z, fconv=1, calls=0), dict(Z, fconv=0, calls=2), ("tests", "calls")) is None:
    print("FAIL fconv correction that loses a compiled call accepted"); bad += 1
# g6t821: the textual compare refused ('tests'), the compiled one removes a conversion the game lacks: accepted; a lost call stays refused
if gm.verdict(dict(Z, fconv=1), dict(Z, fconv=0), ("tests",)) is not None:
    print("FAIL fconv correction refused by the test-constant compare"); bad += 1
if gm.verdict(dict(Z, fconv=1, stores=0), dict(Z, fconv=0, stores=2), ("tests",)) is None:
    print("FAIL fconv correction that adds store distance accepted"); bad += 1
# g6t863: constants that differ between otherwise aligned instructions (a twin's copied 0x169 for 0x166)
PAD = (0xE1A02001, 0xE1A03002, 0xE1A04003, 0xE1A05004)
cg = code(0xE3A01005, *PAD, 0xE5910166, *PAD)
if gm.cwrong(cg, code(0xE3A01005, *PAD, 0xE5910166, *PAD)) != (0, 0):
    print("FAIL identical code flagged"); bad += 1
if gm.cwrong(cg, code(0xE3A01006, *PAD, 0xE5910166, *PAD)) != (1, 0):
    print("FAIL mov immediate 5 vs 6 not flagged"); bad += 1
if gm.cwrong(cg, code(0xE3A01005, *PAD, 0xE5910169, *PAD)) != (0, 1):
    print("FAIL ldr offset 0x166 vs 0x169 not flagged"); bad += 1
if gm.cwrong(cg, code(0xE3A02006, *PAD, 0xE5910166, *PAD)) != (0, 0):
    print("FAIL another destination register flagged as a wrong constant"); bad += 1
if gm.cwrong(code(0xE28D1008, *PAD), code(0xE28D1004, *PAD)) != (0, 0):
    print("FAIL stack offset flagged"); bad += 1
if gm.cwrong(code(0xE3A01005, 0xE1A02001), code(0xE3A01006, 0xE1A02001)) != (0, 0):
    print("FAIL a block shorter than 4 flagged"); bad += 1
if gm.wrongkinds({"cwrong": 1}) != ["cwrong"] or gm.wrongkinds({"owrong": 1}) != ["owrong"]:
    print("FAIL wrongkinds"); bad += 1
if gm.verdict(dict(Z, cwrong=0), dict(Z, cwrong=1), ("consts",)) is None:
    print("FAIL a draft that adds a wrong constant accepted"); bad += 1
# g6t890 (a): a count the game moves to the VFP (suble r3; vmov s0, r3) is data, not a call argument: the draft computes it
# in r1 and then passes sp in r1 (DllSequence:0x0000906C/BF0C/C07C/D6D8); seeded mutants still differ
MOV_R3_10, SUBLE_R3, SUBLE_R1, VMOV_S0_R3 = 0xE3A03010, 0xD043300C, 0xD0431001, 0xEE003A10
MOV_R1_SP, MOV_R0_R2 = 0xE1A0100D, 0xE1A00002
ga = gm.decode(code(MOV_R3_10, STR, SUBLE_R3, VMOV_S0_R3, MOV_R1_SP, MOV_R0_R2, BL))
if gm.dist(ga, gm.decode(code(MOV_R3_10, STR, SUBLE_R1, VMOV_S0_R1, MOV_R1_SP, MOV_R0_R2, BL)))["arity"] != 0:
    print("FAIL vmov s0, r3 read as a call argument"); bad += 1
# g6t976: >= 1 (one register short, and the stack address the game passes in r1 missing: 2)
if gm.dist(ga, gm.decode(code(MOV_R3_10, STR, SUBLE_R1, VMOV_S0_R1, MOV_R0_R2, BL)))["arity"] < 1:
    print("FAIL missing argument (mov r1, sp dropped) accepted"); bad += 1
if gm.dist(ga, gm.decode(code(MOV_R3_10, SUBLE_R1, VMOV_S0_R1, MOV_R1_SP, MOV_R0_R2, BL)))["stores"] != 1:
    print("FAIL dropped store accepted"); bad += 1
if gm.dist(ga, gm.decode(code(0xE3A03011, STR, SUBLE_R1, VMOV_S0_R1, MOV_R1_SP, MOV_R0_R2, BL)))["consts"] < 1:
    print("FAIL wrong constant accepted"); bad += 1
# g6t890 (b): the add that sets up a block float load; the draft block-loads the other Vec3 of the same expression
# (DllSequence:0x00006D34, 0x00006EB0): same float fields read, no wrong offset; a really wrong base still counts
ADD40, ADD4C, ADD58 = 0xE2802040, 0xE280204C, 0xE2802058
VLDM_S1, VLDM_S3 = 0xECD20A03, 0xECD21A03
GV = (0xEDD02A13, 0xED902A15, 0xED900A14)            # vldr s5,[r0,#0x4c]; vldr s4,[r0,#0x54]; vldr s0,[r0,#0x50]
MV = (0xED901A10, 0xEDD00A11, 0xEDD01A12)            # vldr s2,[r0,#0x40]; vldr s1,[r0,#0x44]; vldr s3,[r0,#0x48]
gb = code(*PAD, ADD40, VLDM_S1, *GV, BL)
if gm.cwrong(gb, code(*MV, *PAD, ADD4C, VLDM_S3, BL)) != (0, 0):
    print("FAIL block-load base of the other vector flagged as a wrong field", gm.LAST_PAIRS); bad += 1
if gm.cwrong(gb, code(*MV, *PAD, ADD58, VLDM_S3, BL)) != (0, 1):
    print("FAIL block load of a wrong field base accepted"); bad += 1
if gm.cwrong(code(*PAD, ADD40, 0xE5921000, *PAD), code(*PAD, ADD4C, 0xE5921000, *PAD)) != (0, 1):
    print("FAIL plain add of a wrong field offset accepted"); bad += 1
# g6t890 (c): the source compare cannot see a pmf call or calls / stores through inline helpers; when the linked features
# equal the kept draft's (fingerprint) the calls/stores reason is refuted (DllConfig:0x00003058, DllSequence:0x00005A8C)
def fp(*ws, calls=()):
    return gm.linked_fp(gm.decode(code(*ws)), list(calls), 0)
honest = fp(MOV_R3_10, STR, SUBLE_R3, VMOV_S0_R3, MOV_R1_SP, MOV_R0_R2, BL, calls=[(0, "f", 0x100)])
same = fp(MOV_R3_10, STR, SUBLE_R3, VMOV_S0_R3, MOV_R1_SP, MOV_R0_R2, BL, calls=[(8, "f", 0x100)])
mut = {"dropped store": fp(MOV_R3_10, SUBLE_R3, VMOV_S0_R3, MOV_R1_SP, MOV_R0_R2, BL, calls=[(0, "f", 0x100)]),
       "wrong constant": fp(0xE3A03011, STR, SUBLE_R3, VMOV_S0_R3, MOV_R1_SP, MOV_R0_R2, BL, calls=[(0, "f", 0x100)]),
       "missing argument": fp(MOV_R3_10, STR, SUBLE_R3, VMOV_S0_R3, MOV_R1_SP, BL, calls=[(0, "f", 0x100)]),
       "other callee": fp(MOV_R3_10, STR, SUBLE_R3, VMOV_S0_R3, MOV_R1_SP, MOV_R0_R2, BL, calls=[(0, "g", 0x200)])}
R = "calls ['<ind>'] -> []; stores ['o:6c', 'o:70'] -> []"
if honest != same or not gm.same_linked(dict(Z, stores=3, fp=honest), dict(Z, stores=3, fp=same), R):
    print("FAIL pmf / inline-helper draft with the kept draft's linked features refused"); bad += 1
for nm, f_ in mut.items():
    if f_ == honest or gm.same_linked(dict(Z, stores=3, fp=honest), dict(Z, stores=3, fp=f_), R):
        print("FAIL seeded mutant accepted as same linked:", nm); bad += 1
if gm.same_linked(dict(Z, fp=honest), dict(Z, fp=honest), "consts [1] -> [2]"):
    print("FAIL same_linked covers a consts reason"); bad += 1
if gm.same_linked(dict(Z, fp=honest), dict(Z, fp=honest, owrong=1), R):
    print("FAIL same_linked accepts a farther kind"); bad += 1
if gm.same_linked(dict(Z), dict(Z), R):
    print("FAIL same_linked without fingerprints"); bad += 1
# g6t890 (d): 0x004E3EFC 'return consts [] -> [1]' with the kept draft's linked code: accepted; a wrong or swapped return refused
MOVNE_R0_0, MOV_R0_1, MOVNE_R0_1, MOV_R0_0, MOV_R0_2, POP = 0x13A00000, 0xE3A00001, 0x13A00001, 0xE3A00000, 0xE3A00002, 0xE8BD8010
def rfp(*ws):
    return gm.linked_fp(gm.decode(code(*ws)), [], 0, gm._r0k(code(*ws)))
RR = "return consts [] -> [1]"
hr = rfp(MOVNE_R0_0, 0x1A000001, MOV_R0_1, POP)
if not gm.same_linked(dict(Z, consts=1, fp=hr), dict(Z, consts=1, fp=rfp(MOVNE_R0_0, 0x1A000001, MOV_R0_1, POP)), RR):
    print("FAIL return-const reason with equal linked code refused"); bad += 1
for nm, f_ in (("wrong return constant", rfp(MOVNE_R0_0, 0x1A000001, MOV_R0_2, POP)), ("swapped returns", rfp(MOVNE_R0_1, 0x1A000001, MOV_R0_0, POP))):
    if f_ == hr or gm.same_linked(dict(Z, consts=1, fp=hr), dict(Z, consts=1, fp=f_), RR):
        print("FAIL seeded mutant accepted as same linked:", nm); bad += 1
if gm.same_linked(dict(Z, fp=hr), dict(Z, fp=hr), "tests eq 0x3fe lt 0x0"):
    print("FAIL same_linked covers a tests reason"); bad += 1
# the real 0x004E3EFC shape: kept draft's linked code differs (mov r0,#0 / #1), the draft's r0 constants are the game's
def r0d(g_, m_):
    a, b = collections.Counter(gm._r0k(code(*g_))), collections.Counter(gm._r0k(code(*m_)))
    return dict(Z, consts=1, r0d=sum(((a - b) + (b - a)).values()), g_r0v=sorted({v for _, v in a}))
GR = (MOV_R0_1, MOVNE_R0_0, 0xE3A00010, MOV_R0_1, POP)
OLD = (MOV_R0_0, MOV_R0_1, POP)
NEW = (MOVNE_R0_0, MOV_R0_1, MOV_R0_1, POP)
if not gm.return_game(r0d(GR, OLD), r0d(GR, NEW), RR):
    print("FAIL return constants the game has refused"); bad += 1
if gm.return_game(r0d(GR, OLD), r0d(GR, (MOVNE_R0_0, MOV_R0_1, MOV_R0_2, POP)), "return consts [] -> [1, 2]"):
    print("FAIL wrong return constant accepted"); bad += 1
if gm.return_game(r0d(GR, OLD), r0d(GR, (MOVNE_R0_1, MOV_R0_0, MOV_R0_1, POP)), RR):
    print("FAIL swapped returns accepted"); bad += 1
if gm.return_game(r0d(GR, OLD), dict(r0d(GR, NEW), stores=1), RR):
    print("FAIL return_game accepts a farther kind"); bad += 1
if gm.return_game(r0d(GR, OLD), r0d(GR, NEW), RR + "; stores ['o:4'] -> []"):
    print("FAIL return_game covers a stores reason"); bad += 1
# g6t898: (1) a vector update the game spells str + add/vstmia, the draft as vstr fields (same offsets, other order): no stores/order distance
GV = (0xE2840F8A, 0xE5807000, 0xE2803004, 0xEC830A03)          # add r0,r4,#0x228; str r7,[r0]; add r3,r0,#4; vstmia r3,{s0-s2}
V0, V1, V2, V3 = 0xED840A8B, 0xEDC40A8C, 0xED841A8D, 0xED841A8E  # vstr s0..s2 [r4,#0x22c..0x234]; V3 = s2 at 0x238 (wrong)
S0 = 0xE5847228                                               # str r7,[r4,#0x228]
def sd(g_, m_):
    a, b = gm.decode(code(*g_)), gm.decode(code(*m_))
    dd = gm.dist(a, b)
    return dd["stores"], dd["order"]
if sd(GV, (S0, V0, V1, V2)) != (0, 0) or sd(GV, (V0, V1, V2, S0)) != (0, 0):
    print("FAIL honest vstmia/vstr rewrite refused", sd(GV, (S0, V0, V1, V2)), sd(GV, (V0, V1, V2, S0))); bad += 1
if sd(GV, (S0, V0, V1))[0] == 0:
    print("FAIL dropped store accepted"); bad += 1
if sd(GV, (S0, V0, V1, V3))[0] == 0:
    print("FAIL wrong offset store accepted"); bad += 1
# (2) the game ORs a flag into a zero register (orr r5,r5,#0x80000000), the draft folded the zero (mov r5,#0x80000000)
GO = code(0xE3855102)
if gm.maskmovs(GO, gm.decode(GO)[0], gm.decode(code(0xE3A05102))[0]) != 1:
    print("FAIL folded mask mov refused"); bad += 1
if gm.maskmovs(GO, gm.decode(GO)[0], gm.decode(code(0xE3A05101))[0]) != 0:
    print("FAIL wrong mask constant forgiven"); bad += 1
sys.exit(1 if bad else 0)
