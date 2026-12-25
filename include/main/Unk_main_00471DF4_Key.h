#ifndef INCLUDE_MAIN_UNK_MAIN_00471DF4_KEY_H
#define INCLUDE_MAIN_UNK_MAIN_00471DF4_KEY_H

#include "types.h"

// The three words at +0x3dc of the object with vtable 005E0EF0: passed by value in r1-r3 and stored as one
// block (stm) by 00471DF4, loaded as one (ldm) for the call of 0046C048. The names are guesses.
struct Unk_main_00471DF4_Key {
    u32 m_0;
    s32 m_4;
    s32 m_8;
};

#endif
