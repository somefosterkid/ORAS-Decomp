# armcc 4.1 b1049 rules (-O3 -Otime, project default set): source change -> asm effect (g6t1111)

Every rule below was re-measured on the real compiler (probe.py) or on its own allocator trace (ratrace.py
level 3 = the analysis copy, byte-identical output). Probe files: $G6_ROOT/tmp/g6t1111/r2.py r5.py r6.py,
trace files t2.cpp t3.cpp t4.cpp (wl.py prints worklist, Refs, Moves and colours per function). Earlier
grids that these rules fold in: IDIOMS.md g6t128, g6t189, g6t785, g6t849, g6t920, g6t123/jt, g6t782.

## R. Which callee-saved register a value gets (the colouring model)

R1 Only values live across a call (or too many for r0-r3) get r4-r11; each takes the LOWEST free one from r4
   up, in COLOURING ORDER. Colouring order = reverse of the simplify order of the clash graph.
R2 CORRECTED (g6t1163, 125 traced runs): the summary below names the next removed value in only 38% of removals (75%
   among call-crossing values). The compiler keeps binary heaps, filled in rising node number and never re-sorted when
   a key changes. Values with fewer than 14 clashes (32 for float) go first. Their key at -O3: Refs only when they differ
   by more than 4x (lower first), then move partners, clashes + clashes learnt from partners, clashes, Refs, HIGHER node;
   at -O2: Refs first, then the same. Colour order is the reverse. tools/g6/regreplay.py replays it: removal order exact
   on 93 of 125 runs, registers exact on 92 of 125 without using the trace's order. Known gap: a few params with a
   partner count one too low. Its what-if changes did not predict winning rewrites (7/37 rows, control 7/37).
   Older summary, a rough guide only (30 traced functions, call-crossing values):
   simplified first = fewest MOVE PARTNERS, then lowest Refs, then HIGHEST node number. So colour order is:
     (a) more distinct move partners first  (b) more Refs first  (c) lower node number first.
   Move partners = the distinct registers/vregs the value is copied from/to: its incoming argument register,
   every DIFFERENT argument register it is passed in, a call result it is assigned from, a temp it feeds.
   Node numbers: 198 = first parameter (this), then the other parameters, then locals in creation order.
   Refs: non-copy uses weighted 256 x 16^loop-depth (a parameter starts at 35, a call-result local at 2,
   a pointer used as base 2-3 times ~550-800, a loop counter 6403); a value only copied keeps its base Refs.
R3 Consequences for source:
   - A parameter passed on in its OWN incoming register (x in r0 -> f(x,..)) has 1 partner and loses to every
     parameter that moves between registers; that is why "first param of N, used alone" ends up in the highest reg.
   - Declaration order of locals WITHOUT initialisers does nothing; what counts is the node number = order of
     creation of the value (parameter order, then the first definition / declaration with initialiser).
   - Two values with equal partners and Refs: the earlier-created one gets the lower register; to flip them make
     the earlier one a NEW node: T p_l = p; (alias) or v2 = v; after its definition (rcopy). (g6t189/g6t849 wins.)
   - To pull a value DOWN (lower reg) give it more partners or Refs: pass it in a different argument position,
     use it in arithmetic/as a base (Refs +256 each, x16 in a loop); to push it UP, read it through an alias.
   Proof (t4.cpp): f(x,y,z){f0(); f3(y,y,z); f1(x);} x{r0} y{r1,r0} z{r2} -> y=r4 x=r5 z=r6 (z simplified first:
   1 partner, highest node).  t3 r12: loop counter i mv={4 temps} Refs 6403 -> i=r4 before x,y (tie -> x=r5 y=r6).
R4 Incoming registers follow parameter POSITION, used or not (g6t128): an unused leading parameter shifts every
   incoming mov by one register (u,x,y: mov r5,r1; mov r4,r2). 64-bit args take an even pair.

