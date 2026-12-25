//! DllBattle:0x000131BC sub_DllBattle_000131BC
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5FC0.h"

extern "C" void sub_DllBattle_000131BC(Unk_DllBattle_vtable_000E5FC0 *self, u8 arg1) {
    if ((self->m_50 == 0) && (arg1 != 0)) {
        const Vec3 *a = self->vf2();
        const Vec3 *b = self->vf5();
        f32 vs0 = a->x + b->x;
        f32 vs1 = a->y + b->y;
        const Vec3 *a_97 = a;
        f32 vs2 = a_97->z + b->z;
        self->m_54 = vs0;
        self->m_58 = vs1;
        self->m_5c = vs2;
    }
    self->m_50 = arg1;
    self->vf34(0);
}
