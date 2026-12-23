#ifndef INCLUDE_UNK_SUB_MAIN_0032AC20_H
#define INCLUDE_UNK_SUB_MAIN_0032AC20_H
#include "types.h"
// The classes and their fields are guesses.
struct Unk_0032AC20_Vec {
    f32 x, y, z;
};
struct Unk_0032AC20_BaseA {
    u32 unk_0;
};
struct Unk_0032AC20_BaseB {
    u32 unk_0;
};
struct Unk_0032AC20_Player : Unk_0032AC20_BaseA, Unk_0032AC20_BaseB {
};
struct Unk_0032AC20_Owner {
    u32 unk_0;
    void *m_4;
};
struct Unk_0032AC20_Handle;
struct Unk_sub_main_0032AC20_Arg0 {
    u8 unk_00[0x58];
    u32 m_58;
    Unk_0032AC20_Player *m_5c;
    Unk_0032AC20_Owner *m_60;
    s32 m_64;
    Unk_0032AC20_Vec m_68;
    Unk_0032AC20_Vec m_74;
    u8 unk_80;
    u8 m_81;
};
struct Unk_0032AC20_Info {
    Unk_0032AC20_Vec m_00;
    Unk_0032AC20_Vec m_0c;
    s32 m_18;
    s32 m_1c;
    s32 m_20;
    s32 m_24;
    u8 m_28;
    u8 m_29;
};
struct Unk_0032AC20_Found {
    s32 m_0;
    s32 m_4;
    u8 m_8;
    u8 m_9;
};
struct Unk_0032AC20_Param {
    Unk_0032AC20_Player *m_0;
    u32 *m_4;
    Unk_0032AC20_BaseB *m_8;
    Unk_0032AC20_Info *m_c;
    s32 m_10;
};
#endif
