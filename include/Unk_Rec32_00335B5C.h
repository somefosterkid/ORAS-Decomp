#ifndef UNK_REC32_00335B5C_H
#define UNK_REC32_00335B5C_H

#include "types.h"

struct Unk_StateObj90;

// g6t1014: the 32-byte record code.bin 0x00333378 builds with a brace initialiser (armcc copies its constant words
// from a .rodata template, then stores the computed ones) and hands to sub_main_00335B5C by address. Field meanings
// are unknown beyond their sources in that caller: named by offset.
struct Unk_Rec32_00335B5C {
    u32 m_0;                     // the caller's word at +0x84
    s32 m_4;                     // the caller's second argument
    Unk_StateObj90 *m_8;
    u32 m_C;                     // an argument, or ~0 when another argument is set
    s32 m_10;                    // a signed byte of the caller
    s32 m_14;                    // the sum of two byte fields
    void (*m_Callback)(...);     // +0x18
    u8 *m_Owner;                 // +0x1c: the caller's this
};

#endif
