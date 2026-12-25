//@flags: fpregO2
//! DllSequence:0x00012660 sub_DllSequence_00012660
#include "types.h"
#include "DllSequence/Unk_DllSequence_Tween_0000A904.h"
#include "proto/sub_DllSequence_0000A904.h"

extern "C" void sub_DllSequence_00012660(Unk_DllSequence_Tween2 *self) {
    if (!(!(self->m_1C == self->m_20))) {
        self->m_C->m_2C8 = self->m_from[0];
        self->m_C->m_2CC = self->m_from[1];
    } else {
        f32 t = sub_DllSequence_0000A904(self);
        f32 x = self->m_from[0];
        self->m_C->m_2C8 = x + ((self->m_to[0] - x) * t);
        f32 y = self->m_from[1];
        self->m_C->m_2CC = y + ((self->m_to[1] - y) * t);
    }
    if (self->m_C->m_2D0 != 0) {
        Unk_DllSequence_TweenTarget *dst = self->m_C->m_10;
        dst->m_A4 = self->m_C->m_2C8;
        f32 v = self->m_C->m_2CC;
        Unk_DllSequence_TweenTarget *target = self->m_C->m_10;
        if (v < 0.0f) {
            target->m_A8 = 0.0f;
            return;
        }
        if (v > 1.0f) {
            v = 1.0f;
        }
        target->m_A8 = v;
    }
}
