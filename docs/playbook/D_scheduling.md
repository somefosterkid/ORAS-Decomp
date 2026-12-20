# D. Instruction scheduling / expression order
5 of 132 rows; float math dominates (g6t1018, g6t1019).

## Recognise it
- Same ops, different order of vldr/vmul/vsub, pool constants loaded early in the game (0x00334BF0 167 words), temps in different vstr slots.
- Two deltas computed before the calls in the game, after in ours (0x0035CDD4: frame 0x1a4 vs 0x178).
- Packed-word ORs (lsl #1/#4/#8/#12/#20) interleaved differently (0x004BC074).

## What fixed it
- Hoist the float deltas into locals right after the out-param call (0x0035CDD4: words 174->169 but aligned +1, not kept).
- A load before a struct copy: u32 h = s->m_04; ahead of Rec rec = s->m_rec; made DllField 0xE5F04 and 0xD9CF8 full matches.
- Separate f32 x = a*k; then x - d keeps vmul+vsub; one expression fuses to vnmls.
- Bitfield struct for packed words: armcc orders the inserts itself.
- Pool order: if (c != 2) return 1.05f; return 1.2f; (DllBattle 0x5855C 39w/6al -> 33w/2al).

## Did NOT work
- NaN-aware compare forms !(a<=b): under --fpmode=fast they compile to the same code (g6t1004 nansense: 336 flips, all equal).
- Flag sweeps (see B).

## Tools
fm_show.py, hand_judge.py (judges words and aligned); no scheduler lever exists, keep named float temporaries in game order.
