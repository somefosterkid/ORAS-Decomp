# armcc 4.1 b1049 rules (-O3 -Otime, project default set): source change -> asm effect (g6t1111)

Every rule below was re-measured on the real compiler (probe.py) or on its own allocator trace (ratrace.py
level 3 = the analysis copy, byte-identical output). Probe files: $G6_ROOT/tmp/g6t1111/r2.py r5.py r6.py,
trace files t2.cpp t3.cpp t4.cpp (wl.py prints worklist, Refs, Moves and colours per function). Earlier
grids that these rules fold in: IDIOMS.md g6t128, g6t189, g6t785, g6t849, g6t920, g6t123/jt, g6t782.

## R. Which callee-saved register a value gets (the colouring model)

R1 Only values live across a call (or too many for r0-r3) get r4-r11; each takes the LOWEST free one from r4
   up, in COLOURING ORDER. Colouring order = reverse of the simplify order of the clash graph.
R2 Simplify order (measured on 30 traced functions, 0 exceptions among call-crossing values):
   simplified first = fewest MOVE PARTNERS, then lowest Refs, then HIGHEST node number. So colour order is:
     (a) more distinct move partners first  (b) more Refs first  (c) lower node number first.
   Move partners = the distinct registers/vregs the value is copied from/to: its incoming argument register,
   every DIFFERENT argument register it is passed in, a call result it is assigned from, a temp it feeds.
   Node numbers: 198 = first parameter (this), then the other parameters, then locals in creation order.
   Refs: non-copy uses weighted 256 x 16^loop-depth (a parameter starts at 35, a call-result local at 2,
   a pointer used as base 2-3 times ~550-800, a loop counter 6403); a value only copied keeps its base Refs.
   Proof (t2.cpp, trace; mv = move partners, nodes 198=x 199=y):
     f(x,y){f0(); f2(x,y);}          x mv={r0} y mv={r1}      tie, lower node first -> x=r4 y=r5
     f(x,y){f0(); f1(x); f1(y);}     x mv={r0} y mv={r1,r0}   y has 2 partners      -> y=r4 x=r5
     f(x,y){f0(); f1(y); f1(x);}     same partners            use ORDER irrelevant  -> y=r4 x=r5
     f(x,y,z){f0(); f3(z,y,x);}      x{r0,r2} y{r1} z{r2,r0}  x,z first             -> x=r4 z=r5 y=r6
     f(x,y,z){f0(); f1(x);f1(y);f1(z);} x{r0} y{r1,r0} z{r2,r0} -> y=r4 z=r5 x=r6 (first param gets the TOP reg)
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
