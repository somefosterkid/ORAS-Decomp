//! 0x003341F8 sub_main_003341F8
#include "types.h"
#include "Unk_main_vtable_005DC6A4.h"
#include "main/sub_main_001753A4.h"
#include "main/sub_main_0018CC74.h"

extern "C" void sub_main_003341F8(Unk_main_vtable_005DC6A4 *self, u32 value, u32 value2) {
    u32 value3;

    if (self->m_c == 0) {
        return;
    }
    value3 = self->m_64;
    if (value > value3) {
        return;
    }
    if (value3 > value2) {
        return;
    }
    Unk_main_vtable_005DC6A4 *self2 = self;  // needed for the match
    u32 registered = self2->m_a2;
    self2->m_f = 1;
    if (registered != 0) {
        self2->UnregisterCallback();
        self2->m_a2 = 0U;
    }
    if (self2->m_d != 0) {
        self2->m_d = 0U;
    }
}
