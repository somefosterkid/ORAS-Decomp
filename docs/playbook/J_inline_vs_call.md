# J. Inline vs call / tail call
3 of 132 rows primary, many second causes (g6t1018, g6t1019, g6t1020).

## Recognise it
- Game has no bl where the draft calls a helper armcc inlined (0x005450A4: three keyframe helper calls, end = base+n*4-4).
- Game repeats a loop body with different constants (0x00391B74 Scene): an inlined helper called 5 times, m2c flattened it.
- Game pop {..lr}; b callee tail call that ours lacks: an address-taken local at function scope blocks tail calls.
- Game keeps a virtual call on a local object while ours devirtualises.

## What fixed it
- Helper as inline member / static inline in the shared header: 0x00391B74 22->18 (u8 kind, s16 idx); DllBattle 0x588F0 158w/41al -> 119/17 with an inline bool next(u8 *who).
- Scope address-taken locals in a block ending before the last calls: DllBattle 0x5795C 27->19 (g6t1019).
- Call through a pointer (p = &j; p->Run()) and declare the real ctor: DllField 0x7F348 55->5.
- Inline derived ctor after new (vtctor.py shapes): 0x00482504 etc. match; 0x003D808C costs +4 aligned honestly (g6t1008).
- Inline atomics / scoped-lock RAII (0x001F0848).

## Did NOT work
- Declaring weak callees: 0/300 rows where game bl+pop and ours tails (g6t1024 fpicweak).
- A (...) extern: guard counts it and blocks tail calls.

## Tools
calltax (inline-census rows: gcalls 0, mcalls >0), vtctor.py, vtdtor.py, twinxfer; check the module include/ dir for the class first.
