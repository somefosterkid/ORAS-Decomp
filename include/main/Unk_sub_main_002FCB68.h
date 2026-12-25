#ifndef MAIN_UNK_SUB_MAIN_002FCB68_H
#define MAIN_UNK_SUB_MAIN_002FCB68_H

#include "types.h"

struct Unk_Elem_002FCB68;

// two slot lists (+0xc and +0x24, counts at +0xa0 and +0xa4) and their dirty flags; names are unknown
struct Unk_State_002FCB68 {
    u32 m_0;
    u32 m_4;
    u8 unk_8[0x4];
    Unk_Elem_002FCB68 **m_C;
    u8 unk_10[0x14];
    Unk_Elem_002FCB68 **m_24;
    u8 unk_28[0x38];
    u32 m_60;
    u32 m_64;
    u8 unk_68[0x10];
    s32 m_78;
    u8 unk_7C[0x20];
    s32 m_9C;
    s32 m_A0;
    s32 m_A4;
    u8 m_A8;
    u8 m_A9;
    u8 m_AA;
    u8 m_AB;
    u8 m_AC;
};

extern "C" void sub_main_002FCB68(Unk_State_002FCB68 *self);

#endif
