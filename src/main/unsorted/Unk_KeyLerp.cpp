//@flags: fpreg
#include "Unk_KeyLerp.h"

static inline f32 TimeOffset(Unk_KeyLerp3 *self, f32 time);

//! code.bin:0x0056D5E8 Unk_KeyLerp3::Sample
void Unk_KeyLerp3::Sample(Unk_KeyF3 *out, f32 time)
{
    f32 time_c = time;
    f32 tmp = time_c;
    f32 t = TimeOffset(this, tmp);
    u32 i = (u32)t;
    f32 frac;
    f32 end;
    frac = t - (f32)i;
    if (frac == 0.0f) {
        *out = m_keys[i];
        return;
    }
    f32 end2 = m_end;
    end = end2;
    if (end == t) {
        *out = m_keys[i + 1];
        return;
    }
    Unk_KeyF3 *a = &m_keys[i];
    Unk_KeyF3 *b = &m_keys[i + 1];
    out->x = a->x + frac * (b->x - a->x);
    out->y = a->y + frac * (b->y - a->y);
    Unk_KeyF3 *c = a;
    out->z = c->z + frac * (b->z - c->z);
}

static inline f32 TimeOffset(Unk_KeyLerp3 *self, f32 time) { return sub_004BBF0C(self, time) - self->m_start; }
