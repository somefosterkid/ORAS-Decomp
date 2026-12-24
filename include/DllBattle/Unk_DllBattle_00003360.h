#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_00003360_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_00003360_H
#include "types.h"

struct Unk_00003360_CB0;
struct Unk_00003360_CB8;
struct Unk_00003360_CC0;
struct Unk_00003360_EEC;
struct Unk_00003360_EF0;
struct Unk_00003360_F04;
struct Unk_00003360_F0C;
struct Unk_00003360_CAC;

struct Unk_00003360_Args {
    void *m_heap;
    void *m_4;
};

struct Unk_00003360_Desc {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_C;
    s32 m_10;
    s32 m_14;
    u16 m_18;
    u8 m_1A;
    u16 m_1C;
    u16 m_1E;
    u16 m_20;
    u8 m_22;
    u8 m_23;
    union {
        u32 m_w[3];
        u16 m_h[6];
    } m_24;
    u32 m_30;
    u8 m_34;

    Unk_00003360_Desc() {
        m_0 = -1;
        m_4 = -1;
        m_8 = -1;
        m_C = 3;
        m_10 = -1;
        m_14 = -1;
        m_20 = 0xFFFF;
        m_1C = 1;
        m_18 = 0x2D2;
        m_22 = 0xFF;
        m_1A = 0;
        m_1E = 0xFF;
        m_23 = 1;
        m_24.m_w[0] = 0;
        m_24.m_w[1] = 0;
        m_30 = 0xFFFF;
        m_24.m_w[2] = 0;
        m_34 = 0;
        for (int i = 0; i < 6; i++) {
            m_24.m_h[i] = 0xFFFF;
        }
    }
};

struct Unk_00003360_State {
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 m_3;
    u8 m_4;
    u8 m_5;
    u8 m_6;
    u8 m_7;
    u8 m_8;
    u8 m_9;
    u16 m_A;
    u32 m_C;
    u32 m_10;
    u8 m_14;
    u8 m_15;
    u16 m_16;
    u8 m_18;
    u8 m_19;
    f32 m_1C;

    void Reset() {
        m_0 = 9;
        m_10 = 0xFFFF;
        m_1C = 0.0f;
        m_1 = 0;
        m_2 = 0;
        m_4 = 1;
        m_5 = 1;
        m_6 = 1;
        m_7 = 1;
        m_8 = 0;
        m_9 = 0;
        m_A = 0;
        m_14 = 0;
        m_15 = 0;
        m_3 = 0;
        m_16 = 0;
        m_19 = 0;
    }
};

struct Unk_00003360_EE8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void *heap);
};

struct Unk_00003360_Msg;

struct Unk_00003360_Data {
    u8 m_pad0[0x13648];
    u8 m_13648[4];
};

struct Unk_00003360_Sys {
    Unk_00003360_Data *m_0;
    u8 m_pad4[0x1EC];
    void *m_1F0;
};

struct Unk_00003360_Root {
    u8 m_pad0[0x1C];
    Unk_00003360_Sys *m_1C;
};

struct Unk_00003360_Obj {
    u8 m_pad0[0xCAC];
    Unk_00003360_CAC *m_CAC;
    Unk_00003360_CB0 *m_CB0;
    Unk_00003360_CB0 *m_CB4;
    Unk_00003360_CB8 *m_CB8[2];
    Unk_00003360_CC0 *m_CC0;
    Unk_00003360_CC0 *m_CC4;
    u8 m_CC8;
    u8 m_CCC[4];
    Unk_00003360_State m_CD0;
    u8 m_padCF0[8];
    f32 m_CF8;
    u8 m_padCFC[0x1EC];
    Unk_00003360_EE8 *m_EE8;
    Unk_00003360_EEC *m_EEC;
    Unk_00003360_EF0 *m_EF0;
    Unk_00003360_EF0 *m_EF4;
    Unk_00003360_EF0 *m_EF8;
    Unk_00003360_EF0 *m_EFC;
    Unk_00003360_EF0 *m_F00;
    Unk_00003360_F04 *m_F04;
    Unk_00003360_F04 *m_F08;
    Unk_00003360_F0C *m_F0C;
    u8 m_F10[4];
};

#endif
