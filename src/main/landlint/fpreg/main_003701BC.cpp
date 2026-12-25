//@flags: fpreg
//! 0x003701BC sub_main_003701BC
#include "types.h"
#include "Unk_main_vtable_005DD8CC.h"
#include "main/sub_main_00202A18.h"

extern "C" void sub_main_003701BC(Unk_main_vtable_005DD8CC *self, s32 index) {
    if (self->m_34[index] != 0) {
        self->m_34[index]->vf2();
        self->m_34[index] = 0;
        self->m_8--;
    }
    if (self->m_8 == 0) {
        if (self->m_a0 != 0) {
            operator delete(sub_00202A18(self->m_a0));
            self->m_a0 = 0;
        }
        if (self->m_a4 != 0) {
            operator delete(self->m_a4);
            self->m_a4 = 0;
        }
    }
}
