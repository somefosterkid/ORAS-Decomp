//@flags: fpreg
//! 0x003C45A0 sub_main_003C45A0
#include "types.h"
#include "Unk_main_vtable_005DED90.h"
#include "Unk_main_vtable_005DED90_D8.h"
#include "Unk_main_vtable_005DED34.h"

extern "C" void sub_main_003C4E04();
extern "C" void sub_main_00300BDC(Unk_main_vtable_005DED90_D8 *p, void (*f)());

extern "C" void sub_main_003C45A0(Unk_main_vtable_005DED90 *self)
{
    for (Unk_main_vtable_005DED90_Poly *p = self->m_e0; p != 0;) {
        Unk_main_vtable_005DED90_Poly *next = p->m_c0;
        if (p != 0) {
            p->vf1();
        }
        p = next;
    }
    self->m_e0 = 0;
    for (int i = 0; i < 8; i++) {
        if (self->m_e4[i] != 0) {
            delete self->m_e4[i];
        }
        self->m_e4[i] = 0;
    }
    switch (self->m_14b) {
    case 1:
        delete self->m_d8;
        break;
    case 0:
        break;
    default:
        sub_main_00300BDC(self->m_d8, sub_main_003C4E04);
    }
    self->m_d8 = 0;
    delete[] self->m_54;
    self->m_54 = 0;
    self->m_58 = 0;
    delete[] self->m_60;
    self->m_60 = 0;
    self->m_74 = 0;
}
