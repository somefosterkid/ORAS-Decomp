//@flags: fpreg
//! 0x00471EF0 sub_main_00471EF0
#include "types.h"
#include "main/Unk_00475794.h"
extern "C" void sub_main_00471F30(Unk_00475794 *);
extern "C" void sub_main_00471EF0(Unk_00475794 *self, const Vec3 *v) {
    self->m_2E4 = *v;
    if (self->m_2E4.y >= 0.0f) {
        self->m_2E4.y = -0.1f;
    }
    sub_main_00471F30(self);
}
