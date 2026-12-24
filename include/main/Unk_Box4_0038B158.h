#ifndef MAIN_UNK_BOX4_0038B158_H
#define MAIN_UNK_BOX4_0038B158_H

#include "types.h"

struct Unk_Vec4_0038B158 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
};

// out-of-line constructor, inlined by the linker (vstmia r0, {s0-s3}; r0 stays this)
struct Unk_Vec4Init_0038B158 : public Unk_Vec4_0038B158 {
    Unk_Vec4Init_0038B158(f32 x_, f32 y_, f32 z_, f32 w_);
};

struct Unk_Box4_0038B158 {
    Unk_Box4_0038B158() : m_min(0.0f, 0.0f, 0.0f, 0.0f), m_max(0.0f, 0.0f, 0.0f, 0.0f) {}
    Unk_Vec4Init_0038B158 m_min;
    Unk_Vec4Init_0038B158 m_max;
};

struct Unk_Globals_0038B158 {
    u8 m_0[0x40];
    f32 m_40;
    u8 m_44[0xb8 - 0x44];
    s32 m_b8;
};

#endif
