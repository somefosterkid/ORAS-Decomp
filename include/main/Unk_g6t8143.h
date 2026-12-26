#ifndef INCLUDE_MAIN_UNK_G6T8143_H
#define INCLUDE_MAIN_UNK_G6T8143_H

#include "types.h"

// A 3-float vector as sub_main_0056B238 reads and writes it: x, y, z at 0, 4, 8.
struct Unk_main_0056B238_Vec3 {
    f32 m_0;
    f32 m_4;
    f32 m_8;
};

// The object sub_main_004E9E7C reads: four s16 entries at 0xE, 0x10, 0x12, 0x14 (m_0 is the part before them).
struct Unk_main_004E9E7C_Arg0 {
    u8 m_0[0xE];
    s16 m_E[4];
};

struct Unk_main_0012F9EC;
struct Unk_DllBackGround_1ED8_Link;
struct Unk_DllBackGround_1ED8_Node;

// The object sub_DllBackGround_00001ED8 reads as its first argument (sizes from its loads).
struct Unk_DllBackGround_1ED8_Arg0 {
    u8 m_0_gap[4];
    s32 m_4;
    Unk_DllBackGround_1ED8_Link * m_8;
    s32 m_C;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    s32 m_1C;
    Unk_main_0012F9EC * m_20;
    s32 m_24;
    u8 m_28_gap[4];
    s32 m_2C;
    s32 m_30;
    s32 m_34;
    s32 m_38;
    s32 m_3C;
    s32 m_40;
    s32 m_44;
    s32 m_48;
    s32 m_4C;
    s32 m_50;
    s32 m_54;
    s32 m_58;
    s32 m_5C;
    s32 m_60;
    u8 m_64_gap[4];
    s32 m_68;
    s32 m_6C;
    s32 m_70;
    s32 m_74;
    s32 m_78;
    s32 m_7C;
    s32 m_80;
    s32 m_84;
    s32 m_88;
    s32 m_8C;
    s32 m_90;
    s32 m_94;
    s32 m_98;
    s32 m_9C;
    s32 m_A0;
    s32 m_A4;
    u8 m_A8_gap[4];
    s8 m_AC;
    s8 m_AD;
    u8 m_AE_gap[2];
    f32 m_B0;
    f32 m_B4;
    f32 m_B8;
    u8 m_BC_gap[12];
    s32 m_C8;
    s32 m_CC;
    s32 m_D0;
    u8 m_D4;
    s8 m_D5;
    s8 m_D6;
    s8 m_D7;
    s8 m_D8;
    s8 m_D9;
    u8 m_DA_gap[2];
    s32 m_DC;
    s32 m_E0;
    s32 m_E4;
    Unk_DllBackGround_1ED8_Node * m_E8;
    s32 m_EC;
    s32 m_F0;
    s32 m_F4;
    s32 m_F8;
    s32 m_FC;
    s32 m_100;
    s32 m_104;
    u8 m_108_gap[16];
    u8 m_118;
    u8 m_119;
    s8 m_11A;
    u8 m_11B_gap[33];
    s32 m_13C;
    u8 m_140;
    u8 m_141;
    u8 m_142_gap[214];
    u8 m_218;
    u8 m_219_gap[31];
    s32 m_238;
    s32 m_23C;
    s32 m_240;
    s32 m_244;
    s32 m_248;
    s32 m_24C;
    s8 m_250;
    s8 m_251;
    u8 m_252_gap[6];
    s8 m_258;
    u8 m_259_gap[3];
    s32 m_25C;
    f32 m_260;
    s8 m_264;
    u8 m_265_gap[3];
    s32 m_268;
};

// The object sub_DllBackGround_00001ED8 reads as its second argument.
struct Unk_DllBackGround_1ED8_Arg1 {
    Unk_DllBackGround_1ED8_Link * m_0;
    s32 m_4;
    s32 m_8;
    s32 m_C;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    Unk_main_0012F9EC * m_1C;
    s32 m_20;
    s32 m_24;
    s32 m_28;
    s32 m_2C;
    s32 m_30;
    u8 m_34;
    u8 m_35_gap[3];
    s32 m_38;
    s32 m_3C;
    s32 m_40;
    s32 m_44;
    Unk_DllBackGround_1ED8_Node * m_48;
    s32 m_4C;
    s32 m_50;
    s32 m_54;
    s32 m_58;
    u8 m_5C;
    u8 m_5D;
    u8 m_5E;
    s8 m_5F;
    s32 m_60;
};

// The object at arg1->0 (the same object as arg0->8).
struct Unk_DllBackGround_1ED8_Link {
    u8 m_0_gap[4];
    s32 m_4;
};

// The object at arg1->0x48.
struct Unk_DllBackGround_1ED8_Node {
    u8 m_0_gap[16];
    s32 m_10;
};

#endif
