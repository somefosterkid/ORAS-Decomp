//@flags: fpreg
//! 0x00386EE4 sub_main_00386EE4
#include "types.h"
#include "main/Unk_main_00386D78.h"

static inline void Store(Unk_TargetCC_00386E3C *t, f32 x, f32 y, f32 z) {
    Unk_Colour_00386D78 *v = &t->m_CC;
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = 1.0f;
}

extern "C" void sub_main_00386EE4(Unk_Owner_00386E3C *self, f32 x, f32 y, f32 z) {
    switch (self->m_80) {
    case 4: Store(self->vf35(), x, y, z); return;
    case 1: self->vf32(); return;
    case 2: {
        Unk_TargetCC_00386E3C *t = self->vf33();
        Store(t, x, y, z);
        t->m_100 = sub_main_00152510(&t->m_CC);
        return;
    }
    case 3: self->vf34(); return;
    }
}
