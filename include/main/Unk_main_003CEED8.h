#ifndef INCLUDE_UNK_MAIN_003CEED8_H
#define INCLUDE_UNK_MAIN_003CEED8_H
#include "types.h"
// Types of 0x003CEED8; names and field meanings are guesses from its accesses.
struct Unk_main_003CEED8_Obj {
    u8 pad_0[0x7c];
    u32 m_7c;
};
struct Unk_main_003CEED8_Size {
    u32 m_width;
    u32 m_height;
};
struct Unk_main_003CEED8_Cell {
    s32 m_x;
    s32 m_z;
};
struct Unk_main_003CEED8_Vec3 {
    Unk_main_003CEED8_Vec3(f32 x, f32 y, f32 z) : m_x(x), m_y(y), m_z(z) {}
    f32 m_x;
    f32 m_y;
    f32 m_z;
};
// 0x18-byte element of the 16-entry array filled by sub_main_0019C358; its constructor is at 0x0012ADF8
struct Unk_main_003CEED8_Hit {
    Unk_main_003CEED8_Hit();
    u8 pad_0[0xc];
    u32 m_c;
    u8 pad_10[8];
};
#endif
