#ifndef DLLSANGOINTRO_UNK_DLLSANGOINTRO_00001924_TYPES_H
#define DLLSANGOINTRO_UNK_DLLSANGOINTRO_00001924_TYPES_H
#include "types.h"

struct Unk_sub_DllSangoIntro_000039B4_Arg0;
struct Unk_DllSangoIntro_00001924_Work;

struct Unk_DllSangoIntro_00001924_Param {
    u16 m_0;
    u8 m_2;
    u8 m_3;
    s32 m_4;
    s32 m_8;
    Unk_DllSangoIntro_00001924_Param() : m_0(0), m_2(0), m_3(0), m_4(0), m_8(0) {}
    void Set(u16 a, u8 b, u8 c, s32 d) { m_0 = a; m_2 = b; m_3 = c; m_4 = d; }
};

struct Unk_DllSangoIntro_00001924_Pos {
    s32 x;
    s32 y;
};

struct Unk_DllSangoIntro_00001924_Model {
    u8 pad_0[0xB7];
    u8 m_b7;
};

struct Unk_DllSangoIntro_00001924_Demo {
    u8 pad_0[0x268];
    s32 m_268;
    u8 pad_26c[0x2D8 - 0x26C];
    s32 m_2d8;
};

struct Unk_DllSangoIntro_00001924_Seq {
    u8 pad_0[0xC];
    Unk_DllSangoIntro_00001924_Demo *m_c;
    u8 pad_10[0x181D - 0x10];
    u8 m_181d;
};

struct Unk_DllSangoIntro_00001924_Scene {
    u8 pad_0[0x14];
    Unk_DllSangoIntro_00001924_Seq *m_14;
    u8 pad_18[0x28 - 0x18];
    u8 m_28;
    u8 pad_29[0xBC - 0x29];
    Unk_DllSangoIntro_00001924_Seq *m_bc;
    u8 pad_c0[4];
    u8 m_c4;
};

struct Unk_DllSangoIntro_00001924_Block {
    u8 pad_0[0x129A0];
    u8 m_129a0[0x10];
};

struct Unk_DllSangoIntro_00001924_Flow {
    u8 pad_0[0x10];
    Unk_DllSangoIntro_00001924_Pos m_10;
    Unk_DllSangoIntro_00001924_Work *m_18;
    s32 m_1c;
    s32 m_20;
    u8 pad_24[4];
    s32 m_28;
    u8 pad_2c[0x40 - 0x2C];
    u8 m_40;
    u8 pad_41[3];
    s32 m_44;
    void *m_48;
    s32 m_4c;
    u8 pad_50[0x78 - 0x50];
    Unk_DllSangoIntro_00001924_Model *m_78;
    u8 pad_7c[0x8C - 0x7C];
    s32 m_8c;
    u8 pad_90[0x98 - 0x90];
    s32 m_98;
    u8 m_9c;
    u8 pad_9d[3];
    s32 m_a0;
    u16 m_a4;

    void SetState(s32 state) { m_1c = state; m_28 = 0; }
};

struct Unk_DllSangoIntro_00001924_Work {
    u8 pad_0[0x10];
    Unk_DllSangoIntro_00001924_Block **m_10;
    u8 pad_14[4];
    Unk_DllSangoIntro_00001924_Scene *m_18;
    u8 pad_1c[0x24 - 0x1C];
    Unk_DllSangoIntro_00001924_Flow *m_24;
    Unk_sub_DllSangoIntro_000039B4_Arg0 *m_28;
};

struct Unk_DllSangoIntro_00001924_Self {
    u8 pad_0[0x18];
    Unk_DllSangoIntro_00001924_Work *m_18;
    s32 m_1c;
    s32 m_20;
    u8 pad_24[4];
    s32 m_28;
    u8 pad_2c[4];
    s32 m_30;
    s32 m_34;
};

#endif
