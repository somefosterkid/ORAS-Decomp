#ifndef G6_UNK_DLLFIELD_FLOW_0001976C_A0_H
#define G6_UNK_DLLFIELD_FLOW_0001976C_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 4 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 1976C/0 7A900/0 A73EC/0 A3DC8/0
struct Unk_DllField_flow_0001976C_A0 {
    u8 m_pad0[0xC];
    u32 m_c;
    s32 m_10;
    u8 m_pad1[0x10];
    s8 m_24;
    u8 m_pad2[0xF];
    void *m_34;  // fieldinfer: was s32, 1 fn (asm)
    u8 m_pad3[0xC4];
    s8 m_fc;
    u8 m_fd;
    u8 m_fe;
    u8 m_ff;
    u8 m_pad4[0x390];
    s8 m_490;
    u8 m_pad5[0xF];
    s32 m_4a0;
    u8 m_pad6[0x1E8];
    s32 m_68c;
    u8 m_pad7[0xA0];
    u32 m_730;
    s8 m_734;
    u8 m_pad8[0x3];
    s32 m_738;
    s32 m_73c;
};

#endif
