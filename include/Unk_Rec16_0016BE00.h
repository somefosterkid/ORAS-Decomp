#ifndef UNK_REC16_0016BE00_H
#define UNK_REC16_0016BE00_H

#include "types.h"

// g6t818: the 16-byte record the function at 0x0016BE00 returns BY VALUE (hidden pointer in r0, the owner in r1):
//   ldr r2, [r1, #0x4c]; vldr s0, [r1, #0x48]; ldr r1, [r1, #0x44]; stm r0, {r1, r3}; vstr s0, [r0, #8];
//   str r2, [r0, #0xc]; bx lr
// m_0 / m_8 / m_C are the owner's three words at +0x44 (word, float, word); m_4 is stored from a register the
// function never sets (a member its constructor leaves alone). 93 call sites in 52 functions (DllField and others)
// copy the whole record into a second stack object and pass that on ("ldm {r0-r3}; stm sp, {r0-r3}").
// The name and the field meanings are unknown: named by the returning function.
struct Unk_Rec16_0016BE00 {
    u32 m_0;
    u32 m_4;
    f32 m_8;
    u32 m_C;
};

#endif
