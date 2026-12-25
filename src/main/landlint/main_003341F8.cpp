//! 0x003341F8 sub_main_003341F8
#include "types.h"
#include "Unk_main_vtable_005DC6A4.h"
#include "main/sub_main_001753A4.h"
#include "main/sub_main_0018CC74.h"

extern "C" void sub_main_003341F8(Unk_main_vtable_005DC6A4 *self, u32 arg1, u32 arg2) {
    u32 temp_r3;

    if (self->m_c == 0) {
        return;
    }
    temp_r3 = self->m_64;
    if (arg1 > temp_r3) {
        return;
    }
    if (temp_r3 > arg2) {
        return;
    }
    Unk_main_vtable_005DC6A4 *self_c = self;
    u32 registered = self_c->m_a2;
    self_c->m_f = 1;
    if (registered != 0) {
        self_c->UnregisterCallback();
        self_c->m_a2 = 0U;
    }
    if (self_c->m_d != 0) {
        self_c->m_d = 0U;
    }
}
