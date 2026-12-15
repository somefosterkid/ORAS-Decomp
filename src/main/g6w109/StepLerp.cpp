#include "Unk_StepLerp.h"

//! 0x0054EB70 _ZN12Unk_StepLerp7AdvanceEv
const Unk_Scalar* Unk_StepLerp::Advance() {
    if (m_done != 1) {
        s32 step = m_step + 1;
        m_step = step;
        if (m_total > step) {
            f32 s = m_start.m_value;
            m_cur.m_value = (m_end.m_value - s) * (f32)step / (f32)m_total + s;
        } else {
            m_cur = m_end;
            m_done = 1;
        }
    }
    return &m_cur;
}

// 0x0054EBE8 (not matched: armcc keeps a zero register live too early, 5 tries):
Unk_StepLerp::Unk_StepLerp(const Unk_Scalar* start, const Unk_Scalar* end, s32 total) {
    m_start = *start;
    m_cur = *start;
    m_end = *end;
    m_step = 0;
    m_total = total;
    m_done = 0;
}
