//! 0x003C8C48 sub_main_003C8C48
#include "types.h"
#include "Unk_main_vtable_005DEDE0.h"

extern "C" void sub_main_003C8C48(Unk_main_vtable_005DEDE0 *self, u32 value, s32 *first, s32 *second) {
    self->m_810[self->m_a10].m_0 = value;
    if (first != 0) {
        self->m_810[self->m_a10].m_c = first;
        self->m_810[self->m_a10].m_4 = *first;
        self->m_810[self->m_a10].m_8 = 0;
    } else {
        self->m_810[self->m_a10].m_c = second;
        self->m_810[self->m_a10].m_4 = *second;
        self->m_810[self->m_a10].m_8 = 1;
    }
    self->m_a10 = (self->m_a10 + 1) % 32;
}
