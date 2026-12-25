#ifndef INLINEATOMIC_H
#define INLINEATOMIC_H

#include "types.h"

// Atomic add on a 32-bit word (g6t137, tools/g6/inlineatomic.py). armcc inlines the SDK/NEX reference-count
// helpers as the exclusive-access loop
//     ldrex r3,[p] ; add r3,r3,v ; strex r4,r3,[p] ; cmp r4,#0 ; bne loop
// and __ldrex/__strex are what make armcc emit exactly that. Returns the NEW value. The host build (port)
// uses the compiler's atomic builtin with the same meaning.
#if defined(__ARMCC_VERSION) || defined(__CC_ARM)
inline s32 AtomicAdd(s32* p, s32 v) {
    s32 n;
    do {
        n = static_cast<s32>(__ldrex(p)) + v;
    } while (__strex(n, p) != 0);
    return n;
}
#else
inline s32 AtomicAdd(s32* p, s32 v) {
    return __atomic_add_fetch(p, v, __ATOMIC_SEQ_CST);
}
#endif

// Plain store of a new count (g6t3478): the NEX constructors store 0 and then 1.
inline void AtomicSet(s32* p, s32 v) {
    *p = v;
}

inline s32 AtomicInc(s32* p) {
    return AtomicAdd(p, 1);
}

inline s32 AtomicDec(s32* p) {
    return AtomicAdd(p, -1);
}

#endif
