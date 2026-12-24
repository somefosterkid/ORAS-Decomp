# B. Register allocation / callee-saved choice
8 of 132 rows (g6t1018, g6t1019); mostly 24-180 aligned and rarely cheap.

## Recognise it
- Same instructions, different register numbers (s16/s17 vs s18/s19; sb/r5 swapped) and a different push list (push {r4,lr} vs {r4,r5,r6,lr}) (0x004FB390).
- Game hoists switch constants or 0/1 into callee-saved regs before a jump table; ours rematerialises (0x001E6460, 0x00386354).
- After a placement ctor bl the game keeps using r0 (EABI ctors return this); ours keeps the allocation pointer in a saved reg (0x002F9B54).

## What fixed it
- Use the ctor return value / spell as new(mem) T(...) (0x002F9B54).
- Inline index expressions at the use site instead of precomputed pointer locals: DllTownmap 0x4CB8 aligned 24->2, words 37->19 (g6t528).
- Load a template field once into a local in game order (0x0036C190: reading twice cost 2 words).
- One u32 variable for both the Alloc size and the byte-zero loop counter (nw 0x002EB24C family, g6t1014).
- Declare a callee return as s32 when the game does and rN,rM,#0xff after the bl (DllBattle 0x000B7494).
- A zero kept across a call in a saved reg: declare 's32 step = 0;' before the call, store after (DllPokeList 0x5724).

## Did NOT work
- Flag sweeps: -Ospace 3/146 rows closer, --fpmode=std 1/146, fpic 2/169 (build does not use /fpic: only 27 add rd,pc,rm words in the image) (g6t1024).
- Naming switch values as const locals: no recorded gain.

## Tools
fm_show.py, hand_judge.py; allocator effects need source-shape probes, there is no tool lever.

## Aligned 0, only registers left: wordsearch.py (g6t2740)
Census of 1456 such rows (aligned0census.py, aligned0regs.py): 1304 registers only, 105 a wrong callee, constant or data address that aligned hides,
33 a branch to another block, 11 pool order. structsearch.py stopped at aligned 0; wordsearch.py searches on (aligned, words), best state first, over the
structural moves and the regtrace/regfix2/regflow rewrites together: 1438 rows, 190 drafts equal to the game, 73 honest matches, 55 rows closer (598 words).
The other equal drafts still hold a goto or store a vtable address by hand: the registers are solved, write the loop or the class.
A move that reads another parameter (paramsub, paramperm) counts only when the draft ends equal: it wins words by luck. The sweep runs it (kind word).
