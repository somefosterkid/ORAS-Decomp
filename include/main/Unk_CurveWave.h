#ifndef MAIN_UNK_CURVEWAVE_H
#define MAIN_UNK_CURVEWAVE_H
#include "types.h"
// Waveform record behind a CurveRef, as code.bin 0x004B94F0 reads it; names are ours.
struct Unk_CurveWave {
    s32 m_type;
    f32 m_amplitude;
    u32 m_period;
    u8 m_isRandomPhase;
};
// a 32-bit seed addressed byte by byte
union Unk_CurveSeed {
    u32 m_word;
    struct {
        u32 b0 : 8;
        u32 b1 : 8;
        u32 b2 : 8;
        u32 b3 : 8;
    } m_bytes;
};
#endif
