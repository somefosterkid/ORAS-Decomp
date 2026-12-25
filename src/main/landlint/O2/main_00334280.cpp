//@flags: O2
//! 0x00334280 sub_main_00334280
#include "types.h"
#include "Unk_main_vtable_005DC6A4.h"
#include "main/sub_main_001753A4.h"
#include "main/sub_main_0018CC74.h"

extern "C" void sub_main_00334280(Unk_main_vtable_005DC6A4 *self) {
    u32 registered = self->m_a2;
    self->m_f = 1;
    if (registered != 0) {
        self->UnregisterCallback();
        self->m_a2 = 0U;
    }
    if (self->m_d != 0) {
        self->m_d = 0U;
    }
}
