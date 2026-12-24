#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_SUB_00093930_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_SUB_00093930_H
#include "types.h"
// Layouts read from DllField:0x00093930; all names are guesses from the role.
struct Unk_DllField_Vec2_00093930 {
    f32 x;
    f32 y;
    Unk_DllField_Vec2_00093930() {}
    Unk_DllField_Vec2_00093930(f32 ax, f32 ay) : x(ax), y(ay) {}
    Unk_DllField_Vec2_00093930(const Unk_DllField_Vec2_00093930 &o) : x(o.x), y(o.y) {}
    void Set(f32 ax, f32 ay) { x = ax; y = ay; }
    void operator=(const Unk_DllField_Vec2_00093930 &o) {
        f32 ax = o.x;
        f32 ay = o.y;
        x = ax;
        y = ay;
    }
};
struct Unk_DllField_this_00093930 {
    u8 unk_0[0x84];
    void *m_84;
};
struct Unk_DllField_Item_00093930 {
    const void *m_0;
    Unk_DllField_Vec2_00093930 m_min;
    Unk_DllField_Vec2_00093930 m_max;
    f32 m_14;
    f32 m_18;
    u8 unk_1C[0x4];
    s32 m_20;
    u8 unk_24[0x4];
    u8 m_28;
};
struct Unk_DllField_Font_00093930 {
    u8 unk_0[0x4];
    f32 m_4;
};
struct Unk_DllField_DrawParam_00093930 {
    Unk_DllField_Vec2_00093930 m_0;
    Unk_DllField_Vec2_00093930 m_8;
};
#endif
