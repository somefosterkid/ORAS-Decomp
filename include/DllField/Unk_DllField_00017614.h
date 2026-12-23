#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_00017614_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_00017614_H
#include "types.h"
#include "DllField/Unk_DllField_000C62E0.h"

struct Unk_DllField_17614_Pair {
    s32 m_0;
    s32 m_4;
};

struct Unk_DllField_17614_RecHead {
    union {
        f32 m_raw[8];
        struct {
            u16 m_0;
            u16 m_2;
            u32 m_4[2];
            u16 m_c;
        } s;
    } u;
    Unk_DllField_17614_RecHead(const Unk_DllField_17614_RecHead &o) {
        f32 a = o.u.m_raw[0];
        f32 b = o.u.m_raw[1];
        f32 c = o.u.m_raw[2];
        f32 d = o.u.m_raw[3];
        f32 e = o.u.m_raw[4];
        f32 f = o.u.m_raw[5];
        f32 g = o.u.m_raw[6];
        f32 h = o.u.m_raw[7];
        u.m_raw[0] = a;
        u.m_raw[1] = b;
        u.m_raw[2] = c;
        u.m_raw[3] = d;
        u.m_raw[4] = e;
        u.m_raw[5] = f;
        u.m_raw[6] = g;
        u.m_raw[7] = h;
    }
};

struct Unk_DllField_17614_RecMid {
    u32 m_0;
    u32 m_4;
    union {
        s32 m_word;
        struct {
            s16 m_x;
            s16 m_y;
        } s;
    } m_8;
};

union Unk_DllField_17614_RecTail {
    f32 m_h;
    struct {
        u16 m_x;
        u8 m_y;
        u8 m_z;
    } s;
};

struct Unk_DllField_17614_Rec {
    Unk_DllField_17614_RecHead m_0;
    Unk_DllField_17614_RecMid m_20;
    Unk_DllField_17614_RecTail m_2c;
};

struct Unk_DllField_17614_Data {
    u8 pad_0[0x37c];
    Unk_DllField_17614_Rec m_37c;
};

struct Unk_DllField_17614_Src {
    u16 m_0;
    union {
        struct {
            s32 m_4;
            s32 m_8;
            f32 m_c;
            f32 m_10;
        } a;
        struct {
            f32 m_4;
            f32 m_8;
            f32 m_c;
        } b;
    } u;
};

struct Unk_DllField_17614_Arg1 {
    u8 pad_0[6];
    u16 m_6;
    u16 m_8;
};

struct Unk_DllField_17614_Res {
    u8 pad_0[0x14];
    Unk_DllField_C62E0_Src *m_14;
    u8 pad_18[8];
    void *m_20;
};

struct Unk_DllField_17614_Sub60 {
    u8 pad_0[0x1c];
    Unk_DllField_17614_Res *m_1c;
};

struct Unk_DllField_17614_Sub34 {
    u8 pad_0[0x60];
    Unk_DllField_17614_Sub60 *m_60;
    u8 pad_64[0xf0 - 0x64];
    u16 m_f0;
    u8 pad_f2[0x14c - 0xf2];
    void *m_14c;
};

struct Unk_DllField_17614_Sub8 {
    u8 pad_0[0x36c0];
    void *m_36c0;
};

extern "C" Unk_DllField_17614_Data data_DllField_000F1000;
extern "C" Unk_DllField_17614_Pair data_00617500;

struct Unk_DllField_17614_Anim {
    u8 m_0;
    u8 pad_1[7];
    f32 m_8;
    f32 m_c;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    f32 m_1c;
    f32 m_20;
    s32 m_24;
    s32 m_28;
    f32 m_2c;
    f32 m_30;
    Unk_DllField_17614_Pair m_34;

    void Reset(const s32 &handle) {
        m_0 = 0;
        m_8 = 1.0f;
        m_c = 1.0f;
        m_10 = handle;
        m_14 = 0;
        m_18 = 0;
        m_1c = 0.0f;
        m_20 = 0.0f;
        m_24 = 0;
        m_28 = 0;
        m_2c = 0.0f;
        m_30 = 0.0f;
        m_34 = data_00617500;
    }
};

struct Unk_DllField_17614_Obj {
    u8 pad_0[8];
    Unk_DllField_17614_Sub8 *m_8;
    void *m_c;
    s32 m_10;
    u8 pad_14[0x25 - 0x14];
    u8 m_25;
    u8 m_26;
    u8 pad_27;
    s16 m_28;
    s16 m_2a;
    u8 pad_2c[8];
    Unk_DllField_17614_Sub34 *m_34;
    u8 pad_38[0x694 - 0x38];
    u8 m_694;
    u8 pad_695[7];
    s32 m_69c;
    s32 m_6a0;
    s32 m_6a4;
    Unk_DllField_17614_Arg1 *m_6a8;
    s32 m_6ac;
    u8 pad_6b0[0x6bf - 0x6b0];
    u8 m_6bf;
    u8 pad_6c0[0x738 - 0x6c0];
    s32 m_738;
    s32 m_73c;
    Unk_DllField_17614_Anim m_740;
    Unk_DllField_17614_Anim m_77c;
    u8 pad_7b8[8];
    u8 m_7c0;
    u8 pad_7c1[0x7e4 - 0x7c1];
    s32 m_7e4;
};
#endif
