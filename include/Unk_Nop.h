#ifndef UNK_NOP_H
#define UNK_NOP_H

// The game's v6K NOP (E320F000) where a call was inlined by armlink in a function that never saves lr
// (docs/g6/IDIOMS.md nopnolr): armcc's __nop(); a port build has no NOP, so it is empty there.
#ifdef __ARMCC_VERSION
#define UNK_NOP() __nop()
#else
#define UNK_NOP() ((void)0)
#endif

#endif
