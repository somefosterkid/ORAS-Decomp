#ifndef DLLBATTLE_UNK_DLLBATTLE_BITS_00070FD0_H
#define DLLBATTLE_UNK_DLLBATTLE_BITS_00070FD0_H

#include "types.h"

union Unk_DllBattle_Bits_00070FD0 {
    u32 m_raw;
    struct {
        u32 m_a : 10;
        u32 m_b : 9;
        u32 m_c : 9;
        u32 m_d : 3;
        u32 m_e : 1;
    };
};

#endif
