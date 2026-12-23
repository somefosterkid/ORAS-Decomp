#ifndef INCLUDE_MAIN_UNK_MAIN_0054BFEC_H
#define INCLUDE_MAIN_UNK_MAIN_0054BFEC_H

#include "types.h"
extern "C" f32 sub_main_002DB430(f32 v0, f32 m0, f32 v1, f32 m1, f32 dt, f32 len);

// Packed Hermite key (6 bytes): time, 16-bit value, two 12-bit signed slopes. Names are guesses.
struct Unk_HermiteKey {
    u8 m_time;
    u8 m_value[2];
    u8 m_inLo;
    u8 m_inHi : 4;
    u8 m_outLo : 4;
    s8 m_outHi;

    u32 Value() const { return m_value[0] + (m_value[1] << 8); }
    s32 In() const { return m_inLo + (static_cast<s8>(m_inHi << 4) << 4); }
    s32 Out() const { return m_outLo + (m_outHi << 4); }
};

struct Unk_HermiteCurve {
    u16 m_count;
    u8 m_pad2[6];
    f32 m_valueScale;
    f32 m_valueOffset;
    f32 m_timeScale;
    Unk_HermiteKey m_key[1];

    const Unk_HermiteKey* Last() const { return &m_key[m_count - 1]; }
};

extern "C" const Unk_HermiteKey* sub_main_0054ADF8(const Unk_HermiteCurve* curve, f32 t);

#endif
