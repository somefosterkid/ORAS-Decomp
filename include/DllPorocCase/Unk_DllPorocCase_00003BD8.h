#ifndef UNK_DLLPOROCCASE_00003BD8_H
#define UNK_DLLPOROCCASE_00003BD8_H
#include "types.h"

// Names are guesses: only the offsets are the game's.
struct Unk_DllPorocCase_00003BD8_Obj94 {
    u8 unk_0[0xBC];
    void *m_bc;   // +0xBC
};
struct Unk_DllPorocCase_00003BD8_Entry {
    u16 m_0;
    u16 m_2;
    u16 m_4;
};
struct Unk_DllPorocCase_00003BD8_Table {
    Unk_DllPorocCase_00003BD8_Entry m_0[0x80];
    u8 m_300;   // +0x300
    u16 Key(s32 i) const { return m_0[i].m_0; }
    u16 Value(s32 i) const { return m_0[i].m_2; }
};
struct Unk_DllPorocCase_00003BD8_Self {
    u8 unk_0[0x80];
    Unk_DllPorocCase_00003BD8_Table *m_80;   // +0x80
    u8 unk_84[4];
    void *m_88;   // +0x88
    u8 unk_8c[8];
    Unk_DllPorocCase_00003BD8_Obj94 *m_94;   // +0x94
    u8 unk_98[0x2C];
    void *m_c4;   // +0xC4
    u8 unk_c8[8];
    void *m_d0;   // +0xD0
    u8 unk_d4[0x10];
    s32 m_e4;   // +0xE4
    s32 m_e8;   // +0xE8
    u32 m_ec;   // +0xEC
    u32 m_f0;   // +0xF0
};
#endif
