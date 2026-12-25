//@flags: O2
//! DllSparring:0x000097F4 sub_DllSparring_000097F4
#include "types.h"
#include "DllSparring/Unk_DllSparring_this_000097F4.h"
#include "DllSparring/sub_DllSparring_0000A0D8.h"
extern const f32 data_DllSparring_00018CAC[];

extern "C" void sub_DllSparring_000097F4(Unk_DllSparring_this_000097F4 *self) {
    Mtx34 mtx;
    u32 step = self->m_EC;
    if (step == -1U) {
        return;
    }
    f32 angle = self->m_FC;
    const f32 *table = data_DllSparring_00018CAC;  // needed for the match
    const f32 *target = &table[step];
    if (angle > *target) {
        angle -= 4.0f;
        self->m_FC = angle;
        if (!(angle > *target)) {
            self->m_EC = step + 1;
        }
    }
    u32 next = self->m_EC;
    const f32 *upper = &table[next];
    if (*upper > angle) {
        angle += 4.0f;
        self->m_FC = angle;
        if (!(*upper > angle)) {
            next += 1;
            self->m_EC = next;
        }
    }
    if (next >= 6U) {
        angle = 0.0f;
        self->m_FC = 0.0f;
        self->m_EC = -1U;
    }
    Mtx34 *out = &mtx;  // needed for the match
    sub_DllSparring_0000A0D8(out, &self->m_F0, angle * 0.017453292f * 40.743664f);
    self->SetMatrix(&mtx);
}
