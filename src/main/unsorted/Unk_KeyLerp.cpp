//@flags: fpreg
#include "Unk_KeyLerp.h"

static inline f32 TimeOffset(Unk_KeyRange *self, f32 time);

//! code.bin:0x0056D4E8 Unk_KeyLerp4::Sample
void Unk_KeyLerp4::Sample(Unk_KeyF4 *out, f32 time)
{
    f32 now = time;
    f32 t = TimeOffset(this, now);
    Unk_KeyF4 *out_c = out;
    f32 frac;
    u32 i = t;
    f32 end;
    frac = t - (f32)i;
    if (frac == 0.0f) {
        Unk_KeyF4 **keys = &m_keys;
        *out_c = (*keys)[i];
        return;
    }
    f32 end2 = m_end;
    end = end2;
    if (end == t) {
        Unk_KeyF4 *n = &m_keys[i + 1];
        Unk_KeyF2 nyz = *(Unk_KeyF2 *)&n->y;
        f32 nw = n->w;
        out_c->x = n->x;
        out_c->w = nw;
        *(Unk_KeyF2 *)&out_c->y = nyz;
        return;
    }
    Unk_KeyF4 *a = &m_keys[i];
    Unk_KeyF4 *b = &m_keys[i + 1];
    out_c->x = a->x + frac * (b->x - a->x);
    out_c->y = a->y + frac * (b->y - a->y);
    out_c->z = a->z + frac * (b->z - a->z);
    Unk_KeyF4 *c = a;
    out_c->w = c->w + frac * (b->w - c->w);
}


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

static inline f32 TimeOffset(Unk_KeyRange *self, f32 time) { return sub_004BBF0C(self, time) - self->m_start; }
