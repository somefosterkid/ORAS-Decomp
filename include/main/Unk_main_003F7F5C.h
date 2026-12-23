#ifndef INCLUDE_UNK_MAIN_003F7F5C_H
#define INCLUDE_UNK_MAIN_003F7F5C_H
#include "types.h"
struct Unk_main_003F7F5C_Mgr;
// actor returned by sub_main_004E3F90 (only the word read here)
struct Unk_main_003F7F5C_Actor {
    u8 m_000[0x1cc];
    s32 m_1cc;
};
// element of the manager's list, 0xAB0 bytes
struct Unk_main_003F7F5C_Unit {
    u32 m_000;
    u32 m_004;
    u32 m_008;
    u8 m_00c[0x8b4 - 0xc];
    Unk_main_003F7F5C_Mgr *m_8b4;
    u8 m_8b8[0x9f6 - 0x8b8];
    u16 m_9f6;
    u8 m_9f8[0xa1c - 0x9f8];
    u8 m_a1c;
    u8 m_a1d[0xab0 - 0xa1d];
};
struct Unk_main_003F7F5C_Sub {
    u8 m_000[0xaa4];
    s32 m_aa4;
};
struct Unk_main_003F7F5C_List {
    Unk_main_003F7F5C_Unit *m_items;
    u16 m_count;
};
struct Unk_main_003F7F5C_Mgr {
    u8 m_0000[0x10];
    s32 m_0010;
    Unk_main_003F7F5C_Sub *m_0014;
    u8 m_0018[0x369c - 0x18];
    Unk_main_003F7F5C_List m_369c;
    u8 m_36a4[0x36b0 - 0x36a4];
    u32 m_36b0;
    u8 m_36b4[0x36bc - 0x36b4];
    s32 m_36bc;
    s32 m_36c0;
};
#endif
