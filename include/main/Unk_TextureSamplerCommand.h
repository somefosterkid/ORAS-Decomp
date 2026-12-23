#ifndef MAIN_UNK_TEXTURESAMPLERCOMMAND_H
#define MAIN_UNK_TEXTURESAMPLERCOMMAND_H
// The sampler state written as two PICA command pairs by sub_main_004BC1D8 / sub_main_004BC334. Names are guesses.
#include "types.h"

struct Unk_SamplerState {
    u8 m_unk00;
    u8 m_unk01;
    u8 m_unk02;
    u8 m_magFilter;
    u8 m_minFilter;
    u8 m_minLod;
    u8 m_unk06[2];
    f32 m_lodBias;
};

union Unk_F32U32 {
    f32 f;
    u32 u;
};

// A float as the hardware's signed fixed point with 8 fraction bits in 13 bits.
inline u32 Unk_F32ToFixed13(f32 x)
{
    Unk_F32U32 bits;
    bits.f = x;
    if (x == 0.0f || ((bits.u << 1) >> 24) == 0xff) {
        return 0;
    }
    f32 v = (x + 16.0f) * 256.0f;
    if (v < 0.0f) {
        v = 0.0f;
    } else if (v >= 8192.0f) {
        v = 8191.0f;
    }
    if (v >= 4096.0f) {
        return static_cast<u32>(v - 4096.0f);
    }
    return static_cast<u32>(v + 4096.0f);
}

#endif
