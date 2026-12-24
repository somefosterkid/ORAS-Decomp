#ifndef MAIN_UNK_BOX4_0038B158_H
#define MAIN_UNK_BOX4_0038B158_H

#include "types.h"
#include "MathTypes.h"

struct Unk_Box4_0038B158 {
    Unk_Box4_0038B158() : m_min(0.0f, 0.0f, 0.0f, 0.0f), m_max(0.0f, 0.0f, 0.0f, 0.0f) {}
    Vec4Init m_min;
    Vec4Init m_max;
};

struct Unk_Globals_0038B158 {
    u8 m_0[0x40];
    f32 m_40;
    u8 m_44[0xb8 - 0x44];
    s32 m_b8;
};

#endif
