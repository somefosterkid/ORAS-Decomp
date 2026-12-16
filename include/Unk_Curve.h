#ifndef UNK_CURVE_H
#define UNK_CURVE_H

#include "types.h"

// A sampled curve: m_count entries per channel, two float tables, optional loop flags.
struct Unk_Curve {
    u8 m_pad[0x3C];
    u16 m_stride;
    u16 m_count;
    u8 m_loopA;
    u8 m_loopB;
    u8 m_direct;
    u8 m_pad43;
    u8 *m_base;
    s32 m_offX;
    s32 m_offA;
    s32 m_offB;

    inline float Lookup(s32 i, s32 k);
    float Eval(float b, float c, s32 i);
    float SampleA(float a, float b, float c);
    float SampleB(float *out, float a, float b);
};

float sub_003C9D40(u32 n, float k, float x);

#endif
