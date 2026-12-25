//! 0x00479428 sub_main_00479428
#include "types.h"
#include "main/Unk_main_struct_00479428.h"
#include "proto/sub_main_00479428.h"
#include "RemovedCall.h"

typedef f32 (*TweenFn)(s32 cur, s32 total, f32 start, f32 delta, f32 prev);

extern TweenFn data_005F634C[];

extern "C" void sub_main_00479428(Unk_main_struct_00479428 *self)
{
    s32 cur;
    f32 value;
    f32 value2;
    f32 col[4];
    if (self->m_29 != 0) {
        if (self->m_154 < self->m_148) {
            cur = self->m_154 + 1;
            self->m_154 = cur;
            s32 rhs = self->m_148;
            if (cur == rhs) {
                self->m_14cBits = self->m_144Bits;
            } else if (self->m_140 < 5) {
                self->m_14c = data_005F634C[self->m_140](cur, self->m_148, self->m_144, self->m_150, self->m_14c);
            } else {
                sub_removed(0, 0, 0);
                self->m_14c = data_005F634C[0](self->m_154, self->m_148, self->m_144, self->m_150, self->m_14c);
            }
            value = self->m_14c;
            f32 one = 1.0f;
            f32 zero = 0.0f;
            value2 = value;
            if (value2 >= one) {
                value2 = one;
            } else {
                if (!(value2 > zero)) {
                    value2 = zero;
                }
            }
            col[0] = 0.0f;
            col[1] = 0.0f;
            col[2] = 0.0f;
            col[3] = 1.0f;
            self->m_114->vf21(0, 0, col);
            col[3] = value2;
            self->m_114->vf20(0, 0, col);
        }
    }
}
