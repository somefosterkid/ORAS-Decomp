//@flags: O2
//! 0x0038717C sub_main_0038717C
#include "types.h"
#include "main/Unk_main_00386D78.h"

static inline void Store(Unk_TargetEC_003870E0 *t, f32 x, f32 y, f32 z) {
    Unk_Colour_00386D78 *v = &t->m_EC;
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = 1.0f;
}

extern "C" void sub_main_0038717C(Unk_Owner_003870E0 *self, f32 x, f32 y, f32 z) {
    f32 ty = y;  // needed for the match
    switch (self->m_80) {
    case 4: self->vf35(); return;
    case 1: self->vf32(); return;
    case 2: {
        Unk_TargetEC_003870E0 *t = self->vf33();
        Store(t, x, ty, z);
        t->m_108 = sub_main_00152510(&t->m_EC);
        return;
    }
    case 3: self->vf34(); return;
    }
}
