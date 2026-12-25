#ifndef INCLUDE_MAIN_UNK_POOLS_0041052C_H
#define INCLUDE_MAIN_UNK_POOLS_0041052C_H

#include "types.h"
#include "Unk_main_0040D480.h"

// Two buffers taken from one allocator (sub_main_0041052C, sub_main_004105AC). Names are guesses, offsets the game's.
struct Unk_PoolState_0041052C {
    u8 m_0[8];
};
struct Unk_Pools_0041052C {
    Unk_main_Allocator0040D480 **m_0;
    u8 pad_4[4];
    s32 m_8;                        // count
    u8 pad_C[0x14];
    void *m_20;
    u32 m_24;
    u32 m_28;
    Unk_PoolState_0041052C m_2C;
    void *m_34;
    u32 m_38;
    u32 m_3C;
    Unk_PoolState_0041052C m_40;
};

#endif
