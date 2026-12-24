# armcc 4.1 idioms (ORAS, -O3 -Otime): what made the pilots match

Found by the pilots g6p1-g6p4 and g6t5. Each: the game's shape, then the C++ that gives it.
Try them with `tools/g6/variants.py SRC WHERE --var ...` (one batch, best first).

**Inline helpers in the class header, not hand-expanded code.** Small guards are members that
armcc inlines; writing the test out by hand schedules differently (g6p2, 10 functions):
```cpp
// before: if (self->m_begin != self->m_end && !self->m_started) { self->vf6(); self->m_started = 1; }
// after (include/<Module>/Unk_SeqCommand.h): bool IsEmpty() const; void StartOnce();
if (!self->m_range.IsEmpty()) self->StartOnce();
```

**A local pointer for a chain used twice.** The game loads `m_link->m_target` once into a
register; two `m_link->m_target->x` expressions reload it (g6p4 1BB84):
```cpp
Unk_ZukanLinkTarget* t = m_link284->m_target;   // after
t->m_mode = 1;
```
Local temporaries also steer the **register order** (which value gets r4, r5...): when only
registers differ, try a local for the repeated value and the declaration order of the locals.

**Step of twelve** (58 functions, `Unk_Cycle12`, `u8 m_index`): the game divides. Measured with
variants.py on DllSangoZukan C0E0: `p->m_index = (p->m_index + 1) % 12;` MATCH (also `% 12u`, or
via a `u32` local); `if (++p->m_index >= 12) p->m_index = 0;` 9 words off, `if (i >= 12) i = 0` 7.

**Delete an owned member:** test, delete, clear; one shape for every owner (g6p4 466C, 10860):
```cpp
if (p->m_owned20) { delete p->m_owned20; p->m_owned20 = 0; }
```
`delete` of a class with a virtual destructor is the vtable call (slot of D0); a plain class
calls `operator delete` (`_ZdlPv`, in symbols.txt per module).

**Destructors.** D1 (complete) is the body you write; D0 (deleting) is D1 + `operator delete`
and comes out of the same `~Class()` (no source of its own). A member with a destructor is
destroyed after the body: declare the member's class with its real (non-inline) destructor and
name its address (`tools/g6/symbols.py add`). D0s that differ only in the scheduling of the
pool load and the vtable store (24B0, 284D8) were not reproduced: leave them.

**Loops the game keeps that our armcc unrolls.** At -O3 -Otime armcc unrolls short constant
loops (2-4 trips); the game has the loop (B794, 9E44, 1242C). No flag or build does it (g6t5:
15 builds x all flag sets). What works: the loop body calls an out-of-line member *defined later
in the same file*. armcc decides to unroll before it inlines that call, so the loop stays:
```cpp
struct S { void Clear(s32 i); ... };          // declared, not defined in the class
void S::f() { for (s32 i = 0; i < 2; i++) Clear(i); }
inline void S::Clear(s32 i) { m_slot[i * 2] = 0xFF; m_slot[i * 2 + 1] = 0xFF; }  // after f
```
A loop with a real call in the body is kept anyway (BC54), but its counter/`this` may swap
registers (match.py prints `REGS-ONLY: r4<->r5`): try the counter as `u32` vs `s32`, a local
copy of the member pointer (BC54: 13 -> 9 words), and the order of the locals.

**Float arguments** are passed in s0-s15 (VFP calls): declare the callee with `f32` parameters
and pass the literal, `f(obj, 0, 1.0f)` (g6p4 46C0); an int parameter would load r2 instead.

**Unresolved (do not spend more than one try; note it and move on):**
- `vldr s0, [rX]` + `vcvt.f32.s32` straight from int memory: union, volatile and casts all
  give `ldr`+`vmov` (g6p3 40858).
- `cmp r1, r0` operand order with `movlt/movge` (g6p3 3FD60); a vec3 temporary copied with
  `vldmia/vstmia` and a 16-byte frame (g6p3 408EC).
- Pure register-allocation swaps (`this`/flag r5/r7, list-delete r4/r5: g6p3 1DE80, g6p4 2B73C)
  after the local-order and type tries above.
- `mov r0, #0` hoisted above a conditional `strb` (g6p4 23D0).

**Tool help for these.** `match.py check SRC WHERE` marks register-only diffs (`REGS-ONLY`) and
prints a ready `symbols.py add` line for each unverified call. `tools/g6/shapes.py UNIT` lists
families of same-shaped unmatched functions and a matched sibling to copy from.

## g6t14: the recurring give-ups (measured with variants.py, 9 armcc builds)

**Leading NOP (`mov r0, r0` as a function's first word) = two functions.** armlink turns a tail
call (`b`) to the function placed right after into a NOP (match.py models it). Ghidra glued the
forwarder to its callee. Split at +4 and write both, the callee in *another file* (same file:
armcc inlines it). 260 functions in the table start this way (220 code.bin). DllKawaigari
13944/13948, 10B50/10B54: MATCH.
```sh
python3 -I tools/g6/addstart.py add DllKawaigari:0x00010B54
```
```cpp
s32 f_DllKawaigari_00010B50(void *p) { return f_DllKawaigari_00010B54(p); }  // = mov r0, r0
```
A NOP *inside* a body (after `mov r1, r5`, f_DllField_708C4) is `E320F000` (v6K `nop`), not this.

**Destructor with a guarded release (cond-exec `blne`, vtable stored before the load).** Write the
guard as an inline member and call it from the destructor; written out in the destructor body,
armcc hoists the `ldr [r0,#0x20]` above the vtable store and branches (15 words off):
```cpp
void ReleaseSlot20() { if (m_20) f_DllField_000708C4(this, &m_20); }   // in the class
Unk_DllField_vtable_0010AA50::~Unk_DllField_vtable_0010AA50() { ReleaseSlot20(); }
```
DllField B38B4: MATCH (include/DllField/Unk_DllField_vtable_0010AA50.h). An imported member
destructor is named at the module's stub (`symbols.py add NAME DllField:0x00000828`).
Not reproduced: the *early* schedule `ldr r1,=vtable` before `push`, `str r1,[r0]`, no
`mov r0,r4` (24 identical COMDAT copies of B39A4 + 24 D0s like B387C, one per TU). Tried 30+
forms: inline/out-of-line/template/implicit dtor, derived class over an inline base dtor, helper
as static/free/mixin/member-of-member, new/delete in the TU; all give the late schedule, on
4.1 b713..b1454 and 5.04 alike. The matched early-ldr D0s (Owned40) are those whose first act
after the store is a call on r0; with a member load first, our armcc always copies this to r4.

**"str lr, [sp, #-4]!" with no other frame: the callee was defined in the same file** (solved,
g6t2679/g6t2697). armcc then knows the callee needs no 8-byte stack alignment and saves lr alone.
Form: the callee's body above the caller, comment "// kept for its caller", "//@flags: noai" (or
fpregNoai) so that it is not inlined. 2 -> 0 by hand for DllBattle 5CCC4, A73AC, 4FEDC and 1234B0.
The same knowledge shows as a value kept in r1-r3/r12 across a bl, an argument register not set
again, or fewer saved registers. structsearch.py does it (move "callee", calleemoves.py; census
12-24: 326 open rows, lr 23 / kept 108 / unset 11 / fewer 205). Still open: a callee draft with other
parameter types than the caller's declaration (no variant compiles: 189 of 316 rows), a callee draft
that reads an unset local (guard: 004C88EC, 004C8914), a bl to a function that is no row (DllField 3B1E0).

**Float arguments on the stack** (code.bin 539800/539850, DllFieldEventScreenEffect 280): the
callee (53A000) `vldmia`s three floats from its stack arguments, and the forwarder reads its float
from the stack. Under our hard-float flags every float, and every struct of 1-4 floats (HFA,
also as array, derived struct or class), goes in s0-s3; only `__softfp` (or a
`--fpu=softvfp+vfpv2` file) puts them on the stack: `__softfp void f(int,int,int,int,float)`
forwarding `(a,b,c,d,e,0,0)` is 3 words off (order of the `vstr s0` and the two `str ip`).
Not variadic (a vararg float would be a double). Struct V3 by value under __softfp: 12 off.

## g6t22: leading-NOP bulk apply, and the __softfp rule

**Leading NOP, bulk.** All 147 functions whose first Rev 2 word is E1A00000 (both games, same
v1.4 address; 128 in code.bin) are split at +4 (config/as-v1.4/starts.d), and each forwarder is
written in its own tool-made file src/<module>/generated/fwd_<ADDR>.cpp (callee prototype in the
file, called with the forwarder's own arguments; the argument count is read from the callee's
first instructions, it does not change the code). All 147 MATCH on both games. The callees are
ordinary functions: write them in another file (trivial ones: src/main/FwdCallees.cpp).

**__softfp rule.** Allowed only where the game's own call sites pass that function's float
arguments in core registers or on the stack. The check: pick a caller of the function (calls.csv
or match.py show), look at how it sets up the call; floats in r0-r3 or stored at [sp] before the
bl (no vmov sN / vldr sN into s0-s3 as arguments) = softfp. If the caller loads s0-s3, it is
hard-float: no __softfp. Never as a blanket flag on a file or a class. Mark each use with the
evidence, on the line or up to 3 lines above:
    //softfp-evidence: DllFieldEventScreenEffect 0x00000280 pushes the float at [sp] before bl 53A000
    __softfp void f(...);
portlint.py counts a __softfp without such a comment (with an address of 6-8 hex digits) as
softfp_no_evidence; gate.py fails a change that raises the count of a file.

## g6t26: round 2 of the give-ups (variants.py; sweeps over every build in toolchain/armcc)

