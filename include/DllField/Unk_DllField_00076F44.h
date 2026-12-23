#ifndef DLLFIELD_UNK_DLLFIELD_00076F44_H
#define DLLFIELD_UNK_DLLFIELD_00076F44_H
#include "types.h"
// three floats whose assignment loads all members before storing them
struct Unk_DllField_00076F44_Vec {
    f32 x;
    f32 y;
    f32 z;
    Unk_DllField_00076F44_Vec& operator=(const Unk_DllField_00076F44_Vec& o) {
        f32 a = o.x;
        f32 b = o.y;
        f32 c = o.z;
        x = a;
        y = b;
        z = c;
        return *this;
    }
};
// three words copied one by one
struct Unk_DllField_00076F44_Words {
    u32 a;
    u32 b;
    u32 c;
    Unk_DllField_00076F44_Words& operator=(const Unk_DllField_00076F44_Words& o) {
        u32 ta = o.a;
        u32 tb = o.b;
        u32 tc = o.c;
        a = ta;
        b = tb;
        c = tc;
        return *this;
    }
};
// position when the kind is 0, otherwise an id with a value in z
struct Unk_DllField_00076F44_Pos {
    union {
        f32 x;
        s32 id;
    };
    f32 y;
    f32 z;
};
// 0x2C bytes: one remembered request
struct Unk_DllField_00076F44_Entry {
    union {
        u16 kind;
        u32 word;
    } m_0;
    Unk_DllField_00076F44_Pos m_4;
    f32 m_10;
    Unk_DllField_00076F44_Vec m_14;
    Unk_DllField_00076F44_Words m_20;
};
struct Unk_DllField_00076F44_Request {
    u8 unk_0[8];
    Unk_DllField_00076F44_Entry m_8;
};
struct Unk_DllField_00076F44_Source {
    u32 unk_0;
    u32 unk_4;
    void* m_8;
};
struct Unk_DllField_00076F44 {
    u32 unk_0;
    Unk_DllField_00076F44_Source m_4;
    u8 unk_10[0x4A4 - 0x10];
    Unk_DllField_00076F44_Entry m_4A4[9];
    s32 m_630[9];
    u8 m_654[9];
    u8 unk_65D[3];
    s32 m_660;
};
#endif
