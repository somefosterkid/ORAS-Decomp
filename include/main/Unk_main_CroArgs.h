#ifndef INCLUDE_UNK_MAIN_CROARGS_H
#define INCLUDE_UNK_MAIN_CROARGS_H
#include "types.h"
// the 16-byte block sub_main_00368408 builds on its stack for sub_main_0019C060: word 0 the argument pointer,
// word 1 the u32 at its +0x1c, word 2 arg2, word 3 arg1 (stored by the game, read by the callee)
struct Unk_main_CroArgs {
    void *m_00;
    u32 m_04;
    u32 m_08;
    u32 m_0c;
};
#endif