**Panic-if-failed (mov r1, pc; lsrs r2, r0, #31; blne/b sub_00125140).** 106 code.bin functions
check a result this way. The pc is taken *before* the test and the test is a named bool: both
come from an inline helper that takes the pc as an argument (include/Unk_Result.h):
```cpp
inline void Unk_PanicIfFailed(Unk_Result result, u32 pc) { bool failed = result.IsFailure(); if (failed) sub_00125140(result, pc); }
Unk_PanicIfFailed(sub_00132C40(stream, &read, buffer, size), UNK_CURRENT_PC());   // = __current_pc()
```
Written as `if (r.IsFailure()) f(r, __current_pc())` armcc gives cmp/bge and a late mov r1, pc
(3 off); bitfield/shift forms of IsFailure without the bool local give asrs/bpl. When the
callee's first argument is a member (the game's add r0, r0, #N comes before mov r1, sp), take it
into a local pointer first. src/main/ResultChecks.cpp: 1F40E4/1F4108/1F4488/1F44B4 MATCH both
games, and 12 siblings by the same template (16 MATCH, include/Unk_SysHandleOwners.h).
UNK_CURRENT_PC() is 0 off armcc (port). Read the callee for the real signature: a skipped r1
is a 64-bit argument in r2:r3 (Seek(long long, s32), SetPosition(long long)). 86 more of the
106 are left (bigger bodies; same helper).

**Stride 372 (rsb lsl #5; add lsl #1; add lsl #2).** Not a source form: armcc 4.1 itself
expands `&m_mats[i]` (u32 i, 0x174-byte element) this way (H3dModel.cpp matches). The give-ups
with two indices (0x003997AC: `m_mats[mat].m_tev[stage]`, 0x24-byte stage) are 4 words off in
the *order*: the game finishes mat*93 before stage*9, ours interleaves (r1 vs ip). 35 forms
(locals, references, inline/late-defined members, index types, pointer steps) and every build
and flag set give the same 4 words. Unresolved.

**2-entry jump table (cmp r1, #2; ldrlo pc, [pc, r1, lsl #2]).** Our armcc makes no table for
2-4 cases (empty, late-inlined, explicit default, enum cases; every build, also -Ospace): it
emits cmp/beq chains. Unresolved (0x003874A4 and siblings).

**Step-state Count (ldrb r3 ...; add/cmp/addge/strge).** `if (m_0c + 1 >= 0) m_0c++;` as an
inline member gives the code with the byte in r1 instead of r3 (REGS-ONLY, 2 words), whatever
the order, locals, extra parameters or late-defined helpers (30 forms). Unresolved.

**Not tried / short tries.** Non-tail call (0x003E70D4: bl + pop where we pop + b): a callee
returning long long, float, double, a struct, or variadic still gives our tail call (5 forms).
Two adjacent ldr from a constant table (DllBattle 11F38): not tried (time).

## g6t31: idiom 7, a NOP inside a body is a call the linker inlined

**g6t294: a getter with no body anywhere.** `mov r0, rX; ldrh r0, [r0, #0x38]` (DllBattle, 73 sites) is
an inlined `bl Get()` whose one-instruction body armlink then DROPPED (--split_sections, nothing refers
to it): no `ldrh r0, [r0, #0x38]; bx lr` exists in any image. It is NOT a header inline (armcc -O2/-O3
inlines those as `ldrh rY, [rX, #0x38]`, no `mov r0, rX`). Declare the getter in the class header, call
it, and write its body in src/MODULE/removed/NAME.cpp under `//!removed MANGLED` (no //! marker): the
judge (match.py removed_inline) compiles that file and accepts the game's word when it is that body.
Example: Btl_Rec38::GetM38 (include/DllBattle/Unk_BtlMonCtx.h), DllBattle 000C4118 went to 4 words.

**g6t321: a DEAD one-instruction load after a call is an inlined getter whose result is unused.**
`bl f_DllBattle_00061A04; mov r7, r0; nop; ldr r0, [r0]; ldr r0, [pc, ...]` (DllBattle 9DD44, 9EF2C...:
the `ldr r0, [r0]` is overwritten unread). armcc never leaves a dead definition, and an out-of-line
call cannot be deleted by the compiler: the source called a getter and ignored it (`et->GetM0();`),
the v6K `nop` is armcc's padding before that bl, and armlink inlined the bl to the getter's one
instruction and dropped the getter (no `ldr r0, [r0]; bx lr` in DllBattle). Same for the live
`bl 61A04; nop; nop; ldrb r0, [r0, #0x152]; mov r6, r0` (GetCount). Write the call; bodies in
src/DllBattle/removed/PokeParamCore.cpp (the g6t294 judge path; checked on 9EF2C: those words pass).
`linkinline.py --dead N` lists every dead r0 definition (as-rev2: 241 in 141 functions, 216 of a
callee no function has; DllBattle 23, 14 of them `ldr r0, [r0]`; DllField 10 `ldr r0, [r0, #0x164]`
whose `op; bx lr` still exists). Noise: DllKawaigari `ldr r0, [sp, #n]` (43) and code.bin `mov r0, r4` (74) are other things.
**g6t349/g6t355: `nop; nop` (E320F000) after a `bl` is NEVER an inlined call.** It is armcc's branch spacing (a
branch/bl at least 2 instructions after a bl): `bl 61A04; nop; nop; bl 56258`, `bl 14E380; nop; nop; bl 10E080`
are two plain calls, not "unknown identity getters". Only E1A00000 (`mov r0, r0`) is a linker-inlined empty call;
a one-instruction r0 load 2 pads after a bl IS an inlined bl (the pad proves a bl stood there). A call whose r0
the next call overwrites is a call with its result discarded (`sub_0014E380();`). Matched this way: DllBattle
9D734 SlotFxUser::syncSlots and its twin 9E9D8 BtlPaneView::syncSlots (the pane loop is an inlined member helper
setSlotPanes, and m_d9 is read into a local first: both needed for the register order).

**g6t349/g6t355: pointer + counter loops: declare the pointer BEFORE the for, the counter IN the for-init.**
`add r4, r6, #0x3c; mov r5, #0` (pointer set up first) comes only from `T** p = m_3c; for (u32 i = 0; i < 3;
i++, p++)` (p++ in the header or at the end of the body); an indexed `m_3c[i]`, a do/while, a counter declared at
the top of the function or before the pointer all give 2 words swapped (DllUSSecretBase 81C8, matched).
loopfix.py ops ptrfor/ptrforb (+ deadset for Ghidra's only-set locals) rewrite drafts that way.

**`mov r0, r0` (E1A00000) in the middle of a function = a `bl` to a function that only returns.**
armlink inlines a `bl F` when F is one instruction and a return: F = `bx lr` leaves a NOP,
F = `op; bx lr` leaves `op` (under the bl's condition: `movmi r0, r0` exists). A `b` (tail
call) is never replaced (that NOP is idiom 5, the leading/trailing NOP). Measured on both games,
code.bin and all CROs, Rev 2 (`python3 -I tools/g6/linkinline.py`, 0.85 s per game):
174,228 bl/blx; 3,083 return-only ARM functions (996 in code.bin) and 2,565 one-instruction
ones (1,121 in code.bin): **not one bl/blx still goes to any of them**. 3,737 mid-body NOPs
(3,480 in code.bin, in 2,205 functions; 48 conditional); about 310 of them are tail-call NOPs
at a boundary the table glued (`pop {..., lr}` before or `push` after: split them, idiom 5),
the rest are inlined calls. 83 return-only functions (60 in code.bin) are referenced by nothing
at all (no call, branch, pointer, relocation): kept only because inlined calls named them
(`linkinline.py --orphans` lists them).

The common shape is a release-build assert: r0 = a file-name pool word, r1 = the line,
r2 = a local string ("0"), then the NOP (code.bin@0041C318: 0042105C, 0042147C, 00421558);
or `mov r2,#0; mov r1,r2; mov r0,r2; NOP`. Also `mov r0, r4; NOP` in D0s and
`ldr r0, [r0, #0xC]; NOP` (a call of an identity function). Write the call; the judge
(match.py `inlined()`) accepts our `bl F` against the game's NOP (or F's one instruction)
**only when F resolves to such a function** of the same program, and says so when it does not:
```cpp
void sub_00126174(s32 a, s32 b, s32 c);   // code.bin: bx lr, nothing else refers to it
s32 sub_001DBCF4(void *p, u32 i) { if (i >= 11) sub_00126174(0, 0, 0); return 0; }  // MATCH
```
Which return-only function the original called is not visible (all give the same bytes): use
one of the image's unreferenced ones, the same one for one family of calls (one declaration in
the class's or the unit's header). A call into another program (a CRO calling code.bin) goes
through an import stub and is never inlined. Test: test_g6tools.py LinkInline.

## g6t47: the shape queues (tools/g6/shapetag.py) and what each shape is

**Shape queues.** `python3 -I tools/g6/shapetag.py` (0.6 s, cached) tags every unmatched game ARM
function by bit masks over its words and writes $G6_ROOT/queues/shape_<class>.tsv; no ordinary
source gives vldm/pmf/d0early/lronly/vptrld/nopnolr (ldrd is listed
only). Counts at 2026-12-15: vldm 1192, ldrd 2940, pmf 156, d0early 1018, vptrld 517, lronly 41,
nopnolr 46 (5267 functions; 4818 of them 32-1500 B).

**vldm: a float copy that loads everything before it stores (SOLVED for float data).** The
implicit copy of a float struct is `ldm/stm` of core registers under our flags; memberwise
`d.x = s.x; ...` gives interleaved `vldr/vstr`. `vldmia rS, {s0-sN}` + `vstmia rD` is a copy whose
loads all come first: an `operator=` (or `Set(f32...)`) that takes every member before storing:
```cpp
struct Unk_Vec4f { f32 x, y, z, w; void Set(f32 a, f32 b, f32 c, f32 d) { x = a; y = b; z = c; w = d; }
    Unk_Vec4f& operator=(const Unk_Vec4f& o) { Set(o.x, o.y, o.z, o.w); return *this; } };   // include/Unk_Vec4f.h
```
code.bin 12EDB0, 3CC784, 3CC790 MATCH (src/main/Vec4Copies.cpp). One `vldmia {s0-s7}` is a class of
8 floats whose operator= reads all 8 into locals first (two Vec4 members give two vldmia).

**FLAG FINDING (project decision): `--no_allow_fpreg_for_nonfpdata`** (project.toml, "not yet
constrained") is wrong for part of the game. Without it, armcc 4.1 b1049 gives the game's shapes
from plain C++: the implicit copy of *any* 4-8 word struct is vldmia/vstmia (int data too;
`*d = *s` gives 3C8B24's `vldmia {s0-s4}; add r0, #0x3c; vstmia`), 004CD914's tail order
(`ldr [r0,#0x2c]; ldm; str; add; stm`) comes out exactly, and the D0 early schedule
(`ldr r1, =vtable` before `push`, the B39A4-style D0s, d0early) appears by itself. Measured
on the ledger (gate full with the flag removed, 60 s): 125 of 17105 rows stop matching (regs-only
r4/r5 swaps in D0s, SetName, script commands; spread over code.bin, DllBattle, DllField and 20
modules), 7 failing rows start matching. So the game mixes both settings per TU: a per-file flag
set (config/as-v1.4/flagsets.txt, which honest.py already reads, plus a way for a source to pick
it) would open vldm (non-float copies) and d0early. Not done here: not yet decided.

**ldrd/strd: register allocation, not a source form.** armcc pairs two adjacent words when they
land in an even/odd register pair at base+imm (`strd r0, r1, [r4, #0x38]` where a leaf with `this`
in r0 gets `add r0, #0x38; stm r0, {r1, r2}`). Match the rest (this in r4: a non-leaf) and the
ldrd follows; `u64` members or class alignment do not change it.

**pmf: write real pointer-to-member types.** `typedef void (S::*State)(); State m_38;` and
`(this->*m_38)()` give the game's `ldm {ptr, adj}; tst adj, #1; add r0, r0, adj, asr #1;
ldrne vtable; ...; nop; bx r1` (the v6K `nop` E320F000 after a PMF call is armcc's own), and
`m_38 = &S::StB` gives the `ldm` from a pool constant. A null test `if (m_38)` gives DllPokeList
D320's `ldr [+0x38]; cmp; ldr [+0x3c]; tst #1` prologue.

**nopnolr: `mov r0, r0` in a function that never saves lr** (46; code.bin 4C2554, DllBattle
D105C getters). Not idiom 7 (an inlined bl needs lr saved). `__nop()` puts the NOP at exactly the
game's place (D105C: `ldr r0,[r0,#0xc]; NOP; ldr r0,[r0,#0x10]; ...` 9/9 words) but encodes it as
E320F000 under --cpu=MPCore; E1A00000 only under a pre-v6K --cpu (ARM1136JF-S). Another flag
question for the owner; unresolved.

**vptrld (+off load hoisted above the vptr store):** the same under both flag settings; the
inline-member guard (g6t14) is still the only known form.

## g6t49: per-file flag sets (`//@flags: fpreg`) and the fpreg runs

**The mechanism.** A source whose first lines (1 KB) hold `//@flags: NAME` is compiled with
project.toml `[flagsets] NAME` instead of `[compiler] flags` (`config.source_flags`; `//@`, not
`//!`, because every marker reader takes `//!` for a function's place). objcache keys and batches
by the resolved flags, match.py's direct compile and its printout use them, honest.py accepts
every `[flagsets]` entry, the check cache stamps project.toml. permute/variants/autoport copy the
text, so the line travels with it (`DEFAULT_FLAGS -Idir` becomes `SET -Idir`); an explicit other
`--flags` wins. host64 ignores it (a comment). One set today: **fpreg** = the defaults without
`--no_allow_fpreg_for_nonfpdata`. One original object file = one flag set: never put the line
in a file whose other functions match without it; make a new file.

**Where the game used fpreg: config/flagregions.tsv** (`python3 -I tools/g6/flagregions.py`,
2.5 s with the check cache warm; `--where W`, `--show MODULE`). Default evidence: a ledger row
that matches as-rev2 under the defaults and not under fpreg (126 of 17126). fpreg evidence: an
unmatched function tagged d0early (1018) or vldm (1172), or a ledger row with the line. Per
module in address order, each run of fpreg evidence with no default evidence inside is a region
(start..end, rev2) with lo..hi the default rows around it. Result (2026-12-15): 108 regions in
74 modules, 6.5 MB: most game code was built WITHOUT the flag; the default-flag objects are the
exceptions (the 126 rows: D0s with the late vtable load, SetName, script commands, nex).
ctxpack prints the region and the line to add; shapetag no longer skips d0early and vldm
functions inside a region (2117 functions), the rest stay skipped.

**Proofs (MATCH both games).** Int word-block copies, src/main/FpregCopies.cpp: `self->m_3c =
*src` with `Unk_Words<5>` (include/Unk_Words.h, a template of N u32) gives `vldmia r1, {s0-s4};
add r0, #0x3c; vstmia r0` (3C8B24, 4079A4, 4D4A94, 4E76D0); a `vldmia/vstmia` that keeps r0 and
writes through r2 is an `operator=` returning `*this` that skips the first word (2069D8).
d0early destructors: the plain `X::~X() { ... }` under fpreg gives the D1 and the D0 with
`ldr r1, =vtable` before the push; tools/g6/fpdtors.py moved 17 matched D1s (blocks that are
only the destructor) into src/<program>/fpreg/<Class>.cpp with their D0s: 17 new D0s.

**What is left of d0early:** 349 classes have no header (a worker writes it, then the plain
destructor); 12 D0s tail-call `Unk_main_vtable_005D6018::operator delete` (001609E0) and 4 call
sub_0030182C: the class needs that base or its own `operator delete`, not a flag.

## g6t64: the recurring give-up shapes, round 3 (flag set first, then source)

**(a)/(b) register swaps are mostly the flag set, not the source.** The "this vs loop counter
r4<->r5", "this vs value r5<->r6" and "the zero kept in r7 vs r5/r6" give-ups that local copies,
types, loop forms and permute could not fix MATCH unchanged under `//@flags: fpreg` (armcc numbers
registers differently without `--no_allow_fpreg_for_nonfpdata`). Measured: DllFieldEventSecretBase
OthersBasePc 16F4 vf5 (25 words; 13 loop forms tried here: do/for/while, s32/u32/s16/u8, refs,
pointer temps, this copy, SafeDel template: all 25 words or worse) MATCHes as it is; also
MyBasePc 5B94, DllBattle setWord 50EC8 (r5/r6) and range 510C0 (r4/r5), DllField 58DF0, 950B4,
962BC, Kawaigari D0/D2 37CE0/37D64 (zero register r5<->r6), 3 code.bin D0s (40AD74, 4190B4, 41D368,
SCHED 5 words), BackGround, VideoSave, ContestVenue, ScriptCmdSmall2 (4BAB8/4C34C/4C3C4): 29
markers MATCH on both games, 22 new ledger rows. Not every swap: 2C3B48/2C4430 (mutex vs x),
465DF8, DllBattle 222C stay the same under both sets.
- `tools/g6/flagprobe.py` (nearmiss.tsv, or `--list` lines "WHERE SRC SYM") judges each candidate's
  source with the flag line toggled; 2609 farm near misses in 6.4 s: 75 hits (52 autoport drafts,
  23 tree); `--apply` moves the hit marker blocks of this tree into `src/<dir>/fpreg/<stem>.cpp`
  (or flags the file itself when every marker moves) and keeps it only when all moved markers
  MATCH both games and the old file's matches still match (10 s for 18 hits).
- `tools/g6/permute.py` judges the base under the other flag set first (operator flagset, 0.5 s;
  `--no-flagset` skips it); a better score keeps that set for the search and in best.cpp.
- ctxpack prints the rule for every function.

**The v6K `nop` (E320F000) before a tail `b` with no lr saved is armcc's own.** code.bin
00480F14 vf64 / 00481010 vf51: `...; strne; bne ret; nop; b target; ret: bx lr`. Writing nothing
there gives the nop (no `__nop()`, no call: a bl to a return-only function would need lr saved,
which the game does not do, so this is not idiom 7). The 2 remaining words (table in ip vs r3) were
a bounds-checked inline getter in the class header:
```cpp
Slot* GetSlot(u32 i) const { if (i < m_170) return m_160[i]; return 0; }
Slot* s = GetSlot(index); if (s && s->m_1c) { s->m_08 = val; return; } sub_003969E8(this, val, index);
```
MATCH both games (include/DllBattle/Unk_DllBattle_vtable_000E625C.h); every hand-written
index/table form is 2 words off.

**(f) u16 index, sxth vs uxth (0x00463474, not solved).** The game's outer counter is u16
(`uxth r2, r4` of i+1, unsigned compares); `s16 i` gives every word but one `sxth`, `u16 i` moves
the registers (15 words, the same under fpreg); 18 index-type/loop forms tried (u32 with (u16)
steps, s16 with (u16) steps, j declared first, i + 1 < n). The `ldr [sp]` reload of the count on
every pass is shape (c) and not a problem: the count is an out-parameter (`&n` escapes).

## g6t74: shape scouting ahead of the workers (shapeclust.py + probe.py)

`tools/g6/shapeclust.py` fingerprints every untried game function (markers: jump table size,
ext16/ext8, ldrd, ldm/vldm copies, fp, stack args, magic divide, loop, pmf, leaf/tail) and ranks
the marker clusters by bytes (15791 untried, 5278 KB, 2.1 s cold, cached). `tools/g6/probe.py
SPEC [--game WHERE]` compiles generated C++ variants (tools/g6/probe_specs/*.py) under every
flag set through objcache and sorts them by line distance to a game function (shape only: no
headers needed). ctxpack prints the rule of a matching marker (shapeclust.RULES); queues:
queues/shape_jtsmall.tsv (52), queues/shape_ext16.tsv (1172).

**Small jump tables (2/3/4 entries, `cmp rX, #3; ldrlo pc, [pc, rX, lsl #2]`): SOLVED.** armcc
4.1 decides on a table from the number of case LABELS (>= 5), counted before the labels whose
body is empty (`break`, or a `return` like the end) are dropped; trailing empty labels then trim
the table to the highest live case + 1. Empty labels below or between live ones keep the full
range (jt5+). Fewer than 5 labels is always a cmp/beq chain (every body kind, u8/s32/enum
selector, default or not: probe_specs/jt.py, jt3.py, jtn.py). So the game listed the other
states of its enum:
```cpp
switch (e->m_type) {
case 0: break;
case 1: e->m_item->vf5(); break;
case 2: case 3: case 4: break;      // -> cmp r1, #2; ldrlo pc (2 entries)
}
```
code.bin 0x003874A4/4E4/524/564 (Unk_main_vtable_005DDDFC vf14/20/16/18): 11 -> 2 words; the 2
left are the count test (game `cmp; ldrhi; bls`, ours `beq; ldr`: `> 0`, `>= 1`, `0 <`, s32,
a local all give beq). Queue: queues/shape_jtsmall.tsv (incl. g6w179's 0x0039FD4C/F684/FAAC).

**u16 pair loop, uxth of i+1 (g6t64 (f), 0x00463474): the loop form, not the type.** for loops
give sxth (s16) or move registers (u16). The game's `add r4, i, #1; uxth j, r4 ... uxth i, r4`
(the outer step reuses i+1) comes from while loops with j declared inside:
```cpp
u16 i = 0;
while (i < n - 1) { u16 j = i + 1; while (j < n) { if (p[i].b == 0) Swap(p[i], p[j]); j++; } i++; }
```
plus `if (!p) { Note(0, 0, 0); return; }` for the null path (its call is the NOP, idiom 7), which
also puts the swap block after the return like the game. probe d=6 (the call/NOP and ip<->r3 in
the swap: Swap as a late-defined inline or a template: same). Rule for ext16 in general: the
counter's own type decides uxth/sxth and lo/hs vs lt/ge; reuse of i+1 = the while form.

**Floats on the stack (stackargf, 246 untried, 114 KB): __softfp, already a rule (g6t22).** A
`vldr sN, [sp, #>=frame]` in the prologue is a float argument past r0-r3: only a softfp function
takes floats there. probe_specs/stackf.py on 0x0037447C: `__softfp` on the function and on its
callee (the float stored at [sp] before the bl) gives the shape (d=7, the rest is the return-0
order); hard-float either side is d=8..13. Mark each use with its softfp-evidence line.
Queue: queues/shape_stackargf.tsv; ctxpack prints the rule.

## g6t83: the two NOPs (v6K padding vs idiom 7), rules for the converter (config/g6/rules/)

**`nop` (E320F000) inside a body is armcc's own branch-spacing padding: write NOTHING.** 45,000 of
the 48,700 NOPs in both games' code (code.bin 17,018, CROs 27,899) are the v6K `nop`; `mov r0, r0`
(E1A00000, idiom 7/5) is 3,738. Our armcc emits the v6K one itself (probe_specs/nop2-5.py, matched
code.bin 0x00365A6C): it keeps the next branch >= 2 instructions after a direct `bl` (an inlined
`mov r0,r0` counts as the bl it was; `blx rN` does not), in code after a join (a branch target: the
end of an if, a loop head); a loop head right after a branch gets one too. Straight code before
the first join is not padded (`bl; bl` stays adjacent). Not a complete model (about 6,600 game
bl-then-branch pairs after a join stay unpadded), but enough to read a diff:
- the game has padding where ours has none = an earlier join is missing: the usual one is an
  idiom-7 assert `if (!p) Note(0, 0, 0);` at the top (minimal probe nop5.py: with that if, the
  later `bl; cmp r0,#0; nop; beq` appears; without it, `bl; cmp; beq`), or a loop;
- ours has padding the game lacks = an extra join (an if or a loop the game does not have);
- `X; nop; mov r0, r0` = armcc padded before a bl: the mov r0,r0 is a call (idiom 7), not nopnolr.
Untried game code by marker after the split (shapeclust FP_VERSION 3): `pad` 5553 fns/3022 KB (no
source construct; it was most of the "idiom-7 cluster"), `nop` (mov r0,r0) 1340 fns/513 KB.

**`mov r0, r0` mid-body, lr saved = a call to a return-only function (idiom 7), deterministic:**
the arguments are the r0-r3 written since the previous branch/call (in register order); the callee
is any return-only function of the same program (match.py inlined() accepts exactly those, so the
bytes cannot tell which; naming one is choosing a label, like sub_X, not a fake match: the source
has a real call the real linker turns into this word). Pick the nearest UNREFERENCED one (83 in
both games: kept only because inlined calls named them, so the likeliest originals), else the
nearest return-only one; one callee per family. `tools/g6/nopsite.py WHERE` prints each site's
kind, argument registers and candidates; ctxpack prints the same. Conditional (`movne r0, r0`):
the call is under that if. First/last word or next to push/pop: idiom 5 (split).

**config/g6/rules/ (README.md there): machine-readable rules for the converter.** nop.json: the
4 NOP rules + per-module return-only tables (`callees[module]`: ret, orphan, canonical); rebuilt by
`nopsite.py --table` (1.4 s).

**Copies (ldm/stm, ldrd/strd): a block move is a struct ASSIGNMENT (config/g6/rules/copy.json).**
probe_specs/copy.py: `d->m_v = s->m_v` (or memcpy of sizeof, the same code) of a 2-6 word struct
gives `ldm/stm` or `ldrd(+ldr)/strd(+str)` under both flag sets; member by member gives
`vldr/vstr` pairs for floats (default set) or `ldr/str` pairs. So a game `ldm {r2,r3,ip}; stm` or
`ldrd; ldr; str; strd` moving a Vec3 is `a = b` on a 12-byte type, never `a.x = b.x; ...`. The 12-byte
order of g6w174 is armcc's: with r2/r3 free, `ldrd r2,r3,[s,#o]; ldr r1,[s,#o+8]; str r1,[d,#p+8];
strd r2,r3,[d,#p]` (third word stored first); with fewer free registers the same assignment is
`add; ldm {3}; stm {3}` (v3_then_v2). 16+ byte assignments are `vldmia/vstmia` only under fpreg
(default: ldm/ldrd/stm mix): a vldm copy of non-float data is a flag-set marker. g6t191 re-probe
(probe_specs/structcopy.py, 408 builds 1.2 s): default set: 2 words ldm/stm, 3 words ldrd+ldr/str+strd
(also as a member), 4-16 words ldm/stm (6 words ldm+ldrd); fpreg: 2-3 words the same, 4+ words vldm/vstm; a
local copy (T t = *s) is ldm/stm in both sets; member by member never merges. tools/g6/structcopy.py turns
float word runs of drafts into assignments of include/MathTypes.h types (Vec2/Vec3/Vec4/Mtx34/Mtx44);
meaning.py counts such a store as all of its words. Lone `ldm/stm n2/n3`
(3753 + 2519 + 1598 sites untried) are merged adjacent member accesses (register allocation): write
the members in offset order.

## g6t71: give-up shapes, round 4 (forwarder registers, fpreg routes, goto)

**An indirect tail call's register is the argument count.** armcc loads the function pointer of
a call into the first argument register the call does not use: r1 with no argument besides the
object, r2 with one passed through, r3 with two, ip with three. So the 'game r2, ours r1,
REGS-ONLY' forwarders (g6w174 0x3AA190/0x3AA1B0, DllBattle D33A8/D33E8, DllTitle DBA8/DBC0; 8
give-ups, 4 forms + permute each) are the no-argument form of a forwarder that passes one:
```cpp
void sub_003AA190(Unk_SlotHolder<0x1C, Unk_SlotCall> *h, int a) { h->m_target->slot19(a); }
void f_DllTitle_0000DBA8(Unk_DllTitle_FnHolder *h, int a) { h->m_table->fn00(h->m_ctx, a); }
```
An unused parameter does not do it (dead registers are free): 0x33A090 'mvn r2,#0; str r2,[r0,#8]'
and 0x3EA1F8 (zero fill in r2) stay r1 with (this, int), also under fpreg; not solved.
- `tools/g6/fwdgen.py` decodes every unmatched 'ldr r0,[r0,#o]...; ldr rN,[r0]; ldr rN,[rN,#s];
  bx rN' game-wide, writes it on include/Unk_SlotCall.h (Unk_SlotCall0/Unk_SlotCall/2/3 by
  argument count, Unk_SlotHolder<OFF, T>), judges both games in one batch and keeps the MATCHes in
  src/<dir>/generated/fwd_NNN.cpp: 20 candidates, 20 MATCH, 0.8 s. ctxpack prints the rule for a
  short function ending in bx r1/r2/r3/ip.

**route_fpreg hits need what the function needs.** Send0C (0x27EEE0) moves to
src/main/unsorted/fpreg/ with its file-static helper (flagprobe --apply copies only the lines
before the first marker, so it did not compile); DllUSPokecen vf8/D0 were 'match?' because the
elements' "Release" is the import gfl::grp::g3d::H3dCommand::EndCommand (now
include/gfl/grp/g3d/H3dCommand.h, the elements are that type) and the element dtors had no names
(symbols.d/DllUSPokecen.txt): vf8, D0, D1 MATCH.

**goto stays banned (honest.py unchanged).** goto is real C++, but it lets a source put any
block anywhere, so a goto match proves nothing about the original's control flow; the rule
stands until a shape is shown that no goto-free form gives. A 'cmp #k1; beq; cmp #k2; beq; ...'
chain with the out-of-line blocks after a fall-through body is armcc's layout of a switch with
the cases out of line and the default inline (measured on a sample for DllUSSecretBase 0x61FC:
same beq chain order): try switch (cases that break to a shared tail) before calling a shape
goto-shaped.

## g6t78: the float family (compares, Vec3 copies) and the -O2 flag set

**-O2 objects exist (`//@flags: O2`, `fpregO2`).** project.toml has two more sets: the defaults
and fpreg with `-O3` -> `-O2`. Judging every near miss of farm/nearmiss.tsv once more at -O2
(`tools/g6/flagprobe.py --set O2`, 2436 candidates, 9 s) gave 94 MATCHes; 83 landed (82 autoport
drafts in src/*/autoport with the line, FieldCamParams 0x38B30 in src/DllField/unsorted/O2/, the
"vldmia vec4 copy" give-up). They cluster like TUs (code.bin 4DC6A8..4DC948, 4A7A3C/8C/DC,
DllSparring 16D58..17368). Most are leaf functions with ldrd/ldm copies: part of g6t47's
"ldrd = register allocation" is this flag. The -O2 signs:
- a struct copy through core registers split as `ldm {x, y}` + `ldr z` + `strd`/`str` (no `add ip`),
  and the copied x reused by `vmov s1, r2` instead of a reload (marker `vmovfwd`: `vmov sN, rX`
  without a vcvt; 118 untried functions, 107 KB; ctxpack prints the rule);
- float math on adjacent members stays `vldr`/`vstr` (no vldmia/vstmia merging).
flagprobe toggles: no line -> O2, fpreg -> fpregO2, O2 -> defaults; --apply moves hits to
src/<dir>/O2/. autoport.py now rejudges its near misses under `--flagsets O2` (default; one compile
per near miss, 54 in 8 s on a 120 sample). After a sweep: `flagprobe.py --set O2 --out
farm/route_O2.tsv` and land the attempt hits like autoport --commit (they need the flag line).

**Vec3 copy (DllSequence 0x0000DA88): plain struct assign at -O2.** `m_44 = node->m_pos;` with a POD
`struct Vec3 { f32 x, y, z; }` (or a derived/ctor Vec3: same code) gives the game's first 20 lines
exactly under O2; at -O3 it is `ldm {r1-r3}; stm ip`. The step part (`m_38 = (m_2c - m_44) / n`
with inline operator-/operator/ that return a Vec3 by value) is d=18 at O2: the game reloads m_1c
and computes z, y, x before the divide. probe_specs/vec3.py.

**Float compares (movle/bls/ble): armcc's own lowering, not a flag.** fpmode=fast with vcmpe;
`if (fabsf(a - b) <= EPS) return true;` -> `vabs; vcmpe; bls`, `return b > a;` after it ->
`vcmpe s0, s16; movle r0, #0; ble ret`, `x > 0.0f` -> `vldr s1, =0.0; vcmpe; ble`. The s-register
choice follows the source: keep the abs in a local (`f32 d = __builtin_fabsf(a - b); if (d <= EPS)`)
for the game's `vsub s1; vldr s2, EPS; vabs s1; vcmpe s1, s2` (0x00091E44: d 27 -> 9; the rest is
the assert block's layout). probe_specs/fcmp.py.

**probe.py:** `--xset NAME=EDITS` probes ad-hoc flag sets without touching project.toml (`O2=-O3>-O2`,
`'fp=!--no_allow_fpreg_for_nonfpdata'`, `+flag`; `NAME@fpreg=...` starts from a set); `--diff N`
prints the game-vs-probe diff of the N closest functions. Measured -O2/-Ospace/-O1/--fpmode=std
on 0x0000DA88: only -O2 gives the copy.
Not settled: variadic/push {r0-r3}+vpush (fpstack), Vec3 by value / __value_in_regs, gfl lerp forms.

## g6t94: VFP scheduling (rules in config/g6/rules/vfp.json)

Probes: tools/g6/probe_specs/vfpscale.py, vfpkey.py, vfpkey2.py, vfpcopy3.py, vfpcontest.py
(probe.py SPEC --game WHERE; probe.py now also masks an unrelocated "bl #8").

- **Late accumulator = -O2.** "vcvt.f32 sY, sX; vldr sA, [..]; vmla.f32 sA, sY, sS" (the offset
  loaded after the int->float convert, the scale before it) never comes out of -O3/fpreg (0 of 174
  probe builds) and comes out of O2/fpregO2 in 134 of 174. -O3 loads offset and scale first and
  converts in place (vcvt sX, sX). "return m_bias + raw * m_scale;" under //@flags: O2 matched
  Dequant 0x0054B304/3DC/40C (the "load order of scale/bias not reproduced" give-up). Game: 13
  functions with the sequence, 10 open: DllField:0x0002E94C, DllKawaigariArrange:0x000040B0,
  0x0016C020, 0x0054B138, 0x0054B844, 0x0054BA24, 0x0054BB0C, 0x0054BDF4, 0x0054BFEC, 0x0054C100:
  write them in an O2 file first. A vcvt into another register alone is NOT a flag marker (-O3
  does it too, 89 of 413 converts).
- **3-float vldmia/vstmia {s0,s1,s2} under default flags** = the three members read into locals,
  then stored ("f32 x = a.x, y = a.y, z = a.z; b.x = x; b.y = y; b.z = z;"), or a V3(a.x, a.y, a.z)
  / copy-ctor temp. Plain struct assign gives int ldm/stm, memberwise vldr/vstr, an operator= via
  Set(z, y, x) a split "vstmia {s0,s1}; vstr s2" (g6w193). Matched DllContest 0xB830.
- **A float literal in s16/s17 + vpush {d8}** with "vmov.f32 s0, s16" before calls in several
  branches: the same literal passed in each branch (Set(id, 0.0f)), hoisted by armcc. Write the
  literal at each call. In B830 the arms are an if/else-if chain after "if (m == 0) return;" (a
  switch is d=1-2); "u8 &= 0xCF" gives "and #0xcf" (a 2-bit bitfield clear gives "bic #0x30").
- **Key interpolation (0x005466E4 family, 6-byte keys):** key time computed once into a local
  before "if (f0 == t || k == last) return Value(k);" (vcmp, vmrs, cmpne), lerp
  "Value(k) * (1.0f - r) + Value(n) * r", raw value a u32 sum (a u16 type adds uxth). Under O2 the
  structure is exact; 28 words of register numbering are left (src/main/unsorted/O2/KeyTrack546.cpp,
  include/Unk_KeyTrack.h; permute 6 min did not close it).
- **Flag-set rejudge of the draft pools** (flagprobe --list over farm/nearmiss.tsv attempts and all
  13084 differ rows of cache/sweep/best.tsv, O2/fpregO2/fpreg, 33-39 s per set at 30 jobs): 81
  drafts landed (sweep's own flagprobe only covers its verdict rows <= 40 lines). Of the hits only
  10 have VFP ops: drafts of VFP functions are rarely close enough for a flag alone.

## g6t101: worker-reported quirks, ranked over the near-miss pool (rules in config/g6/rules/quirks.json)

`tools/g6/quirkscan.py` lines up every near-miss (farm/nearmiss.tsv + cache/sweep/best.tsv
'differ', diffs <= 40: 10785 functions, 8649 compile and line up) with the game and tags the
quirks; `--apply TAG` compiles source edits of the tagged drafts (cache/quirkscan/var), `--land`
copies one-function matches into src/<prog>/{autoport,m2c}/ (then record.py; the gate's portlint
and host64 still decide). Cold 20 s (9237 objects, 30 armcc), warm 3-10 s; cached per object.

| quirk (functions in the pool) | source shape | matched |
|---|---|---|
| D0 vtable load above push (239) | fpreg + a real class (g6t49); a C-style `*p = &vt; X(p); delete p` never hoists, any flag set | 0 by flag alone: needs the header |
| cond-mov order at a return (40) | the order of the returns: `if (x != 0) return 0; return 1;` = movne #0; moveq #1 | 6 (5 new) |
| ldr + tst #0xff for ldrb + cmp #0 (40) | read the byte (a u8 member), not `(char)word` | 6 (3 new, 3 refused: raw offsets) |
| m2c `X()` for a call taking the untouched r0 (1222 drafts) | `X(arg0)`: fixes the 'mov r4, r1; mov r5, r0' arg-save order and D0 r0 use | 22 (10 new), 92 fewer diffs |
| ctor vtable stored last (19) | derived ctor over an inline polymorphic base ctor that zeroes the fields | probe d=1 |
| bl + pop {pc} where we tail b (13, 8 reverse) | unsolved | - |
| 64-bit arg regalloc (14) | not tried (few once the others are counted) | - |

## g6t117: quirk scout round 2 (quirkscan.py detect2 tags; probe specs strnlen/tailbl/vec3zero)

quirkscan now also tags vec3_stack, ldrsh_game/ldrh_game, zero_hoist_game/_ours, bl_shared, pred_game/
branch_game, peel_ours, lit_early_regs (counts over the 9127 lined-up near-misses: 34, 15/42, 249/1066,
266, 119/267, 19, 60; bl_shared and zero_hoist_ours are noisy: idiom-7 NOPs and type errors fire them).
project.toml gains flag sets O0 and O1 (a "//@flags: O0" line).

| pattern | finding | rule / landed |
|---|---|---|
| 6. bounded strlen peeled | source form. "int i = 0; for (; i <= MAX; i++) { if (s[i] == 0) break; } if (i > MAX) i = 0;" gives the game's ldrb; cmp; beq; add; cmp; ble; b; cmp; ble; mov #0 at -O3. "while (s[i]) { if (++i > MAX) ... }" is what peels the first iteration (probe_specs/strnlen.py) | rule; 0x003B98B4 family left to workers (needs the 005DE9F4 header's vf2 without args) |
| 2. bl + pop {pc} for a tail call | a flag: -O0 objects do not tail call (and keep -O3-like register use); no -O3/-O2/-O1 source form found (sret struct, u8 narrowing, bool, __softfp return also stop it, but add code) | //@flags: O0: 1 of 16 (0x00439BE0) |
| 4. ldrsh vs ldrh | the halfword's type: quirkfix.half_sign (u16 for ldrh, s16 for ldrsh, typedef lines kept) | ldrh_game 4 of 42 match (1 new, DllField:0x000DB29C), 17 fewer diffs; ldrsh_game 0 of 15 (0x003787B0 also needs this-arg on the Ghidra vcall) |
| 1. Vec3 via stack temp (vstmia sp; ldm; stm) | NOT solved. The game's frame is a call's (push {r4,lr}, s0-s2 set as call args, no bl): an inline/ctor/ref-bound temp, a derived VEC3 : VEC3_, -O0..-O3, fpreg, Ospace and every 4.0/4.1/5.04 build all store direct. -O2 + a class with a ctor gives a stack temp but vstr x3 + ldm (not vstmia) | - |
| 5, 7, 8, 9 (zero hoist, shared bl, early pool load, predication) | O0/O1 tried on every tagged draft: 0 match; no single source form | - |
| 3. 64-bit regalloc (14) | not tried | - |

## g6t123: switches and jump tables (tools/g6/switchfix.py, probe_specs/sworder.py)

**How armcc 4.1 emits a switch (ARM, -O3 -Otime).** `cmp rX, #N; ldrlo pc, [pc, rX, lsl #2]; b DEFAULT`
then N words (`ldrls` with N-1). Never `addls pc, pc, rX, lsl #2`: 0 of 17700 game ARM functions. The
scheduler may put a push, a mov or a literal load between the cmp and the ldrlo (shapeclust marker `jt?`,
296 functions: the same tables). Tables only for >= 5 case LABELS (g6t74 rule); fewer is a cmp/beq chain.
- **Block order = source order of the label groups**, default included (default written first: its block
  comes right after the table; written last: after the last case). Value order plays no part. Ghidra prints
  the cases in value order: sort the groups by their table target (switchfix `sword`).
- **Identical tails are cross-jumped.** `case 2: r = t[4]; break;` and `case 4: r = t[4]; break;` give one
  block that both table entries point at; cases that each test a member and then call the same function
  share ONE bl (probe member_bl; the g6w225 0x2D0C shape: write the call in every case). Ghidra prints the
  shared block once and a `goto label` from the other case: write the tail again (`swgoto`). A goto from a
  nested switch's default into an outer case's `x = ...; break;` copies fine when the inner switch is
  followed by `break;` (0x0044353C).
- **Table values that go to the default were labels in the source** (empty, or stacked on `default:`);
  Ghidra drops them, but they count toward the 5 labels (a 2-case inner switch of 0x0044353C has a
  `cmp r1, #8` table). `swfill` lists them (and pads to 5 labels) on the default group, or as an empty
  `case k: break;` group when the default is the code after the switch.

**Drafts today (975 unmatched functions with a table).** Ghidra 688: 579 differ (315 with a goto), 148 do
not compile (126 with a goto). m2c 14 (no switch: m2c gets no table info, so it rarely drafts these;
quirk_pass now sees the switchfix variants through quirkfix). 185 have no draft.

**switchfix** (variants swgoto, sword, swfill, swboth, swall; wired into quirkfix.variants, so the
autoport flow pass and m2c quirk_pass judge them too). `--rescore` over every differ/error best draft with
a table or a goto: 1804 drafts, 2527 variants, 17 s to write + 21 s to judge (30 workers, 171 MB peak):
287 drafts closer by 2443 words (table functions: 153 drafts, 1715 words; goto-only drafts: 134, 728),
5 MATCH (3 landed: 0x0020A25C, 0x004DC110, DllField:0x00007D40; DllBackGround:0x1BAC and DllLiveCup:0x7C90
match but keep raw offsets, left in bestof for a tidy). Not handled: tails ending in a goto (never copied:
copies of copies), the 148 drafts that do not compile, Ghidra merging two calls of a `(...)` function
(0x0044353C: the draft, not the switch, is 58 words off).

## g6t128: register-allocation levers (tools/g6/regfix.py, probe_specs/regalloc.py, regalloc2.py)

Probed with armcc 4.1 -O3 -Otime (default flag set). What moves registers and what does NOT:
- **Incoming registers follow parameter POSITION, used or not.** `f(s32 u, s32 x, s32 y)` with u unused
  gives `mov r5, r1; mov r4, r2` where `f(s32 x, s32 y)` gives `mov r5, r0; mov r4, r1`. difftax
  `r1>r0,r2>r1` / `r1>r0` / `r2>r1` (game>ours, all upward) = a missing unused parameter before the first
  shifted one (`shiftI.K`). m2c names parameters by register (`arg1, arg2` = r1, r2) and drops unused ones:
  a gap in the argN numbers is that parameter (`argfill`, then `X()` -> `X(arg0)` where the callee takes r0).
  Only for extern "C" heads; a C++ head is fixed by its mangled name. 77 of 315 REG/SCHED drafts matched.
- **64-bit parameters take an even pair** (AAPCS): `f(s32 a, s64 b)` = a in r0, b in r2:r3, r1 skipped;
  `f(s64 b, s32 a)` = b in r0:r1, a in r2. An m2c `s64 arg2` after `arg0` leaves r1 empty: argfill adds no
  filler for the odd half. 64-bit results come back in r0:r1 (smull/umull r0, r1). The g6t117 regs64 rows
  (adc/sbc/umull, 14) are in the rescore set: 1 matched (DllField:0x0005579C, a missing leading parameter),
  2 closer (0x001F6730, DllField:0x0005D340); the rest move registers inside the body (permuter).
- **Two parameters swapped** (`swapI.J`) swaps their callee-saved copies: for a given body the saved
  register follows the position (2 live params: r0->r5, r1->r4; 3: r0->r6, r1->r4, r2->r5). difftax r0<>r1.
- **Right-to-left argument evaluation**: `f(g(x), h(x))` calls h first and keeps ITS result in r5; temps
  `a = g(x); b = h(x); f(a, b)` call g first. The temp order of call arguments is the body lever
  (cxxmut m_arg_temp / m_move): the first value computed that stays live across calls gets the next saved reg.
- **No effect** (identical code): declaration order of locals without initializers (`s32 a, b;` vs
  `s32 b, a;`), the order the body USES two parameters, a temp for a load (`s32 b = s->b; f(x, b)`),
  commutative operand order (`a + b` vs `b + a`, `c * (a + b)`), for vs while vs `++i`, a hoisted `i`,
  reusing a variable vs a new one, if/else into one result vs early return (only the tail is duplicated).
- **permute.py hook**: `--regmoves SIG` (default: the farm/difftax.tsv row) tries the regfix head edits on the
  base body first (operator regfix, like flagset), then sweeps `regfix.priority(SIG)` operators first
  (arg registers: m_arg_temp, m_arg_copy, m_move; callee-saved: m_move, m_copy_temp, m_arg_copy, m_inline_temp).

## g6t134: parameter counts as data (tools/g6/paramcount.py, config/g6/paramcount.json)

paramcount.py --write gives {"module:START": {count, slots, wide, member, src}} for 72950 functions: src matched (18456, the
head of the matched source or the demangled symbol: exact, includes unused parameters and 64-bit even-pair gaps), call
(31339: most common r0-r3 count written before the direct bl call sites, at least the callee's own reads) and use (23155: the
callee's reads, a lower bound). On the matched functions that have code evidence the use bound equals the true count in 67%,
is too high in 28% and misses an unused parameter in 4%: only src=matched is exact. C++ methods: of 21772 best drafts only 36
have a non-extern "C" head (regfix.py --cxx); the 2 REG ones are D1Ev destructors, so there is no method with a parameter-shift
signature and the class-header + symbols.d + caller edit has no input (not built).

## g6t140: loop layouts and if/else block order (tools/g6/loopfix.py, probe_specs/loops.py, joins.py)

- **Loops (armcc 4.1 -O3 -Otime).** `for (;c;)`, `while (c)` and `if (c) do {} while (c)` give the SAME code:
  rotated with a guard (`cmp; bCC past; HEAD: body; cmp; bCC HEAD`). `do {} while (c)` and
  `while (1) { body; if (!c) break; }` give the rotated loop without the guard. Only
  `for (;;) { if (!c) break; body }` (or a `goto` back to a top test) keeps the test at the top:
  `HEAD: cmp; bCC out; body; nop; b HEAD` (the nop is the join pad). A constant trip count (`i < 10`) drops
  the guard whatever the form. Pointer induction (`q < e; q++`) gives `blo/bhs` and `add q, #4`; count-down
  `i > 0; i--` gives `sub; cmp #0; bgt`. `continue` and an `if` around the body give the same code
  (`blne` for a lone call). `break` out of a search loop exits to after the loop; `return` inside puts the
  return block inline in the loop body.
- **if/else block order.** armcc branches (bCC) to the block where the condition is TRUE and lets the
  false block fall through, whatever the source order; the join's code (code after the if/else, or an
  identical tail of both arms) is laid after the arm written LAST in the source, and the other arm
  cross-jumps BACK into it (`nop; b` up). So `if (x == 39) {A} else {B} T` gives `beq A; B; T; A; b T`
  (the game's backward `b` into a shared tail) and `if (x != 39) {B} else {A} T` gives `beq A; B; b T; A; T`.
  Swapping the arms (negated condition) moves the tail: loopfix `ifswap`.
- **The fartriage 'loop' bucket was mostly not loops.** It counted backward branches: a tail call to an
  earlier function (a relocated `b`) and a jump back into a cross-jumped tail look like loops. Re-measured
  with reachability (loopfix --survey, farm/loopfix_survey.tsv) over its 2,804 compiling drafts: 1,191 have the
  game's exact loop shape (484 of the 11-20-word rows: they are regsched/other rows), 1,293 differ in
  cross-jumped tails (block order), 476 in real loops (count/kind; only 3 differ in kind alone).

## g6t146: shared tails (taildup / tailmerge) and the real-loop rows (tools/g6/loopfix.py, probe_specs/tails.py)

- loopfix variants added: taildup (the code after an if/else, to the end of its block, copied into both
  arms, so the join disappears: each arm ends in its own tail/return), tailmerge (identical trailing statements of
  both arms hoisted after the if/else into one shared exit, the reverse), dupswap (taildup + ifswap), per site
  taildupK/tailmergeK. Probe specs: tails.py.
- Measured on every differ/error draft (2,431 drafts with an if/else, 8,418 variants, 324 s with the 114 s bestof
  table load): 189 closer, 1 match, 1,738 words closer (taildup 113 drafts/599 words, tailmerge 22/807,
  dupswap 29/159, ifswap 17/122, looptop 7/40). The 4 matches this found were all blocked by landlint (ptr_to_int,
  M2C_FIELD left, raw_offset), none landed; they stay in bestof for the lint fixers.
- Real-loop rows: the survey's 'ours fewer' rows (762) are partly the drafter dropping a game retry loop: m2c
  emits do { *p = v; } while (0 != 0); for an ldrex/strex atomic (18 differ/error drafts), which cannot be
  written without an atomic intrinsic of the CTR-SDK layer; not cheap. 'ours more' (848) is mostly extra D
  (conditional backward) branches from ifs armcc did not fold, not unrolling: no -O3 unrolling of a
  small fixed count was seen in our drafts.
## g6t136: quirk scout round 3 (probe_specs zerohoist/nullcheck2/vec3byval; m2c_bake.static_word)

| pattern | finding | rule / tool |
|---|---|---|
| zero hoisted into a register (zero_hoist_game, 271 lined up) | NOT a codegen quirk: armcc -O3/-O2 always keeps a 0 stored across calls in a callee-saved register (every SAFE_DELETE form in probe_specs/zerohoist.py: plain, macro, template ref, pointer arg, delete). 81 of the 271 are a CRO literal-pool word whose FILE value is 0 and that the loader fills: a `far` \|static\| relocation (an address of code.bin) that m2c drafted as the literal 0 (`mov r1, #0` where the game has `ldr r1, =sub_X`). Of the rest, 109 are code.bin, 81 CRO without such a word (draft-level differences) | m2c_bake.static_word: `far` \|static\| -> sub_<v1.4> at a code.bin function start, else data_<v1.4> |
| POOL_VALUE: a pointer into the module's .data as a number | m2c's value namer names only words inside the ro segments; a `here` relocation into .data stays `0x22D90`. The judge reads `data_<Module>_<v1.4>` as the module's own address (DllTitle:0x1C38C: 4 words -> MATCH with both fixes) | static_word(here=True) when the value namer gives nothing; m2c_draft --where @FILE (g6t141) redrafts a list |
| redundant second null check (g6w236 0x003A77E0 NodePool::alloc) | source + flag: an inline helper that pops and returns with an EARLY `if (n == 0) return 0;` and the caller's own `if (!n) return 0;`, compiled -O2 (flag set O2 / fpregO2), keeps `cmp r4,#0; beq` twice. -O3 merges them; a helper of the form `if (n) {...} return n;` loses it at -O2 too (probe_specs/nullcheck2.py) | rule; NodePool::alloc gets the second check (53 of 66 words still differ: registers, block order) |
| Vec3 via stack temp | still NOT solved: a Vec3 passed BY VALUE to an inlined member or free function, a ctor temp bound to a by-value or const& parameter, and Make() by value all store direct (probe_specs/vec3byval.py, default + fpreg) | - |

## g6t157: quirk scout round 4 (tools/g6/quirkfix4.py)

| pattern | finding | rule / tool |
|---|---|---|
| OFFSET / IMM: our offset or add immediate is 2x/4x the game's (difftax OFFSET 111 + IMM 49 only-bucket rows; 'str r1, [r0], #0x38' vs #0xE0, 'add r0, r4, #8' vs #0x20) | NOT a codegen quirk: m2c types a register as a pointer only after it has emitted 'argN + 0x38' for an add (or the add its writeback pattern makes of a post-indexed str), so the draft adds a BYTE count to an 's32 **' and C++ scales it | quirkfix4.ptr_unscale divides the constant by the declared pointer's element size (params + locals, s16=2, s32/pointer=4, s64=8); judge keeps only closer. Full pool (20,995 differ rows): 711 edited, 5 match, 116 closer by 157 words, 19 s. 115 more reach 0 words but are refused as vtable hacks (m2c destructors that store the vtable by hand): they need a real class with a virtual dtor (ctorgen/fpdtors), list $G6_ROOT/g6t157/vtable_hack_zero.txt |

## g6t187: a 4-byte struct copied as ldrb / ldrh / ldrb (ctxpack flags it)

armcc turns any whole-struct assignment, by-value argument/return and local copy of an aligned 4-byte struct into ONE
ldr/str (u8[3] members, __packed and pack(1) give the same word copy; a 6-byte struct gets ldr + ldrh). The
byte/half/byte sequence is a copy written MEMBER BY MEMBER in the game's order: d->a = s->a; d->b = s->b; d->c = s->c;
with struct { u8 a; u8 c; u16 b; } gives ldrb [0]; strb; ldrh [2]; strh; ldrb [1]; strb; the order of the statements is the
order of the loads (a, c, b gives ldrb/ldrb/ldrh). A __packed struct { u8 a; u16 b; u8 c; } member-wise gives ldrb [0], ldrh [1], ldrb [3].
Probe: tools/g6/probe.py on a //== spec (whole / members / local_members variants).

## g6t189: callee-saved order levers (tools/g6/regfix2.py, probe_specs/regswap*.py)
armcc 4.1 gives callee-saved registers (r4, r5, ...) in an order fixed by the variables the front end creates, not by
the order the body uses them. Three plain edits create a new variable and so flip a pair (probes regswap.py..4):
- pcopy: "T p_c = p;" at the top, every read of p reads p_c (flips param vs call result, and the 2nd of two
  params; copying the first param of two moves nothing). The biggest lever: 1,619 of 11,252 drafts closer/matched.
- rcopy: "v_c = v;" right after the only assignment of a call result, later reads read v_c (flips result vs param).
- cond: "v = f(); if (v == K)" -> "if ((v = f()) == K)"; split is the reverse.
- No effect: init "v = 0" first, early load into a local, early return vs else, const, u32 vs s32, loop form
  (while/do/goto/post-increment), counter type u8/u16/s32, a copy of the counter: the loop counter keeps r4.
- Frame size (diffcluster 12/19): in 36 of 40 sampled rows the game frame is LARGER (0x30 vs 0x10): the draft names
  only the stack slots this function touches; stkgrow (regfix2 --stack) enlarges an address-taken local by the gap.

## g6t196: the NOP after a bl is armcc's, not armlink's (tools/g6/nopflags.py)

The "missing nop" / "extra nop" clusters (diffcluster3 ranks 51, 90; FAR MISSING:nop) are not a
linker effect and the judge places nothing: it compares the object's words. Evidence (Rev 2):
- E320F000 (v6K `nop`) is in our .o before any linking: `bl nr; nop; b f1` compiled at -O3 -Otime.
  In the game it keeps a branch 3 words after a bl (`bl; x; nop; bl`, `bl; nop; nop; b`), only after
  a join; the bl's address mod 16 is uniform (36,753 runs scanned), so no alignment/veneer padding.
- **-O2 never pads**: the same source at //@flags: O2 has no NOP. 0 of the 207 matched -O2 functions
  has one in the game; 351 matched -O3 ones do. A game function with a v6K NOP is -O3.
- armlink's only in-body edits stay idiom 7 (bl to a return-only function = E1A00000) and idiom 5
  (b to the next word = E1A00000), both already modelled; code.bin needs no veneers (< 32 MB) and a
  module calls out through import stubs (modelled).
DllField:0x00051CE8 was "nop; nop missing" at //@flags: O2 and MATCHES with the line removed.
The judge prints a NOTE (match.py padding_note, a hint only) when the flags contradict the NOPs;
`python3 -I tools/g6/nopflags.py` flips the flags line of best drafts the evidence points at
(O2 drafts of padded game functions up, O3 drafts with a nop the game lacks down) and offers the
better ones to bestof.
Run (g6t196, 22,521 differ/error best drafts): default selection 496 variants, 78 better, 0 matches;
--all 14,144 variants in 40 s (32 workers, 145 MB): down 1,490 better / 79 matches / 14,185 words,
up 12 better / 78 words (most O2 drafts were tuned to -O2 elsewhere: 179 worse); 1,443 kept in bestof.
So -O2 is not rare in the game: try it on any NOP-free function. Judge scoring unchanged (oracle A/B
19,803 + 19,797 rows match before and after). A draft may hold several //! markers: judge the row's
own (nopflags does; cl_g6t179/194, farfix, loopfix and 6 more take the first one).

## g6t266: __softfp callee scan (tools/g6/softfpscan.py, tools/g6/softfpfix.py)
__softfp is a no-op macro on the host (include/types.h; armcc has it as a keyword). softfpscan.py lists the callees
whose direct call sites put a float in r0-r3 / at [sp] (and none in s0-s3): 109 (config/g6/softfp_callees.tsv, 47 in CROs,
15 more are mixed and skipped, 9 s, one pass over scope.tsv). quirkfix's softfp edit marks a draft's typed declaration or
definition of such a callee. Result: 2 drafts have a float-typed decl, 0 better; the other drafts declare (...) or ints,
so the rule mostly helps hand work: grep the tsv for a callee before a give-up on floats on the stack.

## g6t295: separate vmul + vadd vs fused vmla (tools/g6/fmasplit.py, probe_specs/vmla.py)

armcc 4.1 (fpmode=fast, -O3) fuses a float multiply into vmla/vmls only inside ONE expression:
"o = a - b * s;" -> vmls (an inline helper "a - mulf(b, s)" too); "f32 t = b * s; o = a - t;" -> vmul + vsub, even
when t is used once; "x*x + y*y + z*z" -> vmul, vmla, vmla, three named products -> vmul x3, vadd x2. All
temporaries first ("f32 t0 = ..; t1 = ..; t2 = ..;" then the three statements) gives the game's batched "vmul x3;
vsub x3" (an inlined Vec3 scale-then-subtract helper); one temp per statement interleaves them. fmasplit is a
quirkfix variant source: split (all products of a sum into locals), group (batched), per-site sN, first/last
(sites - game's fused count), uN (fold an earlier split back), merge (a once-read product local folded back). The
game's vmul/vmla counts gate it. 4 rounds over every bestof VFP draft (514-607 drafts, 1.5-2.8k variants, 35-81 s
each, 141 MB): 90 drafts closer by 294 words (red 70/249, orange 20/45), 0 matches: the float order is rarely the
last diff (the Vec3 vldmia/vstmia layout and call/type diffs remain).

## g6t304: float block loads/stores, Vec3 by value, vpush d8 (tools/g6/vldmfirst.py, probe_specs/vldmfirst.py)
Default set, probed: member-wise float copies give vldmia/vstmia only when every load comes before any use or
store ("f32 a = s->x, b = s->y, c = s->z; d->x = a; ..."); interleaved "d->x = s->x; ..." is vldr/vstr each; order
inside the batch does not matter; "d = a * k" after the loads keeps vldmia {s1-s3} and stores vstmia {s1,s2}; vstr.
A Vec3/Vec2 passed BY VALUE from memory is "vldmia rX, {s0-s2}" before the bl (hardfp HFA; by const& it is the
address); a Vec3/Vec2 RETURNED by value comes back in s0-s2 and is stored with vstmia (no hidden pointer up to 4
floats); a whole-struct local live across a call stays in core registers (ldm/stm, push r5-r8), member-wise float
locals live across a call go to s16+ with vpush {d8, d9}; a float literal or field used after a call: vpush {d8}.
NOT reproduced (151 game functions, 106 of them 3 floats): the stack temp "push {r4,lr}; sub sp; mov r0, sp;
vstmia r0, {s0-s2}; ldm r0; stm" with no call (code.bin 0x0039B594 = Set(Vec3 p) { m_e8 = p; }, DllSkyTrip 0xD08):
by value / const& / identity callees / user copy-ctor or dtor classes / union / f32[3] / memcpy, every flag set.
vldmfirst levers (ld loads first, st stores last, in fold back, wd third word typed u32 -> f32) over every bestof
VFP draft: round 1 587 drafts, 964 variants, 46 closer by 250 words (red 29/162, orange 16/85, yellow 1/3), 44 s;
round 2 (with wd) 590 drafts, 1015 variants, 8 closer by 60 words, 87 s; 0 matches (DllTownmap 0x17E8: 2 register words).

## g6t319: the Vec3 stack temp is a linker-inlined out-of-line constructor (include/Vec3.h Vec3Init)
SOLVED: "push {r4, lr}; sub sp, #0x10; mov r4, r0; mov r0, sp; vstmia r0, {s0-s2}; ldm r0 ...; stm" with no
call (code.bin 0x0039B594, DllField 0x37A78/0x7E1E0, DllUSSecretBase 0xEE9C; ~114 game functions have the
vstmia-to-sp start) is "m = Vec3Init(x, y, z)" whose constructor is OUT OF LINE: armcc emits "mov r0, sp; bl
Vec3Init::Vec3Init" (this in r0, floats in s0-s2; the ctor returns this, so the copy reads from r0 with core
registers), and armlink inlines the ctor's one instruction "vstmia r0, {s0-s2}" and drops it. Probed: with the
ctor inline (header, __forceinline, defined after use) every form stores direct; --no_inline gives the game's
code with the bl. match.link_inlinable now accepts cp10 (single-precision VFP) one-instruction callees (no bl
of either game goes to one; linkinline.py: 2584 one-instruction functions, 0 called); the ctor body is
src/<program>/removed/Vec3Init.cpp (//!removed _ZN8Vec3InitC1Efff, copy it into each program that uses it).
Not closed: DllSkyTrip 0xD08 (copy "ldm {r1-r3}; stm {r1,r2}; str r3": d=6, another destination type).
g6t327: tools/g6/vec3init.py (quirk chain) scans the sites (raw words, mov/add r0, sp up to 6 words above the vstmia:
109 functions / 184 copy sites, 1 s) and rewrites a draft's three word stores K, K+4, K+8 (values = the game's s0-s2
constants or the draft's own float locals) into "D = Vec3Init(x, y, z);" in the draft's own units; meaning.py reads
Vec3Init as those three stores. Other shapes of the same ctor (no copy): "mov r1, r0; bl" = f(a, Vec3Init(..)) by
const Vec3& (274 sites), "bl" with r0 = the temp (166), "vldmia r0, {s0-s2}; bl" = by value (2). vfparg (g6t303,
"push {r0..}; vpush {d0, d1}", 35 functions) is a Vec3 BY-VALUE PARAMETER whose address is taken (probed:
void f(int a, Vec3 v) { use(&v); }), not Vec3Init. code.bin 0x00113548 passes Vec3Init(0,0,0) by reference to
0x0012C4B8, which copies it with core-register words (typed Unk_Vec3FrameKey for now).

## g6t762: which value gets which register (tools/g6/regrule.py, regsplit.py, vthis.py)

Grids with the real compiler (g(0) first so the parameters live across a call) and 6.7k matched rows:
- **Saved registers go out lowest first in the allocator's colouring order.** The value with the most clashes /
  loop-weighted references is coloured first and takes r4. "regrule.py --eval": "most weighted references first"
  alone = 59% of the saved registers of 300 held-out matched functions, the pairwise model 62-66%.
- **Reference kinds weigh differently** (corrects g6t128 "commutative operand order: no effect", which holds only when
  the two values do not tie): a plain copy into an argument register counts nothing; the second operand of an
  operation outweighs the first ("return a - b;" gives b = r4, "return b - a;" gives a = r4; same for + * & < with
  two parameters); two uses beat one; a value stored, loaded through or compared sits between.
- **Ties follow virtual-register creation**, not use order: parameters a,b,c,d that tie come out b,c,d,a (r4,r5,r6,r7);
  locals set from calls come out in creation order; the number of unrelated temporaries changes nothing.
- **Three stores to adjacent words** ("q[0]=a; q[1]=b; q[2]=c;") take ascending registers so one STM comes out.
- **A copy splits a virtual register**: "T self = param;" with only the late reads on the copy leaves the code
  unchanged but flips r4/r5 (0x001F6AD4). A copy that moves every read (m_arg_copy) does nothing. See regsplit.py.
- **Scratch values take the lowest free of r0-r3, r12.** Game "ldr r1,[r0]; ldr r1,[r1,#k]; blx r1" against a draft's
  "ldr r0,[r0]; ldr r0,[r0,#k]; blx r0" = the draft's virtual call lacks its object argument (411 of 496 such sites
  have r1 in the game, 72 r2 = one more argument, 9 r3). See vthis.py.
- **Code equal up to register names has the same clash graph**: nothing read from the listing separates such a draft
  from the game. Edit what the listing does not show: the number and creation order of the virtual registers.
- Metric: words are positional and aligned is register-free, so a register fix in a function that is one instruction
  off moves neither. "regrule.py --closer MODULE --wheres FILE" counts the register-only differing pairs instead.

## g6t785: what in the source moves colouring and instruction order (tools/g6/schedstep.py, argorder.py)
Measured, not guessed: every single cxxmut step on 1,000 matched functions (20.5k variants, three samples), the
variant's listing against the game's: 76% of compiled steps change nothing; "reg" = only register names differ,
"order" = the same lines in another order.
- **Temporaries are the lever.** A temp written back into its use: 28-46% reg, 8-22% order. A call argument named
  before the call: 14-17% reg, 9-15% order (a typed load argument: 16% order). A copy of a value / parameter into a
  new local: 12-21% reg, 1-8% order.
- **Statement order** is second: a move past an independent statement gives 5-15% order, under 6% reg; on real
  word-equal rows it won 0 of 187 candidates (the drafts already follow the game's statement order, g6t435).
- **Not levers**: declaration order (0-1.7% reg, 0-0.3% order), splitting/merging a declaration and its first write
  (under 2.5%), swapping commutative operands (0.3-1% reg, 0 order). Integer types of locals and casts never give
  a pure reorder: 52-63% of them change the instructions (sxth/uxth/and) instead.
- **Constant call arguments** (grids tmp/g6t785/x1.py x2.py): literals are materialised last parameter first whatever
  their register class ("f(x, 3, 1)" -> mov r2,#1; mov r1,#3; "f(x, 0, 1.0f)" -> vldr s0; mov r1,#0), through
  by-value inline wrappers, default arguments, enums and static consts alike. A constant in a named local (or an
  inline wrapper taking const references / copying its parameters) comes first, in declaration order:
  "int a = 3; f(x, a, 1)" -> mov r1,#3; mov r2,#1. So ascending constant moves in the game = named constants or a
  reference wrapper; an integer constant before a vldr = the float parameter stands before it in the callee.
  argorder.py writes both directions and the float-parameter swap (2 matches on the first 2 rows, 27% of 205 rows
  with a differing site better, about 2 words each).
- **Loads named in declaration order are loaded in that order**; written inline in the call they are scheduled by
  the compiler (LDM): "int x = p->a[1]; int y = p->a[2]; int z = p->a[3]; f(x, y, z)" is not "f(p->a[1], ..)".
- Stores of constants to independent members are reordered by the compiler and take r3, r2, r1 in statement order
  ("p->q->e = 5; p->b = 1;" -> mov r2,#5; mov r1,#1) for literals, named constants and by-value inline setters alike.
- **A constant behind a const reference is a virtual register of its own and is coloured first**: an inlined setter
  taking "const T &", or in a draft "T const &c = 5; p->q->e = c;", gives mov r1,#5; mov r2,#1 (x4.py t5/t6, x5.py
  u1-u4; DllPssPlaySelect:0x00000340 matched). Found by mining the matched corpus for the game's register-exact
  window (tmp/g6t785/mine.py: 1 matched function had it). No braces around the pair: a block ends the temporary's
  life and the store is scheduled alone. For loads and call results the reference form equals a plain named temp.
  argorder.py cref.* writes it; on 377 word-equal rows 9 better, 1 match: most constant stores are not the cause.
- **Arguments evaluated into temps left to right come out in parameter order** (what an inlined callee leaves):
  "f((T *)(p->c + 0xa4), p->b4, p->b10)" inline loads r2 before r1; with all three named in order the game's
  ldrb r1; ldrb r2 appears, naming only the two byte loads does not (0x00289F30). schedstep.py argt .asc names
  every argument whose type the text gives (17 better of 412 candidates, 4 matches on 375 word-equal rows).
- **A store whose value needs a narrowing step is scheduled after an adjacent independent store that needs none**
  (x7.py): "p->fc = K; p->fd = c;" keeps source order for (u8, u8) and (u32, u32) and swaps for (u32 or int or s8, u8).
  The casts in the draft do not matter (0 of 106 cast edits helped); the width of the stored parameter does
  (DllBattle:0x00057564 matched by widening the 1-byte parameter). storecast.py; 0 better of 9 on 367 rows: rare.
- Open: "vmov r1; vmov r0; orr r0, r1, r0, lsl #8" for a | (b << 8) (DllField:0x0008BBE4, x3.py o1-o5).
- The search is closed for one step (held-out: 81% of reg and 88% of order starts recovered) and weak on real rows
  (12% of 194 better, 10 matches): real word-equal rows are several steps or outside this step space.

## g6t791: the word-equal rows with other instructions are mostly wrong ADDRESSES, not integer types (ptrscale.py, entryadj.py)
Census of the 7,437 differ rows with the game's word count that are neither register-only nor a reorder (94.5k
aligned; game line paired with ours inside every diff block, tmp/g6t791/classify.py, 1 s on cached lines):
- **ldrsb; cmp #0; beq/bne** (g6t2796, g6t2664): armcc loads a byte that is only tested == 0 / != 0 by ldrb, also an s8, a getter,
  a bool or a bitfield. (v < 0 || v > 0) keeps ldrsb (move "signzero", widthmoves.py).
- **Last test of a dispatch** (g6t2796): "beq case; b end" = if / else if, "bne end; b case" = switch without default code (move
  "swfield"). In a switch, two cases that share their last store while another case has its own: case 3: case 4: *p = k == 3 ? a() : b();
  Locals declared inside the case that uses them can bring back an ldrd at the function's start (0x003DC97C).
- Integer width/sign is small: load sign (ldrb/ldrsb, ldrh/ldrsh) 165 lines in 138 rows, load width 618 / 480,
  store width 280 / 228, extension present or not (uxth/sxtb/and #0xff against mov) 493 / 429, signed against
  unsigned condition 225 / 159, asr/lsr 16 / 9, mul forms 49 / 32: about 1.9k of 94k aligned lines. The blind
  scouts (signflip, width, uchar, typetrial) already took what one flip gives; the rest sit in rows with other causes.
- Constants are large: 4,877 same-opcode lines differ only in an immediate, 3,787 in a load/store offset. Of these
  ours = game x 4 / x 2 / lsl +2 in ~1,250 lines: **m2c's unscaled pointer addition**. m2c types a pointer late,
  so "arg0 + 0x24", "&data_X + 0x58", "&data_X + (i * 4)", "p += 2" are byte offsets in its mind while the operand
  was declared s32 * / T ** / u16 * afterwards and armcc scales them: add r0, r0, #0x160 for the game's #0x58,
  str r, [r], #0x90 for #0x24, lsl #4 for lsl #2. The fix is the byte form "(T)((u8 *)(B) + K)" at the sites whose
  byte constant the game has (ptrscale.py psall / psany / ps<k>; 3,249 differ rows have such a site, all origins
  that descend from an m2c draft). m2c_draft.py's quirk pass now judges psall / psany next to every differing draft.
- **A lost entry adjustment**: the game starts with "sub rX, r0, #N" (a secondary-base thunk emitted as a body
  copy, thisadj.py; a list node; a member sub-object), the draft transferred from the primary twin has "mov rX, r0":
  one word off, every field N too high. 227 differ rows. entryadj.py ta puts "P = (T)((u8 *)(P) - N);" first; tar
  also re-bases the accesses the game still does through the raw argument register (ldr r0, [r0, #0x10] after
  sub r1, r0, #0x78 is field 0x88 of the whole object: armcc folds (P - N) + K back onto the live argument;
  DllPoke3Select:0x000048FC matched). thisadj.py's static_cast form is the typed landing once the class is known.
- **The guard of a counted loop** (loopguard.py): the game has "cmp n, #0; bls / ble past" where ours has "beq"
  (316 lines in 270 word-equal rows for bls, 56 / 53 for ble, 105 / 85 for the inverted bhi/bgt against bne). armcc
  rotates "for (i = 0; i < n; i++)" / "while (i < n)" itself and keeps the ORDERED compare of the guard; m2c and
  Ghidra print the rotated loop with a guard they simplified ("if (n != 0) { do {..} while (i < n); }",
  "if ((u32) n > 0U)"), which the front end folds to beq. Written back as "i = 0; while (i < n) { .. }" the guard
  is the game's (0x0034B038 bxls: 1 word -> match; the explicit "if (i < n) do" spelling still gives bxeq there,
  though it is enough on 0x0011F318). m2c's goto loops ("loop_1: ..; if (n <= i) { return X; } goto loop_1;") take
  the same while form, with the operands in the exit test's order: "while (n > i)" compiles to cmp n, i; bgt, which
  is what the game has when m2c printed "n <= i" (0x00360230, DllUSSecretBase:0x00010380: 1 word -> 0).
- Seen, not fixed here: Thumb "movs r0, r1" against "mov r0, r1" (175 lines, thumb-runtime scope): the low-register
  MOV without flags needs ARMv6, those objects were built for an older --cpu. Search loops m2c unrolled into two
  goto loops (0x0010E0A0) keep their beq guard: 113 sites, no simple while form.

## g6t846: outside armcc 4.1 b1049 rules (albw-decomp-ai LESSONS, Solstice CONTRIBUTING) checked against ORAS
Probe spec tools/g6/probe_specs/armccimport_g6t846.py (probe.py --sets default,O2 --dis); samples are 300 near work
rows (diffs <= max(4, words/4), stratified by module, no //@flags line) judged with flagprobe or bucketrun.
- **Flags.** Our [compiler] line already is Solstice's full set. `--apcs=/fpic` is not in the game: `add rX, pc, rX`
  occurs 27 times in code.bin and 0 times in all 145 CROs (66,157 pc-relative loads); fpic also forbids tail calls,
  which the game has everywhere. Ablations on the sample: without --signed_chars 1 better / 297 same / 2 worse
  (1 word); without --data_reorder 300 same; fpreg 6 better (25 words) and O2 2 better (8 words) of 199 are the
  existing sets, which sweep_flagprobe already runs over every draft. No new flag set.
- **Null guard returning a constant**: `if (!p) return K; return p->f();` is cmp r0, #0; ldreq r0, =K; beq to the
  final bx lr. `if (!p) p = &obj;` before the same call has the ldreq but no beq (both paths share the dispatch).
  The beq tells the two apart. In code.bin this shape only opens SDK functions (21, 0 game scope).
- **A guarded parameter copied into a local**: `S *q = p; if (!q) return 0; g(); ...` at -O3 pushes first and tests
  with movs r4, r0; beq. The plain parameter gives cmp r0, #0; bxeq lr; push. At -O2 both give the plain form.
  regfix2 pcopy is this edit. On the 36 game-scope differ rows that open push; movs rN, r0; beq it gave 3 better
  rows (6 words), all refused on aligned.
- **Stack slots**: locals of the same size get frame slots in declaration order, first declared at the lowest
  address (decl_ab / decl_ba). Locals of different sizes are sorted by size (stkslot_g6t464: abc and cba give the
  same frame). Ghidra already prints its Stack_ locals in offset order. A re-sort of the address-taken Stack_/spNN
  declarations by name offset (2,187 work drafts have one) gave 2 better of 326 candidates on a 300-draft sample,
  so it was dropped.
- **Writeback**: `*p++ = a; *p++ = b; return p;` is stm r0!, {r1, r2}. Without the later use of p it is a plain stm.
  An ldm/stm ! in the game means the source uses the advanced pointer again.
- **A constant used across a call** stays in a callee-saved register at both -O2 and -O3 here (const_across_call).
  albw's "-O3 rematerialises" did not reproduce.
- **Named local vs reused local**: two named S locals get two frame slots (sub sp, #0x1c). One local reused gets
  one slot (#0xc), and the second fill's stores pair differently. When the game's frame is larger, look for a
  second named object before blaming the struct size.
- Not taken: albw's dead `if (n) return;` that pins a register is code with no meaning, added to steer the
  allocator. We treat it as a hack. `weak` callees to stop tail calls are a hack in Solstice's list too.

## g6t849: the allocator's own trace (tools/g6/ratrace.py, regtrace.py)
- These tools read the allocator's trace from a separate analysis setup that is not part of this repository. Drafts are
  built and judged by the unmodified compiler only (ratrace.py check guards its hash).
- What the trace shows (regtrace.py explain WHERE): nodes 0-15 are r0-r15, 198 and up are virtual registers numbered in
  creation order (parameters first, then locals as declared). Values that live across a call clash with r0-r3, r12, lr
  and take the LOWEST free register from r4 up, in colouring order. Colouring order is the reverse of the simplify
  order, so it is NOT simply "most used first": a node with fewer Refs is often coloured before one with more.
  Short temporaries are coloured last ("opportunistic") and usually land on r0-r3 or reuse a freed r4-r11.
- Register-only rows (734 of 1,102 aligned-0 work rows) by traced cause: scratch 51% (only r0-r3/r12 differ: a
  temporary's order or a copy preference), refs 25% (the node holding the wanted register has other Refs), tie 4%
  (same Refs: creation order decides), no unique trace 19%.
- Rewrites that flip colours, verified with the real compiler: a local alias of a parameter (T p_l = p; the body
  reads p_l) renumbers that value after the others: 36 of 49 improved rows; a second local taking over a local after
  its first assignment (9); declaration order of the top block (3, tie rows only). Fix rate by class: tie 33%,
  refs 12%, scratch 4%. An alias is honest source (the game's code often copies a parameter into a local), but drop
  it again when a later edit matches without it.

## g6t920: which source orders give which instruction orders (tools/g6/scout_g6t920_gsched.py, gschedfull.py)
Micro grids on the real compiler (armcc 4.1 b1049 -O3 -Otime; $G6_ROOT/tmp/g6t920/t1.cpp, t2.cpp) and a 300-row
sample of the 4,713 work-scope rows with >= 4 sched units (farclass):
- Two loads under one binary operator or comparison come out LEFT operand first, and the left one is the first cmp
  operand: 'a->x == b->y' is ldr a; ldr b; cmp a, b, the flipped source gives ldr b; ldr a; cmp b, a. Only an operand
  swap at the use changes it (gsched oswap; cxxmut flip / commute never fire on M2C_FIELD(..) or cast loads).
- A load named as a single-use local before the statement is forwarded to its use and is issued AFTER the other
  operand's load ('int t = b->y; return a->x ^ t;' -> ldr a; ldr b): naming a temp defers a load, it never hoists
  it. Declaration order of two such temps changes nothing (x then y = y then x = no temps).
- A load is pinned only against an 'if' (named before it: issued before the compare + branch; after it: after), a
  call, or a store to another object (load;store pairs keep statement order).
- Independent stores to ONE object are sorted by the compiler: 'a->fc = v; a->f0 = 0; a->f10 = 1; a->f4 = 0;'
  compiles byte-identical to the ascending order (byte and short stores too; adjacent words fuse to stm). Moving store
  statements is never the fix: look at the values' loads or the object type instead.
- Call arguments that are plain loads are loaded last parameter first (r3, r2, r1, r0); constants come after the
  loads, also last first; a named first argument moves only that load to the front (ip scratch).
- Guided search result: order steps picked at the sites the game's moved lines name (their immediates = field
  offsets): 14 of 300 rows better with all operators (41 words, 38 aligned), 7 kept by bestof in the lean set. One
  order step is rarely the whole distance; expect 0.03-0.13 aligned a row.

## g6t2517: constants, slots and predicated values near a match (tools/g6/nearvalues.py, moves of structsearch.py)
- **r = K; if (C) r = E;** gives mov r, #K before or beside the compare; **if (C) r = E; else r = K;** and **C ? E : K** give movhs / movne r, #K.
- **Slots**: larger objects lie lower, objects of one size lie in declaration order (scope does not matter): swap two declarations.
- **An int constant held in a local** gives the same code as the literal in the small cases tried; a known 0 (return r after r == 0) does not.
- **u8 *b = p + C; b[i * n + K]** keeps the separate add of C; the sum in one expression, or p + i * n + C, folds C into the offset.
- **stm of constants**: a pointer parameter of an inline function gives add + stm, a local pointer gives single stores.
- **Not reproduced**: cmp; ldrne; beq; bl (13 source forms, default flags): they give ldrne; blne or beq; ldr; bl.
- **Do not**: put the number of the game into a statement, or widen a u8 / s16 whose address is passed on, to win points. Both passed the
  meaning guard of the search and changed what the draft computes.

## g6t2577: forms from hand reports, each with the aligned (or word) change of its pair
- **if (m == 2) {loop} else if (!call) {..}** gave the game's block order; **if (m != 2)** first did not (words 246 -> 218).
- **__forceinline square-sum** with an inner p[x] and p += stride: aligned 133 -> 112.
- **Decoding one index into two** with assignments in every if/else arm from two source locals, not adjusting them in place: 159 -> 138.
- **Float clamps as vcmpe + predicated vmov**: a __forceinline ClampF(v, lo, hi); open if/else gave integer compares (75 -> 51).
- **Vec3 temporaries** declared at case scope, not per block: aligned 83 -> 77; member statements beat an inline AddVec returning Vec3 (92 -> 83).
- **Declaration order of a local array against another aggregate** moves the frame: aligned 83 -> 69.
- **A container's members stored elements, end, size, allocator** (allocator last): aligned 65 -> 35.
- **A row that stores vptrs and returns r0** is a constructor: a real ctor with typed members, not stored vtables (76 -> 45).
- **A test of -1 that armcc jump-threads away**: move the if/switch into a __forceinline that takes the value (aligned 96 -> 65).
- **Vtable loaded after the argument**: put the argument in a local first, then e->vf(t, name) (aligned 18 -> 6).

## g6t2799: forms from g6t2749-2792 (landing, family, signature and tool agents)
- **Two similar case blocks** may declare their two records in opposite order (src,dst / dst,src); that alone made armcc merge the two calls and ended "calls 2 > 0" (004A4AE0 191 -> 47). Read each case's sp offsets.
- **State-machine loaders**: repeated load/build/release steps are static __forceinline helpers with reference parameters (0049DA2C 188 -> 46). Loop constants passed as parameters of the helper holding new[] + loop load before the call.
- **Scene node factory**: new T(heap, res, arg); Initialize; parent->AttachChild(node) (node array at +0x14).
- **Outgoing stack-arg words** are overlaid by locals; an inline helper around a local record moves it down to the game offset. **Spill slots** are coloured like registers: operand order in a sum moves them; parameter order, local order, else/switch and pointer/reference do not.
- **By-value struct in a __forceinline** can cost words (KgPoint16: aligned 56 -> 80); const reference parameters restore it.
- **Unused local holding a load order**: use it (float k = 0.3f; if (c) v = k;) and the HACK mark goes away.
- **An arc-cosine clamp** as a __forceinline with early returns: three twins 37-39 -> 16-17.
- **ldr r1,=0x30000000 for a mov-able constant** is an absolute trace-string symbol (DllQuery_TraceStr000).
- **Number parsers**: declaration order value, min, max, found, minLimit, maxLimit and value = .. before ++it; u64: value *= radix; const U scaled = value; if (max - digit < value) return false; value = scaled + digit (0056B000, fpreg).
- **A copy helper __ARM_common_memcpy4_8** is armcc's own, emitted for assigning an 8-byte struct of alignment 1 or 2: not a source row. A struct of 3 halfwords: element copies, not memcpy or a packed copy (that spills self).
- **By-value load of an align-1/2 struct** (T a = p->m) can look like a call in the callee list (four u16, DllUSSecretBase).
- **Frequent globals**: one u64 store gives strd; a callee with a u64 in r2:r3 has no r1 argument.
- Not found (leave): dead ldrb kept before mov (003AA098), uxth after clz (DllKawaigari:2203C), shared tail kept in a middle case (cross-jump), vldr/vstr for float members of a typed copy, locals inside the outgoing argument area.
- Tools, open when folded: match.py name regex can hang on long __rw names; (-g changes no code, checked on 800 drafts); gamemeaning lets ties pass against a kept draft that no longer compiles; a callee declared as a new C1 symbol or globals in a module's .bss can read NOT JUDGED / unequal; fm_show name-differs crash with several rows.

## g6t2821: forms from g6t2793-2813
- **Argument move order** (add r2; mov r0; mov r1): an inline with u32 *const & parameters. **Virtual base + 8**: put the vbase pointer in a local u8 *b, pass b + 8. **Pool word order**: data_X[1] instead of the symbol at X + 4, the constant passed through a const int & inline.
- **push {r4,r5} on a forwarding virtual call**: the function takes and passes on r2,r3 too. **mov r1,sp; mov r2,#n**: copy(dst, (load(buf), buf), n) with the comma.
- **uxthhi in a binary search on u16 bounds**: s32 lo/hi, three-way if with the < arm first. **ldrgt, not ldrbgt**: a while/for loop reading o = arr[i] before the compare.
- **do { m = 0; .. } while (m)** jump-threaded where the game reloads the flag: the member is bool. **Two floats read from the stack**: a struct that is no VFP homogeneous aggregate (union member).
- **subs; cmp r0,#0**: s64 d = (s64)a - b; if ((s32)d >= 0). **Single loop instead of an if pair**: for (i < 2) if (mode == i || mode == 2) f(a[i]) with a local pointer to the global.
- **ldrne/vldrne where the game branches**: typed member struct returning f32 does this; open. **A long state machine**: one inline next-state step (m = (m + 1) % n, flags, step = 0) also gives the constant-propagated smlal forms.
- Not found: command records of an inline helper sharing one stack slot; 0xFFFF compare split (sub #0xff00; subs #0xff); mul+add where armcc forms mla; mov r1,sp before mvn r3; vstr before vstmia; a u64 by one strd out of a real ctor.
- Screening stored drafts in one armcc batch per row plus aligned.distance is far cheaper than bestof.judge per draft; judge both games only for winners.
- Tools, open when folded: a kept goto draft rewrite is skipped when a comment follows { (gototidy); a new dtor/ctor symbol can resolve by regex to a wrong address (add it in config symbols.d); a //@flags set missing from project.toml stops the whole batch; a BEHAVE change from partial to unequal on a kept offer needs a look; local auto placement can move a plain script or refuse once (name the machine).
- Scripts: ProcessPoolExecutor needs a fork context when the script comes from stdin; never name a scratch script after a standard module (copy.py).

## g6t2837: forms from g6t2813-2826 (nearly finished rows; counts in LANDING_NEARLY.md)
- **SceneNode::Accept shape** (add r0,r5,#0x10; ldrd of begin/end; b to the test; ldrne in the test): a child range plus a functor by const ref,
  loop for (Node *n; n = At(it, end), it != end; ++it). At() returns an uninitialised local at the end; the loop is not rotated at -O3 -Otime
  (nw::gfx::AcceptChildren). A guarded do-while on raw offsets stays at 1-2. A variant with ldrne at the latch only came near with -Ospace.
- **Indexed u16 pair** ((u16*)p)[i*4] -> array of struct {u16 id; u16 x;} (add ip; ldrh [ip]). **index / 8**: s32 byte = i / 8; s32 bit = i % 8.
- **Int struct built from helper parameters** (mov r2,r1; mov r3,r1; stm): __forceinline Set(o, x, y, z) { T t = {x,y,z}; *o = t; }.
- **ctor-like zeroing before the test**: the stores in the outer function, the test in a static __forceinline Setup(self, data).
- **Self-relative offsets** (ldr r1,[r0,#8]!; addne): CurveOffsetPtr<u8>(self->m_8) (code_CurveAnim.h).
- **Typed records, one inline Set per level** (table.SetEntry -> row.SetEntry) for the add chain of a nested index.
- **Copy helper returning the end** (add r0,r0,r5): dst = Copy(self, dst), Copy returns dst + (size & ~3).
- **Bit test** (ands r0,r0,r2,lsl r1): u32 v = ..; return (v & (1 << i)) ? 1 : 0;. **Pointer result** (add r0,#4 last): return the pointer, not a bool.
- **switch for state chains** (moveq for states 0..3, fall-through into return): case 3: if (!f()) break; ++; case 4: return 2;. tst r1,#1; cmpne r1,#0: the && form in a fall-through case.
- **Constructor constants**: check the bits (0.19999999f is not 0.2f). A second vtable offset one word off shows a header slot too many.
- Screening: compile the variants with match.compile_source and print the asm per file; this finds a loop form far faster than hand_judge rounds.
- Scripts: no file named like a standard module (copy.py, dis.py); ProcessPoolExecutor from stdin needs mp_context=get_context("fork").
- Guard and tools, open when folded: distance 0 from the game on every kind does not prove equal meaning; a compile error alone does not prove a kept draft broken (a shared header breaks both); a //@flags set missing from project.toml stops a whole batch; hand_judge --offer refuses new headers until they are merged.

## g6t2858: forms from g6t2827-2846 (open kinds solved: see LANDING_NEARLY.md)
- **Cold assert block** (beq end; .. b back): while (key == 0 || key == 1) { assert(); break; }. **Loop bne to i++ at the end**: assert then break inside the loop.
- **sub r4,r1,#0x20; ldrh [r4,#4]** (header before a block): const Header &h = ((const Header*)p)[-1]; h.m_4.
- **ldm sp where ours ldm r0**: Vec3 v; v.Set(..); then copy (not v = Vec3Init(..)). **Stack object with zeroing and a 0x64 copy**: inside one __forceinline, fields zeroed x, y, z, w.
- **strb of an mvn register**: the byte member is s8 = -1. **ptmf constant** (ldr, ldr, str!, str!): copy it through a local, then assign.
- **Pointer-to-member list search**: for (;;) in a __forceinline Find(cmd, g) reading cmd->m_00 each time, out reference bound first.
- **sxth/uxth**: the callee parameter is s16, the local s32. **and r1,r0,#0xff before a call**: callee return u32 and next parameter u8.
- **Chunk walk**: keep a u32 *c header pointer beside u8 *p, size = c[1] + 0x10; a one-case switch gives subs.
- **bic/orr with lsl pairs**: bit fields, the kind set by a static __forceinline SetKind(head, flag). **vcvt u32**: (f32)(u32)x.
- **Hand __aeabi_vec_ctor call** (arguments out of order, wrong frame): class Hit { Hit(); }; in an array member. Never call the helper by hand.
- **table[i] then +8**: an ldr without the add loads a member (row pointer). **String walk** (add #2; str lsl #1): the step in a static __forceinline Skip(str, line).
- **movhs r1,#0 before blo**: s32 index = -1; set 0 inside the test; if (index >= 0). **moveq before bne**: bool local of the condition, used in the if.
- **Same switch arm**: the game has one bl site -> keep ?: ; two bl sites -> if/else calls (DllHeading:8F0 got worse with if/else).
- Guard and offer, open when folded: a ctor result is not equated with the game ctor address; a constant in r1 at a zero-argument call counts as argument; a veneer call can fail arity; real buffers passed with their size can read as padding; bl words inside a string span are taken as data.
- Before blaming the draft for a refusal: a main function reached through an import stub needs its symbols.py add line (config/g6/import_alias_as.tsv; DllSequence:1B70 508->165); a function-local static needs its symbol name (_ZZ..; 00319ED8). Commit headers with the draft; offer the header first.
- unlanded.tsv: local-type hides the meaning verdict (77 of 91 refused after the header move); write //<header> blocks into include/ and re-judge. A goto to a shared tail in if chains = nested if. Swapping operand order in a shared header (pead string) breaks other instantiations.
- g6t2875, dead load (ldrne r0,[r0,#0x468] with the value unused): first try a getter armlink inlined (g6t294/g6t321; a conditional blne leaves a conditional ldrne): 001EAB1C/EABA4/ECAB4/ED174/EEB5C match with Unk_main_ExtArcInfo::GetM468(). Project rule: volatile only on a member/global the game loads and does not use, with a comment naming the row and instructions, never to steer registers or order (honest.py still judges any such source hack).

## g6t2877: forms from g6t2844-2872 (landed unless marked open)
- **Position of a load decided by an inline**: IsSlotUsed(u32 slot, Sub *p) with the slot first loads the global before the range check (0044FC88); int i as parameter and u8 idx = i inside the if keeps and #0xff behind the branch (DllBattle); Get() as if (m_c >= m_8) return m_4; loads m_c first (0032F5D0).
- **mov r1,r5; mov r2,r6; mov r3,#0 before a bl**: { u32 s = slot, a = anim; f(p, s, a, 0); } (0033E87C). **Late mov r5,r1**: the allocation in a helper Alloc(u8 *&out, n, heap) (003A8064).
- **vldr s0,[pc] before vstmia**: the factor is a local, f32 rad = 0.017453292f (move floatk). **Constant loaded as an int**: Add(f32 &d, const f32 &s) for vec += (DllBattle:8BD8).
- **bhi/bls against blo/bhs**: bool InRange(u32 i, u32 n) { return i < n; } and if (!InRange(..)) (DllTitle). Floats bgt/bls against bhi/ble: an early return inside an inline helper, no spelling of the condition does it (0054B228).
- **ldrb above strb**: store through u8 &w = m_19c, bound for that store only (DllPssAssistPower). **strh between two str of one value**: write the array element before the u16 store (DllUSSecretBase).
- **Shared strb or call of two arms**: a flag set in the arms and one if after them (00464BE8, 00484114: 87 -> 22).
- **Tail call after f(&local)**: the local lives in a static __forceinline Query(obj, u8 &out) (DllLangSelect). **bxeq/thunk predication**: a return per id, no else chain (DllField:E8DAC).
- **ldm r1,{r1,r3}; ldrb r2**: Check(sub, const Pair &q) { Pair p = q; .. } and the flag as an argument (DllKawaigariArrange). **ldrd/strd, then the data pointer**: p->SetSlot(*src), the pair copied in the member inline.
- **mov r1,#0; mov r0,r1; str r1 in the default arm**: Give(list, num, count) { *count = num; return list; } called in every case (004EA3C4). **ldreq/streq of a float value**: copy the u32 of the union (004C3F24).
- **m2c numbers**: MULTU_HI(0xCCCCCCCD, x*255) << 22 >> 24 is (x * 0xFF) / 5 as u8; + 4 on a u32 * is + 1; compare every call argument with the pool words (002BE84C passed 0x2ED1 for &data_00695820).
- **add r5,r4,#4; str [r5,#4]**: the two members are a struct member at +4 (DllTownmap). **new (alloc) T with mov r1,#0; str r1,[r0,#4] before the vtable**: real ctor with field_4(0) and a class operator new(size_t, A *) throw().
- **One-step count loop**: two counters summed at the end are one plain for over i < n; armcc unrolls by 2 itself (004E8FF0).
- **Traversal**: nw::gfx::AcceptChildren(node, visitor) exists in a header (14 rows): grep include/ for a helper before writing the loop.
- Kept drafts that are wrong and score well: return -1 at the entry (001F4058), one constant for two data pointers (0041942C). Correct them first, the count goes up.
- Headers: test -e before creating one (Unk_FloatCurve.h was overwritten); renaming a base slot breaks other overriders; a new virtual goes in the place of the last placeholder slot.
- Not source rows: DllTitle 4-byte span, 0014FFDC (span ends at a bl), veneers.

## g6t2892: forms from g6t2863-2883 (landed unless marked open)
- **Thunk and partner** (DllPssAssistPower:2CC4): one body must fit both: early if (x == 1) return true; then one && chain; judge both markers for every variant.
- **moveq r5,#0; beq; ctor; mov r5,r0** before the vtable store, result used later: subclass with an inline ctor, ev = new (heap) E(heap); Add(ev); E *made = ev; made->m_18 = .. (DllField:95CE8).
- **Saved registers of two parameters swapped**: copy them (s32 first = a; second = b) before the first data load (0044F834).
- **ldrb [r6,#8]! and a second self copy**: Obj *s = self; declared before the assert and used in the else arm only (DllBattle:5F938).
- **Field address tested, then loaded** (adds #0x40; beq; ldr [r0]): T **pp = &field; if (pp == 0) return 0; e = *pp; (DllField:8114C).
- **switch gives bne/b where the game has beq/b**: if (n == 0) .. else if (n == 1) (DllField:E92F0). **bge end; b on a thunk handler**: if/else with returns, one trailing store for both arms (DllPorocCase:E1F4).
- **One find loop unrolled, the same one not**: armcc unrolls a __forceinline find once a file holds two users of it: one method per callbacks file (DllHologramMail:2BD8/298C). The loop test written count > i, not i < count, keeps four inlined finds matching (DllHologramMail:202C).
- **Vtable symbol missing**: a one-word difference shown as andeq r0,r0,r8 can be _ZTV..+8 of a module class that lives in static.crs; symbols.py add .. static_tag(TAG)+8 --rev2.
- **Stack buffer sizes**: the frame alone proves no size (alignment padding, holes, fields written through a returned pointer). armcc stores one word for char a[4] = {0}, two for a[5] or a[8]; screen the next smaller size before keeping one.
- **Flag store keeping r0/r1** (DllTownmap:C664): a local view pointer, then view->m_7c = 1.
