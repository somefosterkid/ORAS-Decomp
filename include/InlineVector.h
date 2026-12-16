#ifndef INLINEVECTOR_H
#define INLINEVECTOR_H

#include "types.h"

// Capacity of a grown vector (g6t137, tools/g6/inlinehelp.py): n + n/2 + n/8, at least n + 0x20 (the NEX
// vector's reallocation step). Written with the +0x20 applied to n first and the larger one returned
// ('n > g ? n : g'): armcc then emits add/add/add #0x20/cmp/movhi exactly as the game does.
inline u32 GrowCapacity(u32 n) {
    u32 g = n + (n >> 1) + (n >> 3);
    n += 0x20;
    return n > g ? n : g;
}

#endif
