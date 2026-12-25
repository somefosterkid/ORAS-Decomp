//@flags: fpreg
//! DllSequence:0x0000EAA8 sub_DllSequence_0000EAA8
//! DllSequence:0x0000B914 sub_DllSequence_0000B914
//! DllSequence:0x00011C38 sub_DllSequence_00011C38
#include "types.h"
#include "DllSequence/Unk_DllSequence_Tween_0000A904.h"

extern "C" void sub_DllSequence_000007E0(void *target, f32 x, f32 y, f32 z, f32 w);
extern "C" void sub_DllSequence_00000B08(void *target);
extern "C" void sub_DllSequence_00000B10(void *target, f32 *v, f32 w);
extern "C" void sub_DllSequence_000009A0(void *target, s32 a, s32 b, u8 value);

extern "C" f32 sub_DllSequence_0000A904(Unk_DllSequence_TweenBase *p)
{
    s32 start = p->m_1C;
    s32 end = p->m_20;
    s32 now = p->m_C->m_2D8;
    f32 len = (f32)(end - start);
    f32 ft = (f32)((start <= now) ? now - start : -1);
    f32 r;
    if (start == end || len == 0.0f) {
        r = 1.0f;
    } else {
        r = ft / len;
        if (r > 1.0f) r = 1.0f;
    }
    if (r < 0.0f) r = 0.0f;
    return r;
}

extern "C" void sub_DllSequence_0000B914(Unk_DllSequence_Tween3 *p)
{
    if (p->m_C->m_C == 0) return;
    f32 a = p->m_from[0], b = p->m_to[0];
    f32 x = a + (b - a) * sub_DllSequence_0000A904(p);
    a = p->m_from[1]; b = p->m_to[1];
    f32 y = a + (b - a) * sub_DllSequence_0000A904(p);
    a = p->m_from[2]; b = p->m_to[2];
    f32 z = a + (b - a) * sub_DllSequence_0000A904(p);
    sub_DllSequence_000007E0(p->m_C->m_C, x, y, z, 0.0f);
}

extern "C" void sub_DllSequence_00011C38(Unk_DllSequence_Tween4 *p)
{
    void *target = p->m_10[p->m_18].m_C;
    if (target == 0) return;
    f32 v[4];
    f32 a = p->m_from[0], b = p->m_to[0];
    v[0] = a + (b - a) * sub_DllSequence_0000A904(p);
    a = p->m_from[1]; b = p->m_to[1];
    v[1] = a + (b - a) * sub_DllSequence_0000A904(p);
    a = p->m_from[2]; b = p->m_to[2];
    v[2] = a + (b - a) * sub_DllSequence_0000A904(p);
    a = p->m_from[3]; b = p->m_to[3];
    v[3] = a + (b - a) * sub_DllSequence_0000A904(p);
    sub_DllSequence_00000B08(target);
    sub_DllSequence_00000B10(target, v, v[3]);
}

extern "C" void sub_DllSequence_0000EAA8(Unk_DllSequence_TweenByte *p)
{
    f32 a = (f32)p->m_from34;
    f32 b = (f32)p->m_to38;
    u32 v = (u32)(a + (b - a) * sub_DllSequence_0000A904(p));
    sub_DllSequence_000009A0(p->m_C->m_38, p->m_2C, p->m_30, (u8)v);
}
