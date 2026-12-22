#ifndef INCLUDE_MAIN_UNK_MAIN_00440B50_H
#define INCLUDE_MAIN_UNK_MAIN_00440B50_H

#include "types.h"

void sub_00126174(s32 a, s32 b, s32 c);   // return-only (inlined by the linker)

struct Unk_00440B50_Vec2 {
    f32 x;
    f32 y;
    Unk_00440B50_Vec2() {}
    Unk_00440B50_Vec2(f32 x_, f32 y_) : x(x_), y(y_) {}
};

// Source block: up to 3 points, count and mode bit in the flags word.
struct Unk_00440B50_Src {
    Unk_00440B50_Vec2 m_pos[3];
    u8 m_pad18[4];
    u32 m_1C;
};

struct Unk_00440B50_Elem {
    f32 m_00;
    u32 m_04;
    Unk_00440B50_Vec2 m_08;
};

struct Unk_00440B50_Dst {
    u8 m_pad0[0x18];
    Unk_00440B50_Elem m_18[3];
    u8 m_pad48[4];
    u32 m_4C;
};

#endif
