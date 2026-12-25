//@flags: O2
//! 0x0038702C sub_main_0038702C
#include "types.h"
#include "main/Unk_main_00386D78.h"

static inline void Store(Unk_TargetDC_00386F90 *t, f32 x, f32 y, f32 z) {
    Unk_Colour_00386D78 *v = &t->m_DC;
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = 1.0f;
}

extern "C" void sub_main_0038702C(Unk_Owner_00386F90 *self, f32 x, f32 y, f32 z) {
    f32 ty = y;  // needed for the match
    switch (self->m_80) {
    case 4: self->vf35(); return;
    case 1: self->vf32(); return;
    case 2: {
        Unk_TargetDC_00386F90 *t = self->vf33();
        Store(t, x, ty, z);
        t->m_104 = sub_main_00152510(&t->m_DC);
        return;
    }
    case 3: self->vf34(); return;
    }
}
