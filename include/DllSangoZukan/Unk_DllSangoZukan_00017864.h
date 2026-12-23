#ifndef INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_00017864_H
#define INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_00017864_H
#include "types.h"

struct Unk_DllSangoZukan_17864_Id {
    u32 m_0;
    u32 m_4;
    void Set(u32 a, u32 b) { m_0 = a; m_4 = b; }
};

struct Unk_DllSangoZukan_17864_Entry {
    u16 m_0;
    u8 m_2;
    u8 m_3;
    u8 m_4;
    u8 m_5;
    Unk_DllSangoZukan_17864_Id m_8;
};

struct Unk_DllSangoZukan_17864_Vec3 {
    f32 x;
    f32 y;
    f32 z;
    void Set(f32 a, f32 b, f32 c) { x = a; y = b; z = c; }
};

struct Unk_DllSangoZukan_17864_Pane {
    u8 unk_0[0x28];
    Unk_DllSangoZukan_17864_Vec3 m_28;
    u8 unk_34[0xB7 - 0x34];
    u8 m_b7;
};

struct Unk_DllSangoZukan_17864_Zukan {
    u8 unk_0[0x4B0];
};

struct Unk_DllSangoZukan_17864_Save {
    u8 unk_0[0x13648];
    Unk_DllSangoZukan_17864_Zukan m_13648;
};

struct Unk_DllSangoZukan_17864_Holder {
    Unk_DllSangoZukan_17864_Save *m_0;
};

struct Unk_DllSangoZukan_17864_Owner {
    u8 unk_0[0x10];
    Unk_DllSangoZukan_17864_Holder *m_10;
    u8 unk_14[0xBF8 - 0x14];
    u32 m_bf8;
};

struct Unk_DllSangoZukan_17864_Arg0 {
    u8 unk_0[0x10];
    Unk_DllSangoZukan_17864_Owner *m_10;
    u8 unk_14[0x1C - 0x14];
    void *m_1c;
    u8 unk_20[0x28 - 0x20];
    void *m_28;
    void *m_2c;
    u8 unk_30[0x38 - 0x30];
    Unk_DllSangoZukan_17864_Pane *m_38[0x2D2];
};

#endif
