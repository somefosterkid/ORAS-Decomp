//! 0x0046B51C sub_main_0046B51C
#include "types.h"
#include "Unk_main_vtable_005E0E70.h"
#include "Unk_main_0039DE78.h"

extern "C" void sub_main_0046B51C(Unk_main_vtable_005E0E70 *self) {
    for (u32 i = 0; self->vf17() > i; i++) {
        if (self->m_10cc[i] != 0) {
            delete self->m_10cc[i];
            self->m_10cc[i] = 0;
        }
    }
    sub_main_00139DA4(self->m_10d0);
    sub_main_00139DA4(self->m_10cc);
}
