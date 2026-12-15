#ifndef UNK_STEPLERP_H
#define UNK_STEPLERP_H

#include "types.h"

// A float value that the game copies as a whole word.
union Unk_Scalar {
    f32 m_value;
    u32 m_bits;
};

// A value interpolated from m_start to m_end in m_total steps; m_cur is the current value.
struct Unk_StepLerp {
    u32 m_unk0;
    Unk_Scalar m_start;
    Unk_Scalar m_end;
    Unk_Scalar m_cur;
    s32 m_step;
    s32 m_total;
    u8 m_done;

    Unk_StepLerp(const Unk_Scalar* start, const Unk_Scalar* end, s32 total);
    const Unk_Scalar* Advance();
};

#endif
