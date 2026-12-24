#ifndef INCLUDE_UNK_SUB_MAIN_003F3014_H
#define INCLUDE_UNK_SUB_MAIN_003F3014_H
#include "types.h"
struct Unk_sub_main_003F3014_Owner {
    u8 pad_0[0x7C];
    u32 m_7C;
};
struct Unk_sub_main_003F3014_Self {
    u8 pad_0[4];
    u32 m_4;
    u32 m_8;
    u8 pad_C[0x90 - 0xC];
    u8 m_90[0xBC - 0x90];
    u8 m_BC[0x148 - 0xBC];
    s32 m_148;
    s32 m_14C;
    u8 pad_150[0x8A0 - 0x150];
    Unk_sub_main_003F3014_Owner *m_8A0;
};
struct Unk_sub_main_003F3014_Elem {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_C;
    s32 m_10;
    s32 m_14;
};
struct Unk_sub_main_003F3014_Buf {
    Unk_sub_main_003F3014_Elem m_0[16];
    s32 m_180;
    s32 m_184;
};
#endif
