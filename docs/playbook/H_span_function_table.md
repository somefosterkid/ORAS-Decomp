# H. Span / function-table boundary
Few rows but huge distances: 1 row 134 aligned in fc3 (g6t1020); lessons g6t593, g6t1005.

## Recognise it
- Words vs aligned disagree on game length (words use functable body, aligned uses translate_end) e.g. DllBattle 0x65B34: 660 bytes judged against 4160 (words) / 3540 (aligned).
- Game ARM row with span%4 != 0, or a 8-byte row next to a 44-byte draft (0x0035000C): Ghidra restarted in Thumb after v1.4 64K boundaries (137 ARM rows cut, 484 bogus thumb rows).
- Last function of a module has end = old version's end (DllEggDemo 0x17BC functable 0x58, real 0xAC).
- End after a long literal pool or ldr-pc hoisted before push reported end-not-return (DllSecretBaseQR 0x1788, 0x00133704).

## What fixed it
- fnmerge / merges.txt runs: judge the whole run, not each row (g6t587 l4merge); 0x35000C became 0 words after merge.
- bodyfix.py clean_end (opens_at + ret_before) for pool-trailing rows.
- bestrejudge now records best_spans.tsv and rejudges moved rows (a table change makes stale words: 10 of 20 rows got worse, real distance).
- Use the compiled length for the last function of a module.

## Did NOT work
- Hand-rewriting a row whose span is wrong: the diff is pure artifact.

## Tools
fm_show.py, bodyfix.py, fnmerge, bestrejudge, scopecheck (best.tsv size is OUR size).
- Code falling through past the last word = the span is cut (no return after the last arm): report it, do not draft it.
