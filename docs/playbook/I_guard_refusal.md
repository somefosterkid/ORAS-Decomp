# I. Guard refusal (GAME VERDICT)
Honest drafts refused by gamemeaning/meaning.py (g6t1019, g6t1020, g6t1027). Never bypass (BESTOF_GUARD=0 and origin skip lists are banned): read the line that starts with GAME VERDICT, fix the guard with tests or report the row.

## Recognise it
- Offer prints GAME VERDICT: consts N > M, calls 2 > 0, arity [...] -> [...], stores a vs b.
- Only the verdict kind decides; the source-compare reasons after it are context (0x00332334).

## What fixed it (guard side)
- ADDS_TEST: flag-tested adds rD,rN,#K keys the same test constant as cmn rN,#K (g6t1027): DllUSGymElec 0x3554 36->32.
- fcmp_keys / FCMP_INT: armcc compares a float with a positive constant as int (vmov r0,s0; cmp r0,#0x3F800000): DllSkyTrip 0x3448 33->22 (g6t1027).
- pair_local_pools for function-local statics (g6t1014); new-expression no longer read as a call (meaning.py); implicit-this member stores keyed (expand_xtor).
- Hand side: do not retype address-like compares (&data_X + k are relocated pool words, not enum ids): DllField 0x19E20 refused consts 11 > 10.

## What is still open
- Dead register read as arity (0x00332334: sub_00300CDC memcpy r3 is a leftover vfunc ptr).
- DllBattle 0x5795C 27->19 refused: calls 2 > 0 (pop {lr}; b is a call), arity @000015F8 0 -> [] (guard must count tail b as call; g6t1019).
- Float const printed without which instruction loads it.

## Did NOT work
- Exempting an origin or setting a guard env var (rule: banned).

## Tools
gamemeaning.py, meaning.py, calltax, reoffer_refused; add a test for accepted and refused cases with any guard change.

## Known false refusals (g6t1451, open: report the row, do not edit around)
- ret(sub_<Mod>_000001xx) vs ret(its code.bin name); `strd` counted as another store than two `str`; a `b` over a literal pool read as a second path into the next call.
- A static inline helper from a shared header counted as a new call (calls [] -> X): write it __forceinline or call directly. Draft-local helpers are read inline (g6t1038).
- Check the source first: stores 2 > 0 was real once (++m_token placed before a list destructor in a case block).
- hand_judge now WARNS at PENDING time when the guard would refuse the draft at merge.
- Changing a guard (its own reviewed job): first re-judge every matched function with the touched pattern (must stay at distance 0), and extend a rule only where the game shows a site (g6t1468).
