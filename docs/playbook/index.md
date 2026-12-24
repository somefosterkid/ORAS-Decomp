# Playbook index: diff signal -> cause file
Find the failure by what the game-vs-ours asm diff (fm_show.py WHERE) shows, then read the cause file. To see how our MATCHED code produced the game's idiom, run python3 tools/g6/exemplar.py WHERE (asm <-> source pairs; best on record copies, weak on float temps). Or run: python3 tools/g6/playbook.py WHERE [--file DRAFT] (classifies any row from its asm diff; its "lesson" lines are fixes, forms proven by 2+ agents first). Pool words: tools/g6/poolref.py WHERE. Aligned distance is the primary metric, words second. Evidence is cited by report id; addresses only, no game bytes.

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

Order of attack: E (types/layout), A (often really E), F, G, then the rest. Fix the drafter or a shared header before hand work (10-1000x payoff). Stop after hand_judge prints STOP and report the blocker. Never bypass the guard; log every new finding in reports/lessons/ID.tsv.

Repeated mistakes (g6t1169 lesson fold, several agents each):
- Far rows (aligned > 60) need drafter or type work; rewrite scouts give under 1 percent.
- Stack slot order is not declaration order for uninitialised locals (armcc_rules.md I3): do not spend probes on it.
- A census from game words or a tool's refusal text over-counts: compare with our compiled draft and filter by work scope first.
- Diff target is the game, not the kept draft: a "calls A > B" refusal means distance, and a by-value struct shows as ldm/vldr from [sp] at entry.
- Open tool defects (do not work around them; log the row in reports/)
