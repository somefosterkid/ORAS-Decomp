//@flags: fpreg
//! 0x00481C44 _Z12sub_00481C44P24Unk_main_vtable_005E118C
#include "types.h"
#include "Unk_main_vtable_005E118C.h"

void sub_00481C44(Unk_main_vtable_005E118C *self)
{
    u32 i;
    if (self->m_168 != 0) {
        delete[] self->m_168;
        self->m_168 = 0;
    }
    if (self->m_160 != 0) {
        for (i = 0; i < self->m_170; i++) {
            if (self->m_160[i] != 0) {
                if (self->m_160[i]->m_0 != 0) {
                    delete[] self->m_160[i]->m_0;
                    self->m_160[i]->m_0 = 0;
                    if (self->m_160[i] == 0) {
                        continue;
                    }
                }
                delete self->m_160[i];
                self->m_160[i] = 0;
            }
        }
        if (self->m_160 == 0) {
            return;
        }
        delete[] self->m_160;
        self->m_160 = 0;
    }
}