R5 (g6t1114) Scratch values (not live across a call) are coloured by the same order and take the LOWEST free
   register of r0-r3, r12, lr that is not held by a value live at the same time (a move partner's register first
   when free: a value passed in r1 is built in r1). So a scratch diff is always a LIVENESS difference:
   - game register ABOVE ours (47 of 100 scratch rows): the game has one more value live there. Proven sources:
     (a) a named address used twice, which is coloured and only later folded into [base,#off] addressing (a ghost):
         N *n = p->cur; ...; p->cur = n + 1  -> add r1,r0,#0x70     but
         N **pc = &p->cur; N *n = *pc; ...; *pc = n + 1  -> add r2,r0,#0x70   (trace: n199 = pc gets r1, then
         vanishes; tmp/g6t1114/s1.py a_base/g_pp + a_base.cpp/g_pp.cpp level 3). regtrace kind addrtemp-*.
     (b) a parameter kept live into a later (tail) call: the callee TAKES it. 0x0039678C game 'ldr r3,[r0,#0x7c];
         ldr r2,[r2,#0xc]; str r2,[r3,r1,lsl #2]; b f' vs ours r0/r2: the m2c prototype f(void) was f(arg0); fixing
         the call to f(arg0) matched (words 2 -> 0). A skipped incoming-argument register = check calleeproto first.
   - a swapped pair (31 of 100): evaluation order: a + b vs b + a swaps which load is issued first and which
     register it gets (S1; tmp/g6t1114/s4.py a vs d_comm); naming the value first (s32 v = q->v; p->arr[i] = v;)
     moves the base to the next free register (s6.py d_val: r3/r0 instead of r0/r2).
   - declaration order of uninitialised locals and an alias of the base pointer change nothing (s4.py b_decl, e_q).
   Not explained yet: a 6-byte {u32,u16} copy where the game uses r2,r3 (DllConfig:0x2040, DllPokeList:0x10818):
   field copies, memcpy(6), named temps, struct-by-value and ref copies all give r2,r1 (s7.py, s8.py).

R6 (g6t1306) Read the skipped register in the GAME: the value it still holds names the missing reader.
   - it (or the value itself, in its argument slot) reaches the next bl: that call takes it, add the argument
     (0x0033AD7C ldr r1,[r5,#8] .. bl: Free(heap, p)); a value the draft passes and the game does not: drop it.
   - it is overwritten unread: a named member address that was folded (Q *q = &p->q; q->x = 0; -> mov r2,#0, probed).
   - ldr/ldrh(/ldrb) copy with r2, r3(, ip) and r1 kept = the compiler's own __ARM_common_memcpy4_7 (7 bytes, probed;
     the 6-byte twins look the same): not a source function, the caller copies a 7-byte base object.
   Tool: tools/g6/regflow.py census | explain | fix | offer.

## C. Constants

C1 An immediate that fits mov/mvn is re-materialised at every use, also across calls and in loops
   (f2(5,x); f2(5,y) -> mov r0,#5 twice; const s32 k = 5 changes nothing; loop f2(7,i) -> mov r0,#7 inside).
C2 A constant that needs a literal-pool load is loaded ONCE into a callee-saved register when used after a call
   (f2(0x1234,x) x3 -> ldr r4,[pc,..]; mov r0,r4 x3).
C3 A zero STORED to memory on both sides of a call is kept in a callee-saved register
   (p->x=0; f0(); p->y=0 -> mov r5,#0; str r5,[r0]; bl; str r5,[r4,#4]). Hoisting it is armcc's, not source.
C4 Literal call arguments are set up last parameter first (f3(1,2,3) -> mov r2,#3; mov r1,#2; mov r0,#1);
   naming them as locals first changes nothing (s32 a=1,b=2,c=3; f3(a,b,c) is identical).

## S. Scheduling

S1 Two loads under a binary operator/compare are issued LEFT operand first and the left one is the first cmp
   operand: a->x == b->y -> ldr r0,[r0]; ldr r1,[r1,#4]; cmp r0,r1. b->y == a->x flips both.
S2 A load named into a single-use local BEFORE the statement is forwarded and issued AFTER the other operand:
   s32 v = a->x; return b->y == v;  ==  b->y == a->x  (ldr r1,[r1,#4]; ldr r0,[r0]). Naming defers, never hoists.
S3 Loads are pinned only by an if, a call or a store to another object; stores keep source statement order
   (g6t920, D1 in B_registers/D_scheduling).

## B. Block layout and switches

B1 if (x == imm) {T} else {E}: cmp; beq T; E falls through and T is placed AFTER (source order kept, the branch
   inverted). if (x != imm) {E} else {T} gives the same layout; early return in T = the same as else
   (cmp r0,#3; push; beq T; [E: mov r1,#2; mov r0,r1; bl]; tail; [T: mov r0,#1; bl ...]). Tails are duplicated
   into tail calls per arm. Small arms with one mov each become conditional moves (moveq/movne) instead.
B2 switch: a jump table (cmp rX,#N; ldrlo pc,[pc,rX,lsl #2]) needs >= 5 case LABELS, counted before empty labels
   are dropped; trailing empty labels then trim the table to highest live case + 1. 4 labels = cmp/beq chain:
     W4 case 0..3        -> cmp r0,#0; beq; cmp r0,#1; beq; cmp r0,#2; beq; cmp r0,#3; bne
     W5 + case 4: break; -> cmp r0,#4; ldrlo pc,[pc,r0,lsl #2]; bx lr; 4 table words
   So a GAME table with N entries and a default = return/fallthrough was written with an extra empty label
   (DllBox:0x0000EF94: adding case 4: next to the returning case 1/2 labels turned the 4-compare chain into the
   game's cmp r1,#4; ldrlo; pop -- aligned 40 -> 25, words 73 -> 46).
   switchfix swfill (g6t1114) now adds that label itself when the switch has NO default and one label group holds
   exactly the values the game's table sends to the out-of-range exit ('case 1: case 2: return;' = the default):
   the extra labels go in front of that group, and meaning.py reads a label in such a multi-label bare-return group
   (no default) as no new test. EF94 kept by swfill: aligned 38 -> 22, words 75 -> 42.
B3 Table/case block order = source order of the label groups (value order irrelevant); identical tails are
   cross-jumped (g6t123).

## How to use this on a register-only row
1. python3 tools/g6/regtrace.py explain WHERE -> our colour order with Refs and (g6t1111) move partners per node.
2. For a wanted swap of A and B: if their partners differ, change partners (argument position / a copy);
   if partners tie and Refs differ, change Refs (a use through a temp vs direct); if both tie, change node
   order (alias local, rcopy, declaration-with-initialiser order). regtrace fix --guided only builds those.

## Measured (g6t1111, regtrace fix on aligned-0 work rows, real compiler, screening)
- The partner key re-labels most former "refs" rows: of 75 refs/refs+ rows in a 300-row sample, 71 are separated by
  move partners, not Refs (classes partners 48 + partners+ 23, refs 7).
- --guided vs all rewrites: sample 300 (tuned on it): 48/48 rows improved, 26/26 matches, 4,234 vs 6,800 compiles.
  Held-out 300: 40 vs 44 rows, 16 vs 18 matches, words saved 174 vs 193, 4,780 vs 7,327 compiles (1.4x words per
  compile, 90% of the words). Compiles are ~0.01 worker-s each, so --guided is for big pools; the full set finds more.

## I. Interprocedural register use, stack float args, stack record order (g6t1118)

I1 armcc does interprocedural register allocation inside ONE file: a call to a NON-STATIC function DEFINED in the
   same file (before or after the caller, extern "C", C++ or a member) clobbers only the registers that callee
   really writes. The caller then keeps values in r2/r3/r12/s4-s15 across the bl (no vpush, smaller frame).
   A declared-only callee, a static callee (emitted after its callers) and a virtual call clobber the full AAPCS set.
   Proof tmp/g6t1118/e1.py e1b.py (probe.py): a_extern vpush {d8,d9} + s16-s19; b_before/c_after/g_cpp/i_member
   s5/s4/s2 kept across bl, p kept in r2; d_static/h_static_C/j_virtualcallee vpush again.
   Game signature: a value written before a bl to a same-module function and read after it in r2/r3/r12/s4-s15.
   Census: tools/g6/ipracensus.py (14576 game functions, 4 s): 27 rows, 26 differ (list --out TSV).
   Fix: put the caller(s) and the callee into ONE draft file, one //! line per row (hand_judge judges each row of
   a multi-row file); the callee body must use the game's register set (A904 uses s0-s4 -> callers keep s5+).
   Watch: a same-file callee can also be INLINED (11C38 written as a loop inlined A904; 4 written-out calls kept bl).
   Applied: DllSequence 0xB914 27w/16al -> match, 0x11C38 35w/21al -> match (tmp/g6t1118/unit5.cpp, header
   include/DllSequence/Unk_DllSequence_Tween_0000A904.h).
I2 Float arguments on the caller's stack (callee reads vldmia [sp, #frame], {sN, sM} right after r0-r3): the
   project ABI passes f32, Vec2-like POD structs (also derived or array members) in s0-s15. Floats go to the core
   argument words (r0-r3 then stack) when: the function is __softfp; the by-value struct is NOT a homogeneous
   float aggregate (a union inside it, e.g. union { f32 x; int ix; } or a union with a u64); more than 16 float
   args. A by-value class with a user copy constructor is passed by reference (ldr ip,[sp]; vldmia ip); a variadic
   callee gets doubles (vcvt.f64.f32). Proof tmp/g6t1118/e2.py e2b.py: k_union, l_unionmember, h_softfp, o_17
   give 'vldmia sp, {s0, s1}'; a_pod/c_arr/d_base/m_packed/g_member arrive in s0/s1. DllField 0xA0E70 (5th
   argument = 2 floats at [sp+0x28]): declare that argument as a by-value struct with a union member (or the
   function __softfp) - not yet applied (118-word row).
I3 Stack record order: frame offset is NOT declaration order and NOT first-use order (tmp/g6t1118/e3*.py,
   21 variants). For simple records (int arrays, one field touched) the slot order from sp up is: larger
   (references x size) first, i.e. source-level references (dead stores count, an unused read does not, an
   address hoisted out of a loop counts once) times sizeof; equal key -> earlier declaration first; scoped
   records with disjoint lifetimes share slots. BUT the DllField 0x31958 records (two 40-byte R {u8, V3, V3,
   f32, f32, u8, u8} with 5 refs, one 16-byte St with 6 refs) always come out St, R, R (St at sp+0) whatever the
   declaration order, field types (s16 -> int), init order, scope (switch case or top) or call shape; the game has
   R, R, St. Not explained yet - do not spend turns permuting declarations on these rows.

## I4-I6. Same-file callees, part 2 (g6t1143)

I4 Automatic inlining hides I1. Plain -O3 inlines a small callee when it has few call sites in the file (5 sites:
   inlined, 6 sites: kept as bl; one toy, 004C7BA4), so the caller never shows the game's bl. //@flags: fpregNoai (or
   noai) = -O3 --no_autoinline: functions marked inline are still inlined, all others stay calls. In unitB.cpp
   0x003EA21C, 0x003EE0A8, 0x003EE0F4 and 0x003EE7B4 match together in that one set. NOT proven that the game used the
   flag: 004C7BA4's file matches with and without it, and more call sites in the real file would also stop the inlining.
   Sample of 301 kept single drafts re-judged with the flag added: 4 better (1-2 words or 4 aligned), 32 worse, 264 same,
   0 matches (the drafts were kept under today's flags, so this is biased against it): no full pass.
   DllSequence:0x0000EAA8 also matches only with it (A904's body in the file), kept 21/5.
I7 float to a u8 argument: 'u32 v = (u32)f; g(a, b, c, (u8)v)' converts before the other arguments are loaded (vmov r0;
   and r3, r0, #0xff); '(u8)f' in the call loads them first (0x0000EAA8, 7/4 -> match).
I5 Judge the whole unit with tools/g6/ipaunit.py FILE (every row under every set, --offer). Work callee first: the
   registers it writes decide what its callers keep. If the callee calls another small function, that body must be in the
   file too (0x003EE0A8 keeps s6 over 003EA21C only with the body of 003EE1BC present).
   Callee arguments: vldmia rX, {s0, s1} before the bl was two f32 parameters fed from one POINTER LOCAL
   (const Vec2 *p = o->m_24; f(o, p->x, p->y)), not a Vec2 by value: the by-value form was inlined and coloured wrong.
   ipracensus.py also counts r2/r3 PARAMETERS read after a bl.
I6 Stack records with equal keys (I3): the one declared FIRST takes the lower slot. 0x003EE800: 'Vec3 back; Vec3 diff;'
   gives the game's back sp+0xc, diff sp+0x18; 'diff' first swaps them. This does not explain DllField 0x31958.
F1 !(x >= a && x <= b) written as 'if (x >= a && x <= b) return x;' gives blt/bls; 'x < a || x > b' gives blo/ble.
F2 -a + -b stays vneg + vadd only through named locals (f32 na = -a; f32 nb = -b; f32 s = na + nb; f(s));
   written in one expression it becomes vsub.
F3 p->v.x += dx; three times through a named Vec3 *p keeps load/add/store per field; through the owner's member path the
   three loads and stores are merged (0x003EB16C 30/11 -> 7/2).

## I8. Landing a same-file group (g6t1148; src/main/sametu/main_003F04B0.cpp, 7 matches AS+OR, callee emitted once)

I8 One source file per group, src/<Module>/sametu/<callee key>.cpp, one '//@flags:' line (fpregNoai). A //! marker only
   for the rows that match; bodies that do not match yet stay in the file WITHOUT a marker (the matched callers need
   them). A callee already landed alone: delete that source and its rows in config/*/matched.csv, then
   'python3 -I tools/g6/record.py FILE', commit, then gate quick (uncommitted, it reports rows added to oras since the
   branch point as 'removed'). Before calling a flag conflict between rows, vary the odd row's source under the set of
   the others (0x003F04B0 matched in both sets once FOrSign updated the union in place).
   'tools/g6/ipaunit.py --census C.tsv [--only W] --offer' builds the units from kept drafts (unitbuild.py). It offers
   the whole unit text, and a goto/vtable body in one member gets the whole offer refused: build the unit per row
   (unitbuild.build_clean([row], table)) with a goto-free callee body (table[callee]['path']).

## Quirks from the g6t1178-g6t1201 lessons
- The build uses --force_new_nothrow: every new-expression null-checks, and an if/ternary on the result is not folded away (g6t1184).
- A u32 :16,:8,:8 byte field is stored with strb; a game word read-modify-write needs the explicit mask and shift (g6t1191).
- *p += x and a const float & keep the source load order; *p = x + *p loads the member first and swaps s0/s1 (open, DllUSSecretBase 0xEBE4).
- A base with tail padding (vptr + u8) lets the next byte-aligned base start at +5: give it explicit u8 pad members (g6t1200).
- __align(8) on a stack record reproduces an sp+8 slot but honest.py calls it a hack: the shared record type needs the alignment (g6t1199).
- A vldr/vstr copy of an incoming stack word is no evidence of a float (g6t1201).
- Open: a null-gate busy helper still jump-threads (beq past cmp r0,#0; DllBattle 0x99C68 group, 6 spellings); a pointer-to-member field loads with ldm in ours and ldrd in the game (0x0046B148).

## Source forms from the g6t1194-g6t1221 lessons (try when the asm shows the left side)
- moveq/movne into the result register: `bool r = a == b;`, not if/else storing 1/0 into a u32.
- moveq rN,#0 after `new`, rN kept past the join: `T *made = new (h) T(..); x = made ? made : 0;`.
- Constant kept in a saved register after a guard: an inline helper (self, kind); a u16 parameter where int leaves words.
- Literal-pool constant loaded into a saved register at entry: a local at the top (`s32 msg = 0x4B7;`).
- s16 abs: `x = (x < 0) ? -x : x;` then `(s16)x` in the compare (rsblt + sxth). smulbb, not mul: `(s16)i * K`.
- `cmp r0,r1` operand order: int locals for BOTH sides (`cur = call(); id = self->m_a; if (id == cur)`).
- Pool address loaded before the multiply: table pointer local or direct indexing; if two saved registers swap, index the extern array at each use.
- `(f32)(s32)f(x)` in one expression converts in place; an s32 local first goes through s1.
- `and r0,r0,#0xff` after a call: the callee returns u32 and the use casts (u8). `eor r1,r0,#0x80000000` after mvn r0: 64-bit return.
- `sub r4,r0,#K` then `[r0,#4]`: this-adjusting thunk of a secondary base with the body inlined (two bases, marker _ZThn<K>_..).
- Base at offset 4 without a null check: `self->Base::unk_0` (static_cast adds cmp/addne).
- `if (p) { delete p; p = 0; }` in a destructor: template taking T *& (include/Unk_SafeDelete.h). UIView-derived dtors: //@flags: fpreg.
- `add ip,sp,#8; str ip,[sp]`: a 5th stack argument is the address of the caller's own: declare `int d`, pass `&d` (not va_list).
- Vtable stored before a member load, and the load through the derived pointer.
- Constant made before `ldr/cmp; bne` with a pointer load before the branch: the if is inside an inline method taking both.
- Chain of gotos to labelled blocks: case bodies in text order with fall-through.


## Source forms from the g6t1218-g6t1254 lessons (not listed above)
- mov r0,sp; vstmia; mov r1/r2,r0: a temporary Vec3Init(x,y,z) passed by const Vec3 &, not Vec3::Set on a local (also sxtb at the call = an s8 callee param fed by an int).
- Constant or argument moved into its register too early/late: const int &, a named local inside the if, or a static inline wrapper with its own parameter order; { int k = 5; f(..,k,..); } flips two movs.
- Game mov r0,rX; ldrh r0,[r0,#off]: a linker-inlined out-of-line getter; declare the getter and call it (static inline folds it).
- D0 destructors (vtable load before the push, tail call to _ZdlPv): a real class with a virtual dtor and typed members, not hand-stored vptrs; D0 and D1 may need different flags.
- if-chain or goto draft with the wrong branch order: a switch with break/fall-through to the shared return.
- ands rX,r0,#0x80000000 with bpl/bmi: (s32)(v & 0x80000000) < 0.
- Two u32 loads with orrs; movne; moveq: build a u64 from them and test != 0. (m_lo ^ x) | (m_hi ^ y) with ldrd: a u64 ==.
- ldr r1,[r0,#0x1c]!: a static inline self-relative offset getter taking s32 *.
- hs/lo after vcmpe where ours has ge/ls: a static inline bool IsUnder(f32, f32); gt vs hi: write if (a <= b) return 1; return 0;
- Vec2 copy by vldmia/vstmia: member-wise float copy (struct assignment gives ldrd/strd). Three float args kept in d8+s18, vstmia: one by-value Vec3.
- A natural for loop over u16 elements is not unrolled by 2; a game 2x unroll with early exits may need it in the source.

## Source forms from the g6t1251-g6t1277 lessons (not listed above)
- ldrbne/cmpne where the game has two branches: the u8 member is a bool/char/s8. ldrh/bic/orr/strh of a flag: union of the u8 kind and the u16 word, mask expression (u16 :8 gives strb).
- mov r4,#0; bl; orr r0,r0,r4 (and ands #0x80000000): nw::gfx::Result r; r |= f(); if (r.IsFailure()) return r (a plain u32 folds).
- mov r1,pc; cmp; blne: Unk_PanicIfFailed(r, UNK_CURRENT_PC()) (include/Unk_Result.h).
- Tail call missing with address-taken locals: declare them in an inner block. s64 literal reloaded inside a loop: pass a by-value struct { s64 }.
- Store formed through a saved address: a named pointer or reference to the out-local/member. Two zero stores with both addresses formed first: *b = *a = 0.
- Cases compared out of ascending order: if/else-if, not switch. int b; if (x) b = 0; else b = 1; gives movne/moveq (b = x == 0 emits moveq first).
- and #0xff on a loop counter only for a u8; absent: int/u32 counter in a do-while. Loop guard bls/beq: bound on the left (n > i) or member read in the condition.
- rsb/add/lsl for i*372: a u32 (*rows)[93] index (byte arithmetic with 0x174 gives mul). Game add order of nested offsets: nested inline Row(Grp(o,i),j).
- vmovhi/ls/ge selects: inline f32 helpers, the comparison direction picks the condition (a<=b?a:b, !(a>b)?a:b). Clamp constants: inline (v,lo,hi) with if / else if (!(v > lo)).
- vcmp operand order: load the global float into a named local before !=.
- uninit_s16/s17 in an m2c draft are float parameters. vpush d8,d9 + vstmia s16-s19: four float parameters into a local float[4].
- Same object passed to two calls: a removed call on both exit paths (empty destructor of a local) needs sub_removed(&local) on each.
- Operand order or load register differs at a cmp: an inline getter/Size()/At() accessor. A method on the owning class (m_40.m_8) avoids the address add of m_40.SetResult(v).

## Source forms from lesson fold g6t1308 (screen them, do not assume)
- Load/register order around a call: a static inline wrapper that takes the call's arguments, table index or constants as parameters (by value or const T &); also for a zeroing run (static inline Clear(Tail *)), a setter taking the value, a bool result through an out-parameter.
- Same constant returned twice (mov r0,#0 vs copy of r4): const bool handled = false; return handled;
- Frame offsets / missing tail call: declare aggregate locals (Vec3, Vec4) in the innermost block or case that uses them.
- Stack temp passed by address (ldr; mov sp; add; str order): f(dst, &(slot = value), x).
- Wrong callee-saved register: copy the parameter into a local (self = arg0).
- Game branches back to a top compare: for(;;) with if/break; while() is rotated.
- Game has no push and a plain bl chain: last callee and the tail are __declspec(noreturn).
- Destructor inlined with a hand-stored vtable: p->T::~T().
- mov r5,sp held before a call: an inline method on a small stack object (ctor + method), not &local.
- Member-pointer call loads adj into r3, not r1: the pointer takes an argument passed through in r1.
- Game adds rX,#0x200 before a signed load where ours does not: bool/s8 field vs u8.
- vstr sN,[sp] before bl: __softfp on both the caller and the callee.
- bne then b around a shared block plus ldrsb: static inline s8 lookup with a range assert, not goto.
- Per-case (*step)++ stays per case; one shared statement after break gives the merged tail.

## Forms folded g6t1337 (lessons g6t1291-1330)
- and-masked u8 kept in a register but passed unmasked: keep the u32 result in a local, assign the u8 from it (callee parameter u32).
- (x & ~0xFF) | (v & 0xF) on a byte with a kept read = two 4-bit fields: hi = 0; lo = v. signed char x:8 gives ldrsb (plain signed char != 0 gives ldrb).
- Assert stubs declared with 4 args or variadic keep a value alive in a callee-saved register. A skipped scratch register before a bl = a dropped argument.
- cmp/mul operand order: swapping source operands does nothing; try a named local or static inline helper (Mul(const s32&, const s32&)).
- Two constant args in the wrong mov order: bind BOTH as const int &. A named const f32 before the zero stores moves its pool word ahead of 0.0f.
- s64 / (u32,u32) constant hoisted out of a loop: build the value in the loop (Unk_main_TimeSpan::Nanoseconds(n)). armcc also derives one constant from another in a register (0x259 = 1 + 0x258).
- Shared return 0 with forward branches: ++state in each case. Extra return-0 epilogue where the game branches to the end: default case first, drop case 0.
- asr rN,#31; adds #1: int t = x >> 31; t++; if (t != 0). Unrolled loop with index r2, counter r1: hand-written do loop over two pointers; (s32)i gives blt.
- ldm for two int members needs a real struct (raw offsets give ldrd). add r0,r1,r0,lsl #4 order: T *p = t->m_74 + i with u32 i.
- g6t1338-1350: 'p = base + 0x80/4; a = *p; f(a, p[0x998/4])' gives 'ldr rX,[r0,#0x80]!' then 'ldr r1,[r0,#0x998]'. An index and bound declared together ('u32 i, n = x;') can fix register choice in an inline find loop. 'static inline void Adv(u32 *d, const u32 &n) { d[0] += n; d[1] = n; }' gives add + stm. A declared copy constructor on a returned POD record removes the temp + copy. A guarded 'delete p' with an inline destructor loads into r0 then 'mov r7,r0' (a free helper does not). A guarded do-while from m2c ('beq') is often a for loop ('ble'). 'mov r0,rX; ldr r0,[r0,#K]' = an out-of-line getter armlink inlined.

## Forms counted g6t1387 (149 rows matched by hand on 12-22; rows per form overlap)
F1 (20, 10 of them Pawn natives; the first count of 67 read 'if (..) {' lines as heads, g6t1390) The row's own parameter list was wrong:
    unused first parameter kept or dropped, order. Read it from the game's r0-r3/s0, or run tools/g6/sigfix.py run WHERE.
    game:  ldr r1, [r0, #0x30]                      draft: ldr r1, [r1, #0x30]
    was:   void f(s32 unused, u8 *obj, u8 *out)     is:    void f(u8 *obj, s32 index, Vec4 *out)
F2 (30) goto draft: early return, or the switch / loop in a static inline helper.
    was:   if (!p) goto end; g(p); end: return 0;
    is:    if (p) { g(p); } return 0;
F3 (23) Callee prototype wrong (arity, u8/u32, return type): declare it as the callee's code reads it.
    game:  mov r2, #0; bl sub_X                     draft: bl sub_X
    was:   void sub_X(u8 *, s32);                   is:    void sub_X(u8 *, s32, s32);
F4 (15) Return the callee's result: the draft drops it or copies it into r0 itself.
    game:  bl sub_X; pop {r4, pc}                   draft: bl sub_X; mov r0, r4; pop {r4, pc}
    was:   sub_X(p); return p;                      is:    return sub_X(p);
F5 (14) Two argument registers or a constant loaded in the wrong order: static inline wrapper, const reference or local copies.
    game:  mov r1, #2; mov r0, r4                   draft: mov r0, r4; mov r1, #2
    static inline void SetX(Obj *o, const s32 &n) { sub_X(o, n); }   // then SetX(p, 2);
F6 (10) Pawn native (game loads params[n] from r1): the signature from Pawn/amx.h, params into named locals in order.
    game:  ldrd r0, r1, [r1, #4]                    was:   s32 f(u8 *arg0, u8 *arg1)
    is:    cell f(AMX *amx, const cell *params) { cell a = params[1]; cell b = params[2]; return g(a, b); }
F7 (7)  Fixed-stride element: a typed table, not base + index * stride by hand.
    game:  add r0, r1, r1, lsl #1; str r2, [r0, r3, lsl #3]
    s32 (*t)[6] = (s32 (*)[6])base; t[i][0] = 0;
Also: for (;;i++) with a u32 counter for a m2c goto loop (13 rows).

## Forms from lesson fold g6t1425 (lessons g6t1182-1421; screen, do not assume)
- Abstract base members stored before the vtable: armcc stores no vptr for an abstract base. MI dtor: a full base list (IDrawer + LytUtil + Controller).
- Dtor ends `bl X(this+4); sub r0,r0,#4`: non-polymorphic base dtor, inherit it. `mov r0,sp` + NOP before the stack release: empty dtor of a stack object.
- Repeated pool-free loops before each early return = one list destructor; a dtor body as static inline Terminate(this) puts the vtable store first.
- A branch that spills in ours only, or a call block the game has at the function end: move the branch into a static inline function, or test `== 0` first.
- `cmn this,#K; ldrne; cmpne`: the helper takes the OBJECT and tests &obj->member != 0. A plain (not inline) static helper keeps the game's argument copies.
- Constant kept in a register: a helper parameter or a local bool inside the helper. `(a & 0xFFFF) | (b << 16)` gives uxth+orr; both masked gives pkhbt.
- Switch: case 0 falling into case 1 removes a goto; a jump table needs cases 0 and 3,4 listed with break (default only gives an if chain).
- A u8 return held in a u32 local adds `and #0xff` when passed on. `a <= b ? a : b` gives movlt, `if (b < a) a = b` movlo; vmovle needs `if (a > b) {} else a = b`.
- ldrd r2,r3 / vldmia of a description BEFORE the size addition: an inline size function taking it by value. A skipped r3 before stack args = a 64-bit argument.
- 16 zero words to the outgoing area = 16 s32 arguments. A by-value handle and out record in their own inner blocks share the outgoing area.
- &data + i*4 on an s32 extern scales twice: declare the extern as an array. `while (n--) *++p = 0;` gives the 2x unrolled clear.
- A Ghidra vector split into auStack[8]+[4] with the wrong piece passed on: merge to [12]. Locals declared first get the higher slot.
- `(...)` callees turn f32 into double and grow the frame: declare the real __softfp prototype. A stack argument copied by vldr/vstr may be a Vec3 *.
- armcc never tail-calls a weak symbol (an inline emitted out of line is weak). new (&n->v) T drops the null check; `T *v = &n->v; if (v) new (v) T;` keeps it.
- A draft that declares data_X as a pointer loads through it (extra ldr). data_/sub_ names are v1.4: a Rev 2 pool value is not the name.
- nw::: a spelled-out parent-chain walk = nw::ut::CheckedCast / DynamicCast<T> (SceneNodeCast_*.cpp); resource handles are passed by value.

## Forms from lesson fold g6t1451 (lessons g6t1378-1441; screen, do not assume)
- `found` assigned in both if/else arms (no init at decl) gives a mov in each arm; the `flag == 0` branch written first moves the blocks. A store after a free loop needs an inner scope ending before it.
- Loop unrolled by 2 with counter and index: manual body `m[k++]=0; i++; m[k++]=0; i++;` (a plain for is fully unrolled). Delete-pending loops: do-while countdown on a local count.
- `cmp i,#special` right after `mov r5,#8`: one variable set in several branches with one shared tail, not repeated calls with constants.
- Local id table from .constdata: `memcpy(&ids[1], table, n); ids[0] = var;`. A 4-word pair struct copied as one local gives the ldm.
- `keys + count - 1` as one expression gives the mvn form (s32 index gives sub #size). `(u64 >> 53) & 1` gives lsl/lsrs, a u32 bitfield gives tst.
- Default chosen inside a loop (`p ? p[i] : def`): inline helper taking `const f32 &def` keeps def in memory. A switch factory: inline bool helper returning false in the default case.
- `*this` to a second base from a pointer adds cmp/moveq: take a reference. `return SetNext(data[N])` and `m = data[N]; return 0` differ (ldm/strd vs stm): try both.
- Inline arguments passed directly load in another order than named locals; `s8 *p = &flag; *p = x;` keeps a stack parameter in its slot. A u8 static inline accessor gives ldrb plus a separate address add.
- `stm r1,{rX,r6}` on a small record: an out-of-line 2-arg ctor that armlink inlined. Scope address-taken locals tightly.
- No honest form known, stop: else block and loop body placed after the epilogue (only goto does it); locals overlapping the outgoing argument area (frame 0x60 vs 0x50).

## Forms from lesson fold g6t1469 (lessons g6t1435-1463; screen, do not assume)
- Kept outer loop, unrolled inner: constant-count for loops unroll fully. Six post-increment pointers (vldmia rN!) are six pointer variables, not one indexed struct. Helpers DEFINED AFTER the caller inline late (short loops kept, separate bic/orr); try which ones.
- Stack slots: each inlined helper owning a local gets its own (one array in the caller = one slot); a named local filled by out parameter = one slot per accessor call, an anonymous return value shares. Same-type records can be swapped; calls sharing &hit in one __forceinline helper.
- Zero held in several registers: two zero PARAMETERS or locals of an inline helper, not literals. Store order that no statement order gives: inline Reset(self, state) writing that field first. stm sp of three zeros: a u64 plus an int parameter.
- ldr+adds/adc where a u64 member gives ldrd: two u32 members and an inline u64 getter. ldm/stm copy: direct member assignment, not a CopyBlockTo helper. Record reset then filled: inline or ctor, then assignments.
- Case body behind the shared tail, branching back: static inline helper with early return in that arm (a header ternary stays inline). sub #3; cmp #1; bhi = x >= 3 && x <= 4; "case 3: case 4:" gives cmpne. Value set to -1, switch with break, one if after it.
- strbeq/strbne: if (s == 4) x = 0; else x = 1; (x = s != 4 materialises a bool). bic/and/orr from a never-loaded word: u32 r:8 g:8 b:8 a:8 of an uninitialised local, or a small ctor setting s8/s16 to -1.
- Null check after placement new: class "static operator new(size_t, void*) throw()". Chains r0 = ctor(r0+K); sub r4,r0,#K: member ctors returning this. Exponent: e = (bits >> 23) & 0xff; e -= 0x70; as two statements. A 0 word of padding before a double is named by no load.
- (g6t1470-85) A bit field written out in every test keeps the shifted word (lsr #29 compare); a local for it does not. Inline bool mask test == true folds to tst (game bics/teq: open).
- (g6t1474/85) '(s32)(call() & 0x80000000) < 0' in the if gives ands/bmi (a bool helper lsrs). Constants kept as two vmul: pass them to an inline helper as const f32 &.
- (g6t1474/80) Clamp(const T &v, const T &lo, const T &hi) gives movge/bge/movle. Helper args: const s32 & stays in registers, by value propagates the constant.
- (g6t1474/78) cmp r3,#0 jump-threaded after a joined null path: __forceinline the lookup. A result in s0 that looks unused is the next call's f32 argument.
- (g6t1485) Equal call COUNTS but refused: compare call edges; f(g(), h()) lets armcc call h first: name g's result in a local.

## Forms from lesson fold g6t1616 (lessons g6t1543-1604; screen, do not assume)
- Loops: a plain for without calls is mostly unrolled by two. Count-down plus *q++ keeps an inlined copy loop rolled. Walks: typed p += n. A goto loop merges ldrh+add into post-index.
- Blocks: screen both polarities of if/else and ?: first (== with swapped arms puts an out-of-line arm late). Shared tail after the switch, cases break to it. state = x ? 5 : state keeps movne.
- add of (c ? 0x41 : 0x47) is worse than c ? x + 0x41 : x + 0x47; table reads alike. Loop counter declared at function top vs before the loop: screen both. Last register pair: swap two declarations.
- Helpers: __forceinline (static inline is emitted out of line in large functions). Send command records: one helper with scalar args. Bitfield extract-all-then-insert: inline setter members. Named script params: inline get/set wrappers (literal loads before the value call). One early-return inline bool instead of an && chain.
- Frames: each inlined body has its own slots; block scope or a union lets them overlap. Aggregates declared at function top: screen 6 orders. Narrow (s16) value parameter keeps a constant rebuilt.
- Memory: copy ctor member (Vec3Copy) gives ldm for Vec3 beside ldr/str scalars; a row view (union of Mtx34 and Vec4 rows) gives three ldm/stm copies; three matrix column floats via f32 locals; matrix scale: all elements to locals first; index arr[idx].f directly before trying an element local.
- Ctors: store before the vtable store = base class member. Stack array with a user ctor gives __aeabi_vec_ctor (Vec3Ctor); POD + memset gives inline str. delete of an empty-dtor class needs the out-of-line dtor body (//!removed). Constructor = declaration, destructor = end of its block (stackctor.py).
- A call result bound to const T *const & goes to the stack and frees a callee-saved register. A bool callee typed s32 changes the block layout: try bool.
- Fresh draft beats repairing Ghidra text on large or stub rows (four uint8 stores = one word store; (float)ptr = a float kept in a pointer slot: *(float *)&slot).
- An f32 passed where only a u32 overload exists converts silently (vcvt.u32.f32): declare the f32 overload.

## Forms from lesson fold g6t1676 (lessons g6t1610-1674; screen, do not assume)
- Compare order not sorted (0,5,3,..) or a compare pair before an inner jump table: if / else-if chain, not switch. Two-value switch against if/else in both orders; switch puts an arm after the epilogue.
- Vectors: ldr/str pairs or vstr per member = assign x, y, z one by one; ldm/stm = struct assignment (a Mtx34 row by row as Vec4 gives ldm); vldmia {9} = nine f32 temporaries; vstmia of three results = Vec3Init or .Set.
- A temporary with a stack slot of its own per call: one const Vec3 & per temporary. Two records in the wrong stack order or 8 bytes apart: one shared-header class holding both.
- Inline helper PARAMETERS make armcc load constants and fields early (before a call or operator new). A sub-object setter through a pointer local keeps add r5,r4,#K; flags behind add rX,obj,#0x100 = inline method of a member there.
- Tables filled in order: walk a pointer. Neighbour as (&cur)[1] / (&cur)[-1] differs from list[i + 1]. Removal / fill loops: screen the trip-count form and while against for; a row base pointer (p + i * 9) stops rerolling.
- Allocation: stub operator new plus placement ::new, or a declared ctor (class Unk_sub_<addr> for an unnamed code.bin ctor). Member ctors chain r0; a base with an inline ctor gives the store before the vtable store.
- PMF tables: const lets the loaded pointer be reused (game reloads: drop const); a PMF local before the call. A virtual call right after the vptr store in a dtor: an inline member called by the dtor.
- Destructor called at some sites only: give that container its own element type. Template helpers inline by how many instantiations share the file.
- u32 operands give __aeabi_uidivmod. Read float constants from the pool word (0.02 may be 0.020000001f). Rounding kept as an immediate per use: its own inline.

## Forms folded g6t1734 (large rows of 12-23; screen, do not assume)
- Game arms end alike or branch into a shared tail: write the tail in both arms, or once (structsearch armtail / armhoist).
- Float vector copy as vldmia/vstmia: a Set/Copy helper or operator= that loads all members into temps first; plain struct
  assignment gives ldm/stm (g6t1691, g6t1692, g6t1718).
- A switch on a value an inline function just chose is jump-threaded into the arms: an empty case for the default value
  keeps the jump table; an enum cast keeps it apart but may give a compare chain (g6t1688, g6t1708).
- Command-buffer helpers as member functions, not static inline with a buffer parameter (g6t1716).
- A string inside the function body (game: add r0,pc) is a literal, not an extern data_ symbol (g6t1717).
- One bl shared by switch arms with s0 loaded last: the float parameters stand before the ints (g6t1708).
- Constant moved right after a case arm's entry: assign it as the arm's first statement (g6t1684).
- Thresholds one ulp off a round literal are products (20.0f * 0.0001f); a local f32 one = 1.0f keeps vcmpe where a literal
  1.0f compare becomes cmp #0x3f800000 (g6t1718).
- DLL row: '/' and '%' may compile to __aeabi_idiv where the game calls the module's divide stub; when the judge says
  calls differ, declare and call the stub (g6t1682, g6t1685).
