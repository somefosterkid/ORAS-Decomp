//! 0x00339DA0 sub_main_00339DA0
#include "types.h"
#include "Unk_main_vtable_005DCB70.h"

extern "C" void sub_main_00339DA0(Unk_main_vtable_005DCB70 *self, u32 a1) {
    s32 first = self->m_4->vf3();
    s32 second = self->m_8->vf3();
    if (first >= second) {
        self->m_4->vf11(a1);
        return;
    }
    self->m_8->vf11(a1);
}
