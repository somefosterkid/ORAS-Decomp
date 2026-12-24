# Lesson sweeps: one hand fix tried on every row it could help (g6t1108)

Project rule: a fix pattern found on one function is tried across all functions it could help. Each pattern below is a
game-gated variant generator (a variants(text) module, run by tools/g6/bucketrun.py MODULE --where ... --offer),
with a detector that fires only when the GAME function shows the asm signature. Results go through bestof (rule A/C,
meaning guard); nothing is landed by hand. Numbers: game-scope differ rows of best.tsv, 12-19.

## How to add a new success lesson
1. Write the lesson as source-idiom in reports/lessons/ID.tsv (row, before -> after aligned/words, the asm signature).
2. Decide: is the signature readable from the game asm alone (or game vs our object), and is the edit plain C++ that
   a regex/scan can make without new casts, puns or offsets? If not, mark it hand below with the reason.
3. Add sig_X(game_ins) + gen_X(lines, a, b) to tools/g6/scout_g6t1108_lessons.py (or a new scout_*.py), a selftest
   with a firing and a fail-closed case, then: census (rows where sig and gen fire), sample <=300 rows locally
   (bucketrun --jobs 4 --offer), drop it (OFF set) when better-rate < 1% or aligned gain is 0; full set > ~300 rows ->
4. Add a line to the table: rows detected (game sig / draft fires), candidates, kept, matches, aligned / words.

## Before believing a lever (g6t2869, g6t2877, g6t2884, g6t2885)
- Measure a change on the drafts from before the landing (best_history) before calling it the cause: of 12 changes named twice or more, 5 gained as a single edit. A landed row's cause rarely carries to a large function.
- Diff old and new drafts first: many small landings are a wrong string, constant or missing class include, not statement order.
- A sample of the richest rows says nothing about the rest: give the rate without the largest row and take a chance sample beside it.
- Build packs from the full best_history; keep computed distances under cache/, not /dev/shm.

## Header fixes (shared header changed)
Already automatic: mergeq.py starts tools/g6/bestrejudge.py after every KEEP (g6t663); a row's judge key includes the
header-closure hash of every header its draft includes, so exactly the dependents of a moved header are re-judged and
worse rows re-offer their earlier drafts (logs/bestrejudge_merge.log). Gap: an earlier draft that a header fix makes
the best is not re-offered when the kept row did not get worse.

## Patterns (scout_g6t1108_lessons unless named)
| pattern (lesson row) | game signature | status | detected (sig / fires) | cand | kept | match | aligned / words |
|---|---|---|---|---|---|---|---|
| tailscope: address-taken stack locals in a { } block ending before the final call (DllBag 1127C) | add sp; pop; b callee | ON | 191 / 98 | 89 | 17 rows | 2 | aligned 64 closer, words 19 closer |
| condstore: L = c ? a : b -> if/else stores (DllPokeList 8C88) | strXcc + strXcc' pair | ON (rare) | 359 / 5 | 9 | 0 (1 better on words, refused on aligned) | 0 | 0 / 0 |
| fzero: named f32 zero local for 0.0f operands (DllBox 198A4) | vmla/vmls | ON | 754 / 40 | 38 | 4 rows (aligned-aware near offer) | 0 | aligned 14 closer, words 19 closer |
| bool from if/else 0/1 to v = !(c) or (c) != 0 (DllHologramMail C3C0; scout_g6t1168_addrbool) | moveq/movne #0/#1 pair order | ON | 1,670 | 1,123 drafts | 20 better, 19 kept | 2 (1 by hand) | words 235 |
| argorder all.k<j>: literal j named in every call at once (DllKawaigariArrange 3940); run argorder repeatedly | mov rK,# order before bl | ON | 123 | | 27 rows | 3 (1 by hand) | aligned 49, words 114 |
| inline member wrapper to load a constant before the receiver (g6t1168) | mov r1,#; ldr r0 | DEAD: wrappers never move the load (11 forms) | | | | | |
| global address into a local before the call (g6t1168) | ldr r4,=g before bl | OFF | 220 | | 0 | 0 | |
| flags --forceinline / --inlinemax=0 / --no_data_reorder / --no_split_sections / --retain / --exceptions / -Ospace on 300 near rows (g6t1168) | | DEAD (--exceptions 4 better, 72 worse) | 300 | | | | |
| decl order: top locals reversed / one to front / end (DllField 6D970, D5F20) | push >= 2 callee-saved | OFF (0.7%, 0 aligned) | 15540 / 6504 | 1613 (300 rows) | 0 | 0 | 0 / 0 |
| constant in a callee-saved reg before a call (0x004011B0) | game mov rK,#C kept | covered: scout_g6t702_kreg | | | | | |
| local copy of a param / this (DllTradeDemo E3C, 0x003B0D1C) | callee-saved order | covered: regfix2 pcopy/rcopy | | | | | |
| unused leading arg / arity from loaded regs (0x74E8, BF260, 7944) | r1 read first / regs set before bl | covered: regfix argfill, calleeproto, argfix | | | | | |
| Vec3 / record value copies (8B300, 8E7FC, 1E7F4) | ldm/stm, vldmia | covered: scout_g6t747_reccopy, g6t704_stkvec, g6t808_vecset | | | | | |
| rare branch first (DllBox 1BFC) | block order | covered: scout_g6t423_ifswap | | | | | |
| pre-test loop as for / rolled do-while (BFC8, 8C88) | cmp n,#0; bls / no x2 unroll | covered: scout_g6t705_forguard, loopfix, scout_g6t450_unroll | | | | | |
| u8 vs s32 widths from uxth / and #0xff (E0C, 6D970) | uxth/and before bl | covered: scout_g6t445_width | | | | | |
| member-function-pointer step tables (7B8AC, 6A04) | vtable-load pair on 0x18-stride table | hand: needs a PMF table type in a shared header | | | | | |
| out-of-line accessors (4FA98) | mov r0,rX; ldrh + nop | hand: needs a getter in the record header + removed/ file | | | | | |
| switch: list every case value (B004) | cmp #N; addls pc | hand (not built): needs the game's case set | | | | | |
| dtor D1 marker (0x0049E84C) | matched D0 | census done by the dtor-marker tool | | | | | |

Timings (local, 4 workers, nice 19): census of 22,313 differ rows 18 s (game disasm + generators); sample run 1 (248
drafts, 1,675 candidates) judge 51 s; tailscope full set (58 in-scope drafts, 74 candidates) 74 s.
