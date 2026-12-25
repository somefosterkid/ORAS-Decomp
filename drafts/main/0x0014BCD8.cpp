//@flags: O2
//! 0x0014BCD8 sub_main_0014BCD8
#include "Unk_main_00167878.h"

extern "C" void sub_main_0014BCD8(Unk_main_0014BC80Obj *self, Unk_main_00167878Target *target, int a2) {
    Unk_main_00167878Res *res = 0;
    if (a2 != 0) res = self->m_54;
    if (a2 != 0) {
        Unk_Vec4f colour;
        colour = self->m_34;
        sub_main_00167878(target, 0, &colour, res);
        res = self->m_66 ? self->m_58 : self->m_54;
        colour = self->m_34;
        sub_main_00167878(target, 2, &colour, res);
    } else {
        {
            Unk_Vec4f c0 = self->m_34;
            sub_main_00167878(target, 0, &c0, 0);
        }
        {
            Unk_Vec4f c1 = self->m_34;
            sub_main_00167878(target, 2, &c1, 0);
        }
    }
}
