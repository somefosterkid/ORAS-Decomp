#ifndef INCLUDE_UNK_MAIN_CROARGS_H
#define INCLUDE_UNK_MAIN_CROARGS_H
#include "types.h"
// the 16-byte block sub_main_00368408 builds on its stack for sub_main_0019C060: word 0 the argument pointer,
// word 1 the u32 at its +0x1c, word 2 arg2, word 3 arg1 (stored by the game, read by the callee)
// the three words handed to the new scene (by address): the tail of the 16-byte block below
struct Unk_sub_main_00368408_Param {
    u32 m_0;
    u32 m_4;
    u32 m_8;
};

struct Unk_main_CroArgs {
    void *m_00;
    Unk_sub_main_00368408_Param m_04;
};
// the 8-byte pair sub_main_00368318 passes by address to sub_main_0019C048, after the argument pointer
struct Unk_main_CroPair {
    u32 m_00;
    s32 m_04;
    Unk_main_CroPair() : m_04(0) {}
    Unk_main_CroPair(u32 a, s32 b) : m_00(a), m_04(b) {}
};
// the 12-byte block sub_main_00368318 builds on its stack
struct Unk_main_CroArgs3 {
    void *m_00;
    Unk_main_CroPair m_04;
};
#endif
