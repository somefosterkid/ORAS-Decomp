#ifndef INCLUDE_MAIN_UNK_MAIN_G6T4878_H
#define INCLUDE_MAIN_UNK_MAIN_G6T4878_H
#include "types.h"
#include "main/Unk_Interest003C31B0.h"

// sub_main_003C10A8
struct Unk_main_Obj_003C10A8 {
    u8 unk_0[0x14];
    f32 m_14;
    f32 m_18;
    u8 unk_1c[0x20 - 0x1c];
    f32 m_20;
    u8 unk_24[0x64 - 0x24];
    u8 m_64;
};

// sub_main_003BF1C0
struct Unk_main_Obj_003BF1C0 {
    Unk_InterestPos003C31B0 m_0;
    Unk_InterestPos003C31B0 m_c;
    Unk_InterestPos003C31B0 m_18;
    s32 m_24;
    s32 m_28;
    s32 m_2c;
    f32 m_30;
    f32 m_34;
    Unk_InterestPos003C31B0 m_38;
    u8 unk_44[4];
    s32 m_48;
    s32 m_4c;
};

// the record sub_main_004E8350 fills for sub_main_003CBB48
struct Unk_main_Rec_003CBB48 {
    u8 unk_0[0x321];
    u8 m_321;
    u8 unk_322[0x3cc - 0x322];
    u8 m_3cc;
    u8 m_3cd;
    u16 m_3ce;
    u16 m_3d0;
    u16 m_3d2;
    u8 unk_3d4[0x3e0 - 0x3d4];
};
#endif
