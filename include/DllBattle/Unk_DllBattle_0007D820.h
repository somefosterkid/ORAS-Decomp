#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_0007D820_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_0007D820_H
#include "types.h"

struct Unk_DllBattle_0007D820_Obj18 {
    u8 m_0[0x18];
};

struct Unk_DllBattle_0007D820_Obj80 {
    u8 m_0[0x80];
};

struct Unk_DllBattle_0007D820_Vec {
    f32 x, y, z;
    Unk_DllBattle_0007D820_Vec() {}
    Unk_DllBattle_0007D820_Vec(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};

struct Unk_DllBattle_0007D820_Src {
    f32 m_0, m_4, m_8, m_c, m_10, m_14, m_18, m_1c;
    u32 m_20;
    Unk_DllBattle_0007D820_Src &operator=(const Unk_DllBattle_0007D820_Src &o) {
        f32 a = o.m_0, b = o.m_4, c = o.m_8, d = o.m_c;
        f32 e = o.m_10, f = o.m_14, g = o.m_18, h = o.m_1c;
        m_0 = a;
        m_4 = b;
        m_8 = c;
        m_c = d;
        m_10 = e;
        m_14 = f;
        m_18 = g;
        m_1c = h;
        m_20 = o.m_20;
        return *this;
    }
};

struct Unk_DllBattle_0007D820_Params {
    void *m_0;
    u32 m_4;
    Unk_DllBattle_0007D820_Src m_8;
    Unk_DllBattle_0007D820_Vec m_2c;
    void *m_38;
    s32 m_3c;
    f32 m_40;
    s32 m_44;
    u8 m_48;
    s32 m_4c;
    u8 m_50;
    u8 m_51;
};

struct Unk_DllBattle_0007D820_Span {
    s64 m_ns;
};

struct Unk_DllBattle_0007D820_Self {
    Unk_DllBattle_0007D820_Obj18 *m_0;
    void *m_4;
    void *m_8;
    void *m_c;
    void *m_10;
    u8 m_14[0x10];
    Unk_DllBattle_0007D820_Obj80 *m_24;
    void *m_28;
    s32 m_2c;
    s32 m_30;
    u8 m_34;
    s32 m_38;
    u8 m_3c;
};
#endif
