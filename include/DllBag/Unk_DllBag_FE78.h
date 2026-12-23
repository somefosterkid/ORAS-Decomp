#ifndef INCLUDE_DLLBAG_UNK_DLLBAG_FE78_H
#define INCLUDE_DLLBAG_UNK_DLLBAG_FE78_H
#include "types.h"

struct Unk_DllBag_FE78_Vec3 {
    f32 x;
    f32 y;
    f32 z;
    Unk_DllBag_FE78_Vec3(f32 ax, f32 ay, f32 az) : x(ax), y(ay), z(az) {}
};

struct Unk_DllBag_FE78_Obj {
    u8 unk_0[8];
    void *m_8;
    u8 unk_C[0x4C];
    void *m_58;
};

struct Unk_DllBag_FE78_Inner {
    Unk_DllBag_FE78_Obj *m_0;
    void *m_4;
    u8 unk_8[8];
    s32 m_10;
    u8 unk_14[0x34];
    u32 m_48;
    u16 m_4c;
    u8 unk_4E[0xA];
    void *m_58;
    u8 unk_5C[2];
    s8 m_5e;
    u8 unk_5F[0xAD];
    s32 m_10c;
};

struct Unk_DllBag_FE78_State {
    u8 *m_0;
    u8 unk_4[0x30];
    s32 m_34;
};

struct Unk_DllBag_FE78 {
    u8 unk_0[8];
    Unk_DllBag_FE78_State m_8;
    u8 unk_40[0x18];
    Unk_DllBag_FE78_Inner *m_58;
    s32 m_5c;
};

struct Unk_DllBag_FE78_Rec {
    s32 m_0;
    u8 unk_4[0x24];
};

#endif
