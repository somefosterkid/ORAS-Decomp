// a value that runs from m_from to m_to in m_frames frames, and the object that adds it to its height (sub_DllBattle_000D070C)
#ifndef INCLUDE_UNK_DLLBATTLE_TWEEN_000D070C_H
#define INCLUDE_UNK_DLLBATTLE_TWEEN_000D070C_H

#include "types.h"

struct Unk_DllBattle_Tween_000D070C {
    u32 m_0;
    f32 m_from;
    f32 m_to;
    f32 m_value;
    s32 m_frame;
    s32 m_frames;
    u8 m_done;

    __forceinline void Step() {
        if (m_done != 1) {
            if (m_frames > ++m_frame) {
                f32 n = (f32)m_frame;
                f32 d = (f32)m_frames;
                m_value = (m_to - m_from) * n / d + m_from;
            } else {
                m_done = 1;
                m_value = m_to;
            }
        }
    }
};
struct Unk_DllBattle_000D070C {
    Unk_DllBattle_Tween_000D070C m_0;
    f32 m_1c;
    f32 m_20;
    f32 m_24;
};

#endif
