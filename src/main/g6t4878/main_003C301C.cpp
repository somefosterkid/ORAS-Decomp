//! 0x003C301C sub_main_003C301C
#include "types.h"
#include "Unk_main_vtable_005DED90.h"

extern "C" void sub_main_003C301C(Unk_main_vtable_005DED90 *self)
{
    Unk_main_vtable_005DED90_Poly *p = self->m_e0;
    if (p != 0) {
        do {
            Unk_main_vtable_005DED90_Poly *next = p->m_c0;
            if (p != 0) {
                p->vf1();
            }
            p = next;
        } while (p != 0);
    }
    self->m_e0 = 0;
}
