# Contributing

This repository holds the C++ sources (src/, include/), the function tables (config/), the matching
and pipeline tools (tools/) and the docs that go with them (docs/). It ships no game data and no compiler.

## What you need

- Linux (any recent distribution) with git, bash, bc and Python 3.12 or newer (the tools are tested with 3.14).
  Python packages: capstone (required; the disassembler behind tools/match.py and most of tools/g6/).
  Optional: numpy (the scoring and statistics helpers), unicorn (emulation-based checks), pyelftools (reading the
  compiler's ELF objects in a few tools). Everything else is the standard library; a tool that needs an
  optional package says so when it starts.
- The compiler: ARM C/C++ compiler armcc 4.1 build 1049 (the Windows build), placed as
  toolchain/armcc/4.1/b1049/bin/armcc.exe (the decomp.me layout, see tools/config.py), and wibo
  (a small loader that runs Win32 console programs on Linux), named by the WIBO environment variable or placed at
  $G6_ROOT/work/wibo.
  Neither is shipped here; you need your own copy.
- The game: your own legally dumped Pokemon Alpha Sapphire and Omega Ruby (USA, "Rev 2"), decrypted and
  extracted, one directory per game:

      orig/as-rev2/exheader.bin
      orig/as-rev2/exefs/code.bin
      orig/as-rev2/romfs/            the .cro modules and static.crs
      orig/or-rev2/...               the same for Omega Ruby

  Some tools read the same files from $G6_ROOT/dump/as_rev2 and $G6_ROOT/dump/or_rev2 (a symlink to the
  orig/ directories is enough). Never commit any of these files; .gitignore keeps them out.
- Optional: m2c (upstream, expected in $G6_ROOT/ref/m2c; enables the m2c drafter and the tests that call it),
  Ghidra (tools/local/ghidra_server.py; decompiler text for the drafters), llvm-cxxfilt for demangling.
- Tests: the tests in tools/ and tools/g6/ run with python3 -I FILE from any directory. A test that needs m2c, the
  compiler, your dumps (orig/) or the caches (cache/) prints "skipped: needs X" and exits 0 when X is missing.

## Workspace layout

The pipeline keeps caches, logs and per-agent worktrees next to the checkout, in one workspace directory
($G6_ROOT, by default the directory that contains the checkout; set G6_ROOT / G6_REPO to override):

    WORKSPACE/                 $G6_ROOT
      oras/                    this repository (clone it under that name; $G6_REPO)
      cache/  tmp/  logs/      written by the tools (best.tsv lives in cache/sweep/)
      queues/  farm/           unit lists and permuter state (created by the tools that use them)
      work/wibo                the wibo binary (or set WIBO)
      reports/                 per-task reports and lessons
      wt-ID/                   one git worktree per agent or task (tools/g6/wt_new.sh ID)

The tools merge onto a local integration branch named oras. After cloning:

    git clone <this repository> WORKSPACE/oras
    cd WORKSPACE/oras && git branch oras origin/main && git checkout oras

## Checking your work

- Show a function, game against draft:  python3 tools/g6/fm_show.py --diff --nosrc WHERE
- Judge a draft:                       python3 tools/g6/hand_judge.py WHERE FILE --flags --offer
- Quick gate (in a worktree):          bash tools/g6/gate.sh quick
- Merge a finished branch (full gate): bash tools/g6/merge.sh BRANCH

WHERE is Module:0xADDR (DllBattle:0x0005DA58), or a bare address for code.bin. The full loop and the
row table (cache/sweep/best.tsv) are described in docs/agent_quickstart.md; why drafts fail and what fixed
them is in docs/playbook/ (python3 tools/g6/playbook.py WHERE). The tool tests (tools/g6/test_*.py) use
synthetic data only; most other tools need your dump and the compiler.

## One function, from start to pull request

1. Make a worktree: bash tools/g6/wt_new.sh ID (ID: any short name), then cd to wt-ID and export G6_AGENT=ID.
2. Look at the function with fm_show.py (left the game, right the draft); python3 tools/g6/playbook.py WHERE
   names the likely cause of the difference.
3. Write the C++ in a file that starts with the line "//! WHERE MANGLED_SYMBOL" and judge it with hand_judge.py.
   A draft that is closer than the kept one and passes the guards is kept.
4. Put a matching function into src/MODULE/ and its class into include/MODULE/.
5. Run the quick gate and commit.
6. Push the branch to your fork and open a pull request against main. Say which functions match and in which games.

The commands of steps 2, 3 and 5 are under "Checking your work"; docs/agent_quickstart.md has them in more detail.

## Searching on many functions

The searches change the kept drafts (cache/sweep/best.tsv) step by step, compile every change and keep what comes
closer to the game. Put one WHERE per line in a file, pack it and run the search:

    python3 -I tools/g6/structsearch.py pack OUT.json --rows LIST.txt
    nice -n 19 python3 -I tools/g6/structsearch.py run OUT.json OUTDIR --jobs 4

A third subcommand of the same tool then judges the results in OUTDIR and keeps the closer drafts (--help lists it).

- structsearch.py: the structure of the source (blocks, conditions, statement order); run --front N lets the first
  place where draft and game part lead the search (frontsearch.py).
- wordsearch.py: every instruction is in its place, only registers differ.
- lookahead.py: temporaries moved to where they are used.
- hunkmix.py: the best mixture of several drafts of one function.

Try a small list first, and keep --jobs at or below the number that python3 -I tools/g6/poolsize.py 400 prints.

## Tests

- One test: python3 -I tools/g6/test_NAME.py. The tests a change needs are part of the quick gate.
- A change of a tool comes with a test, on synthetic data, never with bytes of the game.

## Rules for code

- Honest matches only: no inline asm, no #pragma tricks, no raw .word emission; tools/honest.py must stay clean.
- Port-ready, 64-bit-correct C++ (the code is meant to run natively on 64-bit hosts): real types, no pointers
  stored in ints, no int/pointer casts or type puns, no raw offsets past a pointer, sizeof for allocations.
- One shared header per class; never re-declare a struct locally and no placeholder blob types.
- The meaning guard (tools/g6/gamemeaning.py, bestof.py) is never loosened to land a draft.
- Names come from the game's RTTI, exported symbols and strings, or from your own reasoning.
  Never use leaked source code or symbols.
- Never commit game bytes, dumps, caches or compiler binaries.

## Using the agent types

.claude/agents/ holds three agent types for coding agents that read that folder: g6-worker (writes matching C++ for the functions its task names),
g6-tool (builds or fixes one pipeline tool) and g6-reviewer (read-only review of a branch). Give each an id
and one task; the agent makes its own worktree with tools/g6/wt_new.sh ID, works there, runs the quick gate
and merges with tools/g6/merge.sh. Their tool lists are deliberately minimal (Bash only).

## Licenses

The sources are GPL-3.0 (LICENSE). tools/ outside tools/g6/ comes from matching-decomp-tools (MIT,
tools/LICENSE). tools/g6/m2c_arm extends m2c (GPL-3.0). The Pawn runtime is Apache-2.0 (NOTICE).
