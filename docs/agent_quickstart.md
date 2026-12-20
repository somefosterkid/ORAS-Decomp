# Agent quickstart (g6t1050): the exact commands, so nobody rediscovers them

Every agent shell starts with:  cd $G6_ROOT/wt-ID && export G6_AGENT=ID   (create the tree once, from the main checkout: bash tools/g6/wt_new.sh ID)
Run tools with nice -n 19. No rm globs.

## Where things live (do not ls around for them)
- Row table: $G6_ROOT/cache/sweep/best.tsv (ABSOLUTE path; a worktree has NO cache/ dir and cache is only a small side cache).
  Columns: where origin status diffs size key path aligned. WHERE = Module:0xADDR (e.g. DllPokeList:0x00008AB8), code.bin rows are bare 0x00xxxxxx.
- Kept draft of a row: the path column, i.e. $G6_ROOT/cache/sweep/best/<Module>_<addr>.cpp.  Header per class: include/<Module>/*.h.
- Previous tries of a row: python3 tools/g6/hand_judge.py --notes WHERE
- Work-scope rows not in best.tsv: config/scope.tsv.  Reports: $G6_ROOT/reports/ID.txt, lessons: $G6_ROOT/reports/lessons/ID.tsv

## Picking rows (hand workers, g6t1070)
- python3 tools/g6/handpick.py --module DllBattle --n 20   ranked by predicted fixability (aligned 8-80, work scope, differ,
  not claimed, not in cache/sweep/stale_rows.tsv); --why WHERE shows the feature contributions; fit refits on hand_attempts.
  Pilot check: top-20 precision 0.65 vs 0.53 base (held out). Notes column: goto/dots/unk/mw:KIND/frameN/cmpchainN/triedN.

## The loop on one row (about 4 calls)
0. Learn: python3 tools/g6/exemplar.py WHERE [your.cpp]          (g6t1061: 2-3 MATCHED rows with the same asm idiom as the game's
          differing hunks, asm line | the source line that produced it, <=60 lines, ~1.5 s. '*' = shared idiom, '!' = that line
          still differs (hand rows). Copy the source FORM (struct copy, temps, typed call), not the names. Index refresh:
          python3 tools/g6/exemplar.py index (incremental; full rebuild 90 s wall / 350 s CPU). --asm FILE queries a snippet.)
1. Cause: python3 tools/g6/playbook.py WHERE | head -40          (cause letter A-L + what fixed it; reads docs/playbook/*)
2. Diff:  python3 tools/g6/fm_show.py --diff --nosrc WHERE | head -80   (only differing lines +-2; drop --diff for the full listing, 3-15 KB)
          other draft: fm_show.py WHERE=/path/x.cpp.  Start by reading the kept draft: sed -n 1,80p of the path column.
3. Judge: python3 tools/g6/hand_judge.py WHERE $G6_ROOT/tmp/ID/x.cpp --flags --offer 2>&1 | tail -6
          FILE needs the header line  //! WHERE MANGLED_SYMBOL  and (with --flags) tries default/fpreg/O2/fpregO2.
          RESULT with error/None = compile or symbol problem, read the compiler lines. STOP = 3 attempts without gain: report, move on.
          "not refused by the guard: it does not beat the kept row under rule C" = honest worse row, not a bug (words AND aligned not better).
          "GAME VERDICT ..." = the meaning guard (arity/calls/consts/stores differ from the game): fix the source, or report the row if the draft is right.
4. Re-check after an edit: repeat 2 with --diff --nosrc (small), then 3.

## Callee prototypes (the biggest lever: wrong arity / float arg in s0 / missing r3 arg)
- sub_XXXXXXXX callees: grep -n XXXXXXXX config/g6/defprotos.tsv ; grep -rn XXXXXXXX include | head
- Ghidra (...) hides arity: count the game's r0-r3/s0.. loads before each bl in fm_show (GAME column), then declare the callee with real types.
- python3 tools/g6/calleeproto.py probe WHERE  shows what the evidence says for a row's callees.
- Class/struct field: grep -rn "m_54" include/<Module>/ ; add the field to the shared header (never a local struct copy), gate quick, merge.

## Gate, merge
- quick gate in the worktree, then merge.sh ID (full gate once). Never git stash/reset; never push.
- Pool size: python3 tools/g6/poolsize.py (never nproc by hand).

## Output discipline (measured, 33 agents 12-19)
- fm_show full = median 3 KB, max 15 KB: use --diff --nosrc. playbook docs are up to 29 KB: pipe to head -40.
- Do not cat reports/*.txt of earlier agents in bulk (10-25 KB each): grep the line you need.

## Session discipline (wa2, 12-19, 21 agents g6t1051-1069)
- STOP in hand_judge = skip THAT ROW, not the session. 5 of 6 hand pilots ended at 58-78k tokens ("rest not attempted (context)"), the cap is 130k: keep going down the row list; stop only when the list is done or you really are near the cap.
- "No shared header for class X" is not a blocker: create include/<Module>/<Class>.h from the game's own accesses (g6t1052 did, gate PASS), then continue.
- A GAME VERDICT refusal on a typed draft (typed field f:m_9c vs game raw f:m_18+0x9c) is a known guard gap: log the row in your rows tsv, go on to the next row.
- Do not wait with sleep loops on background jobs (each notification costs 1-2 empty turns): run the judge in the foreground (tail -6).
- fm_show --help dumps its docstring (3 KB): use the usage line above, not --help.
