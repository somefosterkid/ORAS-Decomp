//@flags: fpreg
//! 0x004B94F0 sub_main_004B94F0
#include "types.h"
#include "code_CurveAnim.h"
#include "main/Unk_CurveWave.h"

extern "C" u64 sub_main_0015EC24(u32, u32);
extern "C" f32 sub_main_00177534(f32, f32);

static __forceinline u32 Scramble(u32 x, u32 salt) {
    Unk_CurveSeed seed;
    seed.m_word = salt;
    seed.m_word += x;
    seed.m_word -= 0xFFFB40AD;
    u32 carry = seed.m_bytes.b2;
    carry ^= seed.m_bytes.b3;
    seed.m_bytes.b2 = carry;
    carry = seed.m_bytes.b1 ^ carry;
    seed.m_bytes.b1 = carry;
    carry = seed.m_bytes.b0 ^ carry;
    seed.m_bytes.b0 = carry;
    return seed.m_word;
}

static __forceinline u32 SeedOf_1(u32 index, u32 arg, f32 base) {
    return Scramble(arg * 0x371097E7 + ((u32)base * 0x30A74193 + index * 0x3F81F635), 0x8C967E54);
}
static __forceinline u32 SeedOf_2(u32 index, u32 arg, f32 base) {
    return Scramble(arg * 0x371097E7 + ((u32)base * 0x30A74193 + index * 0x3F81F635), 0x6749949);
}

static __forceinline u32 ModOf(u32 a, const u32 &b) {
    return (u32)(sub_main_0015EC24(a, b) >> 32);
}

extern "C" f32 sub_main_004B94F0(const CurveRef* curve, u32 index, u32 arg, f32 base, f32 scale, f32 frame) {
    f32 elapsed = frame - base;
    const Unk_CurveWave* wave = reinterpret_cast<const Unk_CurveWave*>(curve->m_00);
    if (wave == 0) {
        if (frame < base || scale <= 0.0f) {
            return 0.0f;
        }
        return elapsed;
    }
    switch (wave->m_type) {
    case 0x40000000:
        {
            if (base > frame) {
                return 0.0f;
            }
            if (wave->m_amplitude == 0.0f) {
                return 0.0f;
            }
            const u32* period = &wave->m_period;
            u32 n = *period;
            if (n == 0) {
                return 0.0f;
            }
            f32 t = elapsed;
            if (wave->m_isRandomPhase != 0) {
                t = (f32)ModOf(SeedOf_1(index, arg, base), n) + t;
            }
            return wave->m_amplitude * (sub_main_00177534(t, (f32)n) / (f32)*period);
        }
    case (s32)0x80000000:
        if (frame < base || scale <= 0.0f) {
            return 0.0f;
        }
        return (elapsed / scale) * wave->m_amplitude;
    case 0x20000000:
        {
            f32 range = wave->m_amplitude;
            if (range == 0.0f) {
                return 0.0f;
            }
            s32 val = (s32)(range + 1.0f);
            return (f32)(s32)ModOf(SeedOf_2(index, arg, base), val);
        }
    }
    return 0.0f;
}
