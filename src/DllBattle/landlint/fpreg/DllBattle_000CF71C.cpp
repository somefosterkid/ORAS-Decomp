//@flags: fpreg
//! DllBattle:0x000CF71C sub_DllBattle_000CF71C
#include "DllBattle/Unk_DllBattle_vtable_000E5FC0.h"

extern "C" void sub_DllBattle_000CF71C(Unk_DllBattle_vtable_000E5FC0 *self, const Vec3 *color, int half) {
    if (half != 0) {
        Vec3 v;
        v.Set(1.0f - (1.0f - color->x) * 0.5f, 1.0f - (1.0f - color->y) * 0.5f, 1.0f - (1.0f - color->z) * 0.5f);
        self->m_40 = v;
        self->m_4c = 1;
    } else {
        self->m_40 = *color;
        self->m_4c = 1;
    }
}
