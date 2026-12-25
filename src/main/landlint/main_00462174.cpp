//! 0x00462174 sub_main_00462174
#include "types.h"
#include "Unk_main_vtable_005E0AF4.h"
#include "proto/sub_main_0012FF68.h"

extern "C" void sub_main_00462174(Unk_main_vtable_005E0AF4 *self) {
    sub_main_0012FF68(&self->m_e);
    self->m_4 = 0;
    self->m_6 = 1;
    self->m_8 = 2;
    self->m_a = 3;
    self->m_c = 4;
    for (s32 i = 0; i < 6; i++) {
        self->m_18w[i] = 0;
    }
    self->m_16 = 0;
}
