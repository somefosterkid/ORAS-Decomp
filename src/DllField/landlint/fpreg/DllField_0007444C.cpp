//@flags: fpreg
//! DllField:0x0007444C sub_DllField_0007444C
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010A878.h"
#include "DllField/FieldAnimStep.h"

static inline void ClearIfSet(Unk_DllField_vtable_0010A998 *menu, s32 id) {
    if (sub_DllField_000016F0(menu->m_98[1].m_0, id) != 0) {
        sub_DllField_00003990(menu->m_98[1].m_0, id);
    }
}
extern "C" void sub_DllField_0007444C(Unk_DllField_vtable_0010A878 *self, s32 arg1) {
    s32 id = 0x16;
    do {
        Unk_DllField_vtable_0010A998 *menu = self->m_10;
        ClearIfSet(menu, id);
        id += 1;
    } while (id <= 0x19);
    ClearIfSet(self->m_10, 0xE);
    ClearIfSet(self->m_10, 0xF);
    ClearIfSet(self->m_10, 0x12);
    ClearIfSet(self->m_10, 0x13);
    switch (arg1) {
    case 0:
    case 3:
        sub_DllField_00074630(self->m_10, 1, 0xF, 1);
        sub_DllField_00074630(self->m_10, 1, 0x13, 1);
        break;
    case 1:
        sub_DllField_00074630(self->m_10, 1, 0xE, 1);
        sub_DllField_00074630(self->m_10, 1, 0xE, 1);
        sub_DllField_00074630(self->m_10, 1, 0x13, 1);
        break;
    case 2:
        sub_DllField_00074630(self->m_10, 1, 0x12, 1);
        sub_DllField_00074630(self->m_10, 1, 0xF, 1);
        sub_DllField_00074630(self->m_10, 1, 0x12, 1);
        break;
    }
    sub_DllField_00074630(self->m_10, 1, arg1 + 0x16, 1);
}
