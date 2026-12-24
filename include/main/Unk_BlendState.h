#ifndef MAIN_UNK_BLENDSTATE_H
#define MAIN_UNK_BLENDSTATE_H

#include "types.h"
#include "MathTypes.h"

// the blend / combiner state sub_main_0014DBF0 fills with defaults and sub_main_0014DA94 sends
struct Unk_main_BlendState {
    s32 m_mode;
    u8 m_4;
    u32 m_equation;
    u32 m_source;
    u32 m_destination;
    Vec3 m_14;
    Vec3 m_20;
    Vec3 m_2c;
    Vec4 m_38;
    s32 m_48;
    f32 m_4c;
    f32 m_50;
};

// a GPU command block of eight words whose first word is computed
struct Unk_main_GpuCommandTail {
    u32 m_words[7];
};
struct Unk_main_GpuCommand {
    u32 m_head;
    Unk_main_GpuCommandTail m_tail;
};

#endif
