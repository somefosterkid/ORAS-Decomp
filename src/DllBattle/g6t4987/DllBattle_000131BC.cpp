//! DllBattle:0x000131BC sub_DllBattle_000131BC
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5FC0.h"

extern "C" void sub_DllBattle_000131BC(Unk_DllBattle_vtable_000E5FC0 *self, u8 value) {
    if ((self->m_50 == 0) && (value != 0)) {
        const Vec3 *a = self->vf2();
        const Vec3 *b = self->vf5();
        f32 value2 = a->x + b->x;
        f32 value3 = a->y + b->y;
        const Vec3 *vec3 = a;  // needed for the match
        f32 value4 = vec3->z + b->z;
        self->m_54 = value2;
        self->m_58 = value3;
        self->m_5c = value4;
    }
    self->m_50 = value;
    self->vf34(0);
}
