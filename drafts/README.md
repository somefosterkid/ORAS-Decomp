# Drafts

The best current attempt at every function that is not yet in src/. They are here so that
anybody who wants to help can start from them instead of from nothing. They are not part of
the build and count in no progress number.

A draft of a function that is in src/ by now is outdated: src/ counts.

One file per function: drafts/<module>/<address>.cpp (main is code.bin). INDEX.tsv lists
them, sorted by module and address:

- name, size: symbol of the function and its size in the game, in bytes
- state: "matches, not cleaned up" (same code as the game, not yet fit for src/),
  "not matching", or "does not compile at present"
- differing_words: instructions that differ; aligned_distance: the same after lining the two
  listings up, so one extra instruction does not count everything after it
- flags: the compiler flag set (//@flags: line; the names are in project.toml)

To pick one, take a "not matching" row with a small aligned_distance (nearest first), or a
"matches, not cleaned up" row. Check the state yourself first: headers move on.

Expect raw offsets, pointer casts, guessed types and odd variable names: many drafts are
machine output. Game text strings are replaced by "..."; take them from your own dump, so a
draft with such a string differs until you do. A finished function has real classes and types
from a shared header, no raw offsets or pointer-to-int casts, compiles to the game's code and
lives in src/. How to build, check and send it: [CONTRIBUTING.md](../CONTRIBUTING.md).
