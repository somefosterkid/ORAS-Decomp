//@flags: fpreg
//! 0x004931F0 sub_main_004931F0
#include "types.h"
#include "main/Unk_main_vtable_005E17F0.h"
extern "C" void sub_main_004931F0(Unk_main_vtable_005E17F0 *self) {
    self->sub_004934F4();
    self->m_handle93C = 0;
    self->m_value940 = 0;
    self->m_handle944 = 0;
    self->m_slots78[12].m_valueA4 = -1;
    self->m_value64 = 0;
    self->m_slots78[12].m_valueA8 = -1;
    self->m_value68 = 0;
    self->m_object6C = 0;
    self->sub_004936BC(0xD, self->unk_70);
    self->m_buffer24 = sub_00498E08();
    self->m_4 = -1;
    self->m_5 = -1;
    self->m_info8 = 0;
    self->m_c = 0;
    self->m_10 = 0;
    self->m_value14 = -1;
    self->m_flags18 = 2;
    self->m_valid1C = 0;
    self->m_index20 = -1;
}
