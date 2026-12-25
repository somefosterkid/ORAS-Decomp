//@flags: fpreg
//! 0x0047B454 sub_main_0047B454
#include "types.h"
#include "Unk_main_vtable_005E0F20.h"
#include "main/sub_main_0047B454.h"

extern "C" void sub_main_0047B454(Unk_main_vtable_005E0F20 *self) {
    Unk_MaterialAnimSlot_0047B27C *slot;
    u32 i;
    if (self->m_b8 != 0) {
        sub_002FF2F8(self->m_b8);
        self->m_b8 = 0;
    }
    if (self->m_b0 != 0) {
        for (i = 0; i < self->m_c0; i++) {
            slot = self->m_b0[i];
            if (slot != 0) {
                if (slot->m_Records != 0) {
                    sub_002FF2F8(slot->m_Records);
                    self->m_b0[i]->m_Records = 0;
                    if (self->m_b0[i] == 0) {
                        continue;
                    }
                }
                delete self->m_b0[i];
                self->m_b0[i] = 0;
            }
        }
        if (self->m_b0 == 0) {
            return;
        }
        delete[] self->m_b0;
        self->m_b0 = 0;
    }
}
