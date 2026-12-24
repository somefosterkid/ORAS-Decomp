#ifndef INCLUDE_UNK_DLLBAG_THIS_00001280_H
#define INCLUDE_UNK_DLLBAG_THIS_00001280_H
#include "types.h"
#include "DllBag/Unk_DllBag_MainSystemWork.h"
#include "DllBag/Unk_DllBag_struct_000087AC.h"

struct Unk_DllBag_Vec3_00001280 {
    f32 x;
    f32 y;
    f32 z;
    Unk_DllBag_Vec3_00001280(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};

struct Unk_DllBag_Sub24_00001280 {
    u8 unk_0[0x88];
    s32 m_88;
};

struct Unk_DllBag_Flow_00001280 {
    u8 unk_0[0x10];
    void *m_10;
    u8 unk_14[0x10];
    Unk_DllBag_Sub24_00001280 *m_24;
};

union Unk_DllBag_Result_00001280 {
    u32 words[11];
    struct {
        u8 m_0;
        u8 m_1;
    } b;
};

struct Unk_DllBag_Ctx_00001280 {
    Unk_DllBag_struct_000087AC *m_0;
    Unk_DllBag_Flow_00001280 *m_4;
    u8 unk_8[0x8];
    void *m_10;
    void *m_14;
    u8 unk_18[0x18];
    u32 *m_30;
    u8 m_34;
    u8 unk_35[0x5];
    u8 m_3a;
    u8 unk_3b[0xD];
    u32 m_48;
    u8 unk_4c[0xC];
    u32 m_58;
    u8 unk_5c[0x4];
    Unk_DllBag_Result_00001280 m_60;
};

struct Unk_DllBag_Block_00001280 {
    Unk_DllBag_MainSystemWork *m_0;
    u8 unk_4[0x30];
    u32 m_34;
};

struct Unk_DllBag_Pos_00001280 {
    u16 m_0;
    u16 m_2;
};

struct Unk_DllBag_this_00001280 {
    u8 unk_0[0x8];
    Unk_DllBag_Block_00001280 m_8;
    u8 unk_40[0x4];
    u32 m_44;
    u32 m_48;
    u32 m_4c;
    u8 unk_50[0x8];
    Unk_DllBag_Ctx_00001280 *m_58;
    Unk_DllBag_Pos_00001280 m_5c;
    u32 m_60;
};

struct Unk_DllBag_Entry_000153A4 {
    u32 m_0;
    u8 unk_4[0x24];
};
#endif
