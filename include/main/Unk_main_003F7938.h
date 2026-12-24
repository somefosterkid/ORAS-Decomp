#ifndef INCLUDE_MAIN_UNK_MAIN_003F7938_H
#define INCLUDE_MAIN_UNK_MAIN_003F7938_H
#include "types.h"
#include "Unk_Rec12_003F6DDC.h"
#include "main/Unk_main_003FE270.h"
// Layouts read from sub_main_003F7938. Names are guesses; only the offsets are the game's.
struct Unk_003F7938_Sys;
struct Unk_003F7938_Src {
    u16 m_0;
    u16 m_2;
    u8 m_pad4[0xE - 4];
    u16 m_e;
    u16 m_10;
    u16 m_12;
    u8 m_pad14[0x30 - 0x14];
};
struct Unk_003F7938_Slot {
    u16 m_0;
    u8 m_pad2[0xF - 2];
    u8 m_f;
    u8 m_pad10[0x18 - 0x10];
};
struct Unk_003F7938_List {
    Unk_003F7938_Sys *m_0;
    Unk_003FE270_Table **m_4;
    u8 m_pad8[0x36C8 - 8];
    u32 m_36c8;
    Unk_003F7938_Slot m_36cc[0x20];
    u8 m_pad39cc[0x3B2C - 0x39CC];
    u32 m_3b2c;
    Unk_Rec12_003F6DDC m_3b30[0x14];
};
struct Unk_003F7938_Data {
    u8 m_pad0[0x1060];
    s32 m_1060;
};
struct Unk_003F7938_Context {
    Unk_003F7938_Data *m_0;
};
struct Unk_003F7938_Game {
    u8 m_pad0[0x1C];
    Unk_003F7938_Context *m_1c;
};
#endif
