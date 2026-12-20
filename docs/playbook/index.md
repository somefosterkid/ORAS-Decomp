# Playbook index: diff signal -> cause file
Find the failure by what the game-vs-ours asm diff (fm_show.py WHERE) shows, then read the cause file. To see how our MATCHED code produced the game's idiom, run python3 tools/g6/exemplar.py WHERE (g6t1061; asm <-> source pairs; leave-pilot-out eval: the top example shows the pilot's fix on 23 % of 30 rows, a top-3 one on 40 %; best on record copies (E), weak on float temps (D) where our corpus has 3 clean examples). Or run: python3 tools/g6/playbook.py ADDRESS [--diff FILE]. Aligned distance is the primary metric, words second. Evidence is cited by report id; addresses only, no game bytes.

| Signal in the diff | File |
|---|---|
| every sp offset differs, frame size differs, push {r0-r3} at entry, cursor kept on stack | A_stack_layout.md |
| same ops, different register numbers or push list; constants hoisted to saved regs | B_registers.md |
| same ops, blocks reordered, branch polarity, loop entered at test, switch case order | C_block_loop_form.md |
| same ops, vldr/vmul/vsub order differs, packed ORs interleaved | D_scheduling.md |
| vldmia/vstmia or ldm/stm copy vs word stores, extra sxtb, ldrh vs ldrb, record out-params, Unk_* blobs | E_types_class_layout.md |
| bl vs tail b at the end, push homes, stack args via ldm/vldr, unused leading param | F_prototype_params.md |
| ldrex loop, CARRY4/ulonglong, M2C_FIELD(&spN), #167, #278, wrong x4 offset | G_drafter_bug.md |
| words and aligned disagree on game length, span%4 != 0, thumb row cut, module last row | H_span_function_table.md |
| offer printed GAME VERDICT (consts/calls/arity/stores) | I_guard_refusal.md |
| game has no bl where ours calls, repeated loop bodies, missing pop {lr}; b | J_inline_vs_call.md |
| stack array copied by ldm from rodata, one pool base for two globals, float literal compare | K_constants_pool.md |
| library code (cosf/sinf), memclr vs inline stores, unknown quirk | L_other.md |

Order of attack (g6t1018-g6t1021): E first (28 rows, largest aligned), then A (often really E), F, G, then the rest. Fix the drafter or a shared header before hand work (10-1000x payoff). Stop after hand_judge prints STOP and report the blocker. Never bypass the guard; log every new finding in reports/lessons/ID.tsv.


New (g6t1042): ldm copies from a global table + locals-first/sub-object pointer tips in E; frame overlap in A; implicit receiver / split pair in F; inline-helper guard note in I. Header edits need a merge before --offer sees them (g6t1035). Sources: g6t1035, g6t1036, g6t1038, codex1.

New (g6t1047): playbook.py WHERE [--file DRAFT] now classifies ANY row from its current asm diff (top 1-3 cause files + the signal lines: frame size, bl counts, copies, widths, pool literals, branch/VFP order, register-only lines, m2c/Ghidra artefacts). On the 132 census rows: top-1 = census main cause 41, main in top-3 75, main or second in top-3 99. A and E co-fire often (frame + copies): read both. poolref.py WHERE prints each pool word's relocation target. hand_judge judges every allowed //@flags set by default (--noflags to judge as written).

Sweeps (g6t1108): every success lesson as a game-gated variant generator, with per-pattern status and numbers: sweeps.md (tools/g6/scout_g6t1108_lessons.py).
