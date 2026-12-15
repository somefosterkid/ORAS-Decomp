#ifndef DLLBATTLE_UNK_BITS78_H
#define DLLBATTLE_UNK_BITS78_H

#include "types.h"

u32 f_DllBattle_Bits78pack(u32 hi, u32 lo);

struct Unk_DllBattle_Flags {
    u16 m_0;
    u16 m_low : 7;
    u16 m_field : 7;
    u16 m_flag : 1;
    u16 m_pad : 1;
    u8 m_pad4[0x20 - 4];
    u32 m_20;
    void mark(u32 value);
};
#endif
