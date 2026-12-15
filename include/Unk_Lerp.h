#ifndef UNK_LERP_H
#define UNK_LERP_H

#include "types.h"

// A float interpolation from m_from to m_to over m_total steps (a guess).
struct Unk_Lerp {
    u32 m_pad0;
    f32 m_from;
    f32 m_to;
    s32 m_total;
    s32 m_step;
    f32 Value() const;
};

#endif
