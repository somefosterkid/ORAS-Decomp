//! DllSequence:0x000123D8 sub_DllSequence_000123D8
#include "types.h"
#include "DllSequence/Unk_DllSequence_Tween_0000A904.h"
#include "proto/sub_DllSequence_0000A904.h"
#include "DllSequence/sub_DllSequence_00000B30.h"

extern "C" void sub_DllSequence_000123D8(Unk_DllSequence_TweenColor *self)
{
    void *obj = self->m_10[self->m_18].m_0;
    if (obj != 0) {
        f32 t = sub_DllSequence_0000A904(self);
        u32 color = 0xffffffff;
        u8 *pb = reinterpret_cast<u8 *>(&color);
        u8 r = self->m_from[0];
        pb[0] = (u8)(u32)((f32)r + ((f32)(self->m_to[0] - r) * t));
        u8 g = self->m_from[1];
        pb[1] = (u8)(u32)((f32)g + ((f32)(self->m_to[1] - g) * t));
        u8 b = self->m_from[2];
        pb[2] = (u8)(u32)((f32)b + ((f32)(self->m_to[2] - b) * t));
        u8 a = self->m_from[3];
        pb[3] = (u8)(u32)((f32)a + ((f32)(self->m_to[3] - a) * t));
        sub_DllSequence_00000B30(obj, &color);
    }
}
