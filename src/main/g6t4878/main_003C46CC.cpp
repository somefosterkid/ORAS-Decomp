//! 0x003C46CC sub_main_003C46CC
#include "types.h"
#include "Unk_main_vtable_005DED90.h"
#include "main/sub_main_003AF8EC.h"

extern "C" void sub_main_003C46CC(Unk_main_vtable_005DED90 *self, s32 index)
{
    self->m_149 = 1;
    u16 old = self->m_4a;
    self->m_146 = old;
    if (old == index) {
        self->m_128 = 0.0f;
    } else {
        self->m_128 = 8.0f;
    }
    Unk_main_vtable_005DED90_Poly *p = self->m_e0;
    if (p != 0) {
        do {
            p->vf6(index);
            p = p->m_c0;
        } while (p != 0);
    }
    sub_main_003AF8EC(self, index);
}
