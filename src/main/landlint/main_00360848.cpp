//! 0x00360848 sub_main_00360848
#include "types.h"
#include "Unk_main_00360848.h"

extern "C" void sub_main_00360848(Unk_main_00360848 *self) {
    for (u32 i = 0; i < 0x14; i++)
        self->m_40->HideById(i, 0);
    sub_main_00360714(self, 0);
    self->m_40->HideById(0x1a, 0);
}
