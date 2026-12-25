//! 0x004C75EC sub_main_004C75EC
#include "types.h"
#include "Unk_main_vtable_005DD768.h"

extern "C" void sub_main_004C75EC(Unk_main_vtable_005DD768 *self, u32 *out) {
    *out = 0;
    *out |= (*self->m_8 & 0x20) >> 5;
    *out |= (*self->m_8 & 0x10) ? 2 : 0;
    *out |= (*self->m_8 & 0x40) ? 4 : 0;
    *out |= (*self->m_8 & 0x80) ? 8 : 0;
    *out |= (*self->m_8 & 1) ? 0x10 : 0;
    *out |= (*self->m_8 & 2) ? 0x20 : 0;
    *out |= (*self->m_8 & 0x400) ? 0x40 : 0;
    *out |= (*self->m_8 & 0x800) ? 0x80 : 0;
    *out |= (*self->m_8 & 0x200) ? 0x100 : 0;
    *out |= (*self->m_8 & 0x100) ? 0x200 : 0;
    *out |= (*self->m_8 & 8) ? 0x1000 : 0;
    if (self->m_c != 0) {
        *out |= (*self->m_8 & 0x20000000) >> 0x1d;
        *out |= (*self->m_8 & 0x10000000) ? 2 : 0;
        *out |= (*self->m_8 & 0x40000000) ? 4 : 0;
        *out |= (*self->m_8 & 0x80000000) ? 8 : 0;
    }
}
