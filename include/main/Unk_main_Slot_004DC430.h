#pragma once
#include "types.h"

struct Unk_main_Floats8_004DC430 { f32 a, b, c, d, e, f, g, h; };

struct Unk_main_Info_004DC430
{
    Unk_main_Floats8_004DC430 m_0;
    u32 m_20[3];
};

struct Unk_main_Slot_004DC430
{
    Unk_main_Info_004DC430 m_0;
    u8 m_2c[0x184];
    s32 m_1b0;
};

struct Unk_main_Point_004DC430
{
    u32 x;
    u32 y;
    u32 z;
};

struct Unk_main_Item_004DC430
{
    Unk_main_Point_004DC430 m_0;
    u32 m_c;
    s32 m_10;
    s32 m_14;
};

struct Unk_main_Owner_004DC430
{
    u8 m_0[0x154];
    Unk_main_Slot_004DC430 m_154[4];
    s32 m_824;
    Unk_main_Slot_004DC430* m_828;
    u8 m_82c[0x8a0 - 0x82c];
    s32 m_8a0;
    s32 m_8a4;
};
