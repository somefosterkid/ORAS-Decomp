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

## Guard counts static inline helpers (g6t1035, fixed g6t1038)
- meaning.py now reads the draft's own static inline helpers (and header inlines with locals) as their inlined body, not as calls; a helper that adds a call or drops an argument is still refused (a correct refusal when armcc merged two arms into one bl).
- BEHAVE unequal vs unequal: rule C refuses only when aligned is farther or tied (g6t1038); not a harness bug.
- hand_judge --offer refuses a //@flags set main's project.toml lacks.
