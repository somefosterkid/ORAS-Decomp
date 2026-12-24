#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_003FA890_ARG0_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_003FA890_ARG0_H
#include "types.h"
// the owner read at +0x8A0 of the arg: the value at +0x7C is passed on to the callees (names guessed, offsets are the game's)
struct Unk_003FA890_Owner {
    u8 m_0[0x7C];
    u32 m_7C;
};
// the field at +0x3000 + 0x6B0 of the object at +0x8B4
struct Unk_003FA890_Ext3000 {
    u8 m_0[0x6B0];
    s32 m_6B0;
};
struct Unk_003FA890_Ext {
    u8 m_0[0x3000];
    Unk_003FA890_Ext3000 m_3000;
};
struct Unk_003FA890_Arg0 {
    u8 m_0[4];
    s32 m_4;
    s32 m_8;               // flags: 0x04000000, 0x1000, 0x800, 0x20, 0x800000
    u8 m_C[0x90 - 0xC];
    u8 m_90[0xBC - 0x90];  // sub-object passed by address
    u8 m_BC[0xE8 - 0xBC];  // sub-object passed by address
    u8 m_E8[0x114 - 0xE8]; // sub-object passed by address
    u8 m_114[0x8A0 - 0x114];
    Unk_003FA890_Owner *m_8A0;
    u8 m_8A4[0x8B4 - 0x8A4];
    Unk_003FA890_Ext *m_8B4;
};
#endif
