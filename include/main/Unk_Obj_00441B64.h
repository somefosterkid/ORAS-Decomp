#ifndef MAIN_UNK_OBJ_00441B64_H
#define MAIN_UNK_OBJ_00441B64_H
#include "types.h"

struct Unk_Pair_00441B64 {
    f32 x;
    f32 y;
};

union Unk_Id_00441B64 {
    u64 m_uid;
    Unk_Pair_00441B64 m_pair;
};

struct Unk_Key_00441B64 {
    u32 m_0;
    Unk_Id_00441B64 m_8;
};

struct Unk_Item_00441B64 {
    u8 unk_0[0x44];
    u32 m_44;
    Unk_Id_00441B64 m_48;
};

struct Unk_Sub_00441B64 {
    u8 unk_0[0x3c];
    u32 m_3c;
    u32 m_40;
    u32 m_44;
    u8 unk_48[8];
    u8 m_50;
    u8 m_51;
    u8 unk_52[0x16];
};

struct Unk_Obj_00441B64 {
    u32 m_0_id : 24;
    u32 m_0_kind : 7;
    u32 m_0_top : 1;
    u32 m_4;
    Unk_Sub_00441B64 m_8;
    u8 unk_70[0x53];
    u8 m_c3;
    u8 unk_c4[4];
    u32 m_c8_b0 : 6;
    u32 m_c8_b6 : 1;
    u32 m_c8_b7 : 1;
    u32 m_c8_b8 : 1;
    u32 m_c8_b9 : 7;
    u32 m_c8_b16 : 1;
    u32 m_c8_b17 : 15;
    u32 m_cc;
    u32 m_d0;
    u32 m_d4;
    u32 m_d8;
    u8 unk_dc[4];
};

#endif
