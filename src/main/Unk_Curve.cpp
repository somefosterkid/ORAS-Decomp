//@flags: fpreg
#include "types.h"
#include <math.h>
#include "Unk_Curve.h"

extern "C" void sub_003CBD8C(u32, u32, u32);

inline float Unk_Curve::Lookup(s32 i, s32 k)
{
    if (i <= 0)
        return 0.0f;
    if ((s32)m_stride * k <= i)
        return 1.0f;
    return ((float *)(m_base + m_offX))[i];
}

//! 0x003C99E0 Unk_Curve::SampleA
float Unk_Curve::SampleA(float a, float b, float c)
{
    float r;
    if (m_direct) {
        r = sub_003C9D40(m_count, c * 0.5f, fabsf(a));
    } else {
        s32 i = (s32)a;
        s32 dir = 1;
        if (i < 0)
            dir = -1;
        float frac = a - (float)i;
        float v0 = Eval(b, c, i);
        float v1 = Eval(b, c, i + dir);
        if (v0 < 0.0f)
            sub_003CBD8C(0, 0, 0);
        if (v1 < 0.0f)
            sub_003CBD8C(0, 0, 0);
        r = v0 + (v1 - v0) * frac;
    }
    return r;
}

//! 0x003C9AC4 Unk_Curve::SampleB
float Unk_Curve::SampleB(float *out, float a, float b)
{
    float r;
    if (m_direct) {
        r = sub_003C9D40(m_stride, b, a);
        return r;
    }
    s32 i = (s32)a;
    float frac = a - (float)i;
    float v0 = Lookup(i, (s32)b);
    float v1 = Lookup(i + 1, (s32)b);
    if (v0 < 0.0f)
        sub_003CBD8C(0, 0, 0);
    if (v1 < 0.0f)
        sub_003CBD8C(0, 0, 0);
    if (out)
        *out = sub_003C9D40(m_stride, b, a);
    return v0 + (v1 - v0) * frac;
}
