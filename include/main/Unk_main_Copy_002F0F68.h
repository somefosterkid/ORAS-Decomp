#pragma once
#include "types.h"

struct Unk_main_Floats8_002F0F68 { f32 a, b, c, d, e, f, g, h; };
struct Unk_main_Words4_002F0F68 { s32 v[4]; };
struct Unk_main_Mtx_002F0F68 { f32 v[12]; };
struct Unk_main_Bytes3_002F0F68 { u8 v[3]; };
struct Unk_main_Floats4_002F0F68 { f32 x, y, z, w; };
struct Unk_main_Floats3_002F0F68 { f32 x, y, z; };

// the 0x134-byte object that sub_main_002F0F68 duplicates
struct Unk_main_Copy_002F0F68
{
    Unk_main_Floats8_002F0F68 m_0;
    Unk_main_Words4_002F0F68 m_20;
    Unk_main_Floats8_002F0F68 m_30;
    s32 m_50;
    Unk_main_Mtx_002F0F68 m_54;
    Unk_main_Mtx_002F0F68 m_84;
    u8 m_b4;
    Unk_main_Bytes3_002F0F68 m_b5;
    s32 m_b8;
    Unk_main_Floats4_002F0F68 m_bc;
    Unk_main_Floats4_002F0F68 m_cc;
    Unk_main_Floats4_002F0F68 m_dc;
    Unk_main_Floats4_002F0F68 m_ec;
    s32 m_fc;
    s32 m_100;
    s32 m_104;
    s32 m_108;
    Unk_main_Floats3_002F0F68 m_10c;
    s32 m_118;
    s32 m_11c;
    s32 m_120;
    s32 m_124;
    s32 m_128;
    s32 m_12c;
    u8 m_130;
    Unk_main_Bytes3_002F0F68 m_131;
};

struct Unk_main_Holder_002F0F68
{
    u8 m_0[8];
    Unk_main_Copy_002F0F68* m_8;
    u8 m_c[0x148 - 0xc];
    Unk_main_Copy_002F0F68* m_148;
    Unk_main_Floats8_002F0F68 m_14c;
    s32 m_16c;
};

class Unk_main_Alloc_002F0F68
{
public:
    virtual void vf0();
    virtual void vf1();
    virtual void* Alloc(u32 size, s32 align);
};
