//@flags: fpreg
//! DllBattle:0x000D070C sub_DllBattle_000D070C
#include "types.h"
#include "DllBattle/Unk_DllBattle_Tween_000D070C.h"

extern "C" f32 sub_DllBattle_00000C90(f32);
static __forceinline f32 Lerp(f32 a, f32 b, f32 n, f32 d) { return a + (b - a) * n / d; }
static __forceinline bool Step2(Unk_DllBattle_Tween_000D070C *t) {
    if (t->m_done != 1) {
        if (t->m_frames > ++t->m_frame) {
            t->m_value = Lerp(t->m_from, t->m_to, (f32)t->m_frame, (f32)t->m_frames);
        } else {
            t->m_done = 1;
            t->m_value = t->m_to;
        }
    }
    return t->m_done;
}
//! DllBattle:0x000D070C sub_DllBattle_000D070C
extern "C" f32 *sub_DllBattle_000D070C(Unk_DllBattle_000D070C *self)
{
    Step2(&self->m_0);
    self->m_24 = self->m_20 + sub_DllBattle_00000C90(self->m_0.m_value * 0.7111111f) * self->m_1c;
    return &self->m_24;
}
