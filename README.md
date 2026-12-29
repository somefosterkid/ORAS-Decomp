# ORAS-Decomp

A work-in-progress decompilation of the code of Pokemon Omega Ruby and Alpha Sapphire
(Nintendo 3DS, USA "Rev 2"): code.bin and the 145 CRO modules, written as C++ that the
ARM C/C++ compiler (armcc 4.1 build 1049) turns back into the game's instructions.

Once ORAS is decompiled, the plan is to add it to Nitro-Native (and other 3DS games down the line).

**This repository contains code only.** It ships no ROM, no game bytes, no extracted
binaries, no graphics, audio, text archives or other assets, and no compiler. To build or
check anything you need your own legally dumped copy of the game and your own toolchain.

**Not affiliated** with or endorsed by Nintendo, Game Freak, Creatures Inc. or The Pokemon
Company. Pokemon and all related names are trademarks of their owners. Names in this code
come from the game's own RTTI, exported symbols and strings, or from our own reasoning;
no leaked source, symbols or SDK headers were used.

## State

Everything is in whatever state it is in: some functions match the game exactly, many are
partial drafts (they compile but differ), and the rest is not yet written (the matching
tools disassemble those from your own dump; no assembly is committed here).

Matching the game exactly as of 2026-12-29 (Rev 2):

- Alpha Sapphire: 30,482 functions, 2,519,128 bytes of code
- Omega Ruby: 30,476 functions, 2,519,080 bytes of code

That is about 42% of the game's own code, and 27% of all code in the game when the system
libraries, middleware and online parts are counted too.
tools/progress.py prints that 27% figure.

Want to help? [drafts/](drafts/README.md) holds our best attempt at every function not yet in src/.

## Layout

- src/MODULE/ - C++ sources, one directory per CRO (main is code.bin). Each function
  carries a "//! MODULE:ADDRESS" line naming the game function it targets.
- include/ - shared headers: one header per class, plus include/proto/ prototypes.
  include/Pawn/ is the Pawn abstract machine runtime (see NOTICE).
- config/VERSION/ - function tables (addresses, sizes, modes, names, vtables, ctors,
  imports and the matched list) for as-v1.4, or-v1.4, as-rev2, or-rev2.
  These are address/name metadata, not game bytes.
- config/flagregions.tsv - objects built with non-default compiler flags.
- config/g6, config/scope*.tsv - game-derived address/name metadata the tools read (no game bytes).
- tools/ - matching-decomp-tools (MIT) and tools/g6/, the decomp pipeline (drafters, judge,
  meaning guard, gate, merge); docs/ - the agent quickstart and the failure playbook.
- .claude/agents/ - agent types for Claude Code (see CONTRIBUTING.md).
- project.toml - the compiler build and flags (--cpu=MPCore --arm --fpmode=fast
  --apcs=/interwork -O3 -Otime ... --no_rtti) and per-source flag sets.

## Building

The build and match checks use the tools in tools/ (matching-decomp-tools, MIT, plus
our decomp pipeline in tools/g6/) with project.toml and config/. Put your own dump under
orig/VERSION/ and your own armcc 4.1 b1049 under toolchain/; neither is ever committed.
See CONTRIBUTING.md for the setup, the gate and the Claude Code agent types in .claude/agents/.

## History

The commit history is the real development history (December 2026), filtered down to the
code paths above. It starts from the public CC0 project lovinitvernon/oras-decomp, on which
this work was built.

## License

GPL-3.0 (see LICENSE), the same license as Nitro-Native. The Pawn runtime in include/Pawn/
and the code that implements it are Apache-2.0 (see NOTICE). The early commits from
lovinitvernon/oras-decomp were dedicated to the public domain under CC0 1.0.

## Credits

The starting point of this work (the first ~295 commits of the history, 2026-12-07 to
2026-12-14) is the CC0 project lovinitvernon/oras-decomp on GitHub. Everything after that
was written on top of it.

1,274 of the matched functions use source copied from lovinitvernon/oras-decomp after that, adapted to our headers and
names: 350 taken on 2026-12-28 (its commit d95d24979) and 725 on 2026-12-29 (its commit fe073e960), 84 of these in place
of a less readable version of ours. They are the sources in src/*/upstream/, each marked with the file it came from.
Thank you to its author and contributors.

The Pawn runtime in include/Pawn/ is CompuPhase's (see NOTICE
and LICENSE.Pawn). The build tooling is matching-decomp-tools (MIT, tools/LICENSE).
