//@flags: fpregO2
//! 0x00327264 sub_main_00327264
#include "types.h"
#include "Unk_main_vtable_005DC048.h"

extern "C" void sub_main_00327264(Unk_main_vtable_005DC048 *self, void *a1, u32 a2) {
    u8 temp_ip;
    self->m_d4 = 0;
    self->m_f8 = 0;
    self->m_fa = 0;
    self->m_e0 = 0;
    self->m_e4 = 0.0f;
    self->m_e8 = 0.0f;
    temp_ip = (self->m_fc / 3) * 3 + 1;
    self->m_fc = temp_ip % 3 + 3;
    self->m_ec = 0.0f;
    self->m_f0 = 0.0f;
    self->m_f4 = 0;
    self->m_104 = 0;
    self->m_fd = 0;
    self->m_fe = 0;
    self->Slot7C(a1, a2);
}
