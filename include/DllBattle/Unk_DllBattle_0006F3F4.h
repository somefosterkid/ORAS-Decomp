#ifndef HOIST_UNK_DLLBATTLE_0006F3F4_H
#define HOIST_UNK_DLLBATTLE_0006F3F4_H

#include "types.h"

struct Unk_DllBattle_0006F3F4 {
    u32 m_arr[10];
    u16 m_28[10];
    u16 m_3c[10];
    u8 m_50[10];
    u8 unk_5A[0x14];
    u8 m_count;
    u8 m_maxCount;
    u8 m_70;

    void f_DllBattle_0006F3F4(u32 value);
    void f_DllBattle_0006F4C8(u32 value);
};

#endif
