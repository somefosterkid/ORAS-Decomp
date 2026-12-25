//! 0x00464538 sub_main_00464538
#include "types.h"
#include "Unk_main_vtable_005E0C74.h"

extern "C" void sub_main_00464538(Unk_main_vtable_005E0C74 *self) {
    if (self->m_204b[0] != 0) {
        self->m_1a0 = self->m_204;
        self->m_204b[0] = 0;
        self->m_1a4 = self->m_208;
    }
}
