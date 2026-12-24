#ifndef UNK_DLLFIELD_0007D340_H
#define UNK_DLLFIELD_0007D340_H

#include "types.h"

// Guessed types: only offsets and widths are the game's.
struct Unk_DllField_7D340_Vec2 {
    f32 x;
    f32 y;
    Unk_DllField_7D340_Vec2 &operator=(const Unk_DllField_7D340_Vec2 &o) {
        f32 a = o.x;
        f32 b = o.y;
        x = a;
        y = b;
        return *this;
    }
};

struct Unk_DllField_7D340_Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_DllField_7D340_Text {
    u16 m_0[9];
};

struct Unk_DllField_7D340_Record {
    s32 m_0;
    s32 m_4;
    u32 m_8;
    s32 m_c;
    u8 m_10;
    u32 m_14;
    Unk_DllField_7D340_Vec3 m_18;
    Unk_DllField_7D340_Vec2 m_24;
    u32 m_2c;
    u8 m_30;
    Unk_DllField_7D340_Text m_32;
    u16 m_44;
};

struct Unk_DllField_7D340_Entry {
    u16 m_0;
    u16 m_2;
    u32 m_4;
};

struct Unk_DllField_7D340_Work {
    u8 unk_0[0x28];
    u32 m_28;
};

struct Unk_DllField_7D340_System {
    u8 unk_0[0x1c];
    Unk_DllField_7D340_Work *m_1c;
};

struct Unk_DllField_7D340_Self {
    u8 unk_0[0x2c];
    Unk_DllField_7D340_System *m_2c;
    u8 unk_30[0x154];
    u32 m_184;
    u8 unk_188[0x4];
    u32 m_18c;
    u8 unk_190[0x4];
    Unk_DllField_7D340_Record m_194;
};

#endif
