//! 0x00462DD4 sub_main_00462DD4
#include "types.h"
#include "Unk_main_vtable_005E0B54.h"
#include "proto/sub_main_0015EBE0.h"
#include "proto/sub_main_00128768.h"
#include "main/sub_main_0011C464.h"

extern "C" void sub_main_00462DD4(Unk_main_vtable_005E0B54 *self) {
    void *block = self->vf3();
    sub_main_0015EBE0(block, self->vf4());
    self->m_4_0 = 1;
    self->m_4_4 = sub_main_0011C464(sub_main_00128768(), 0);
    self->m_4_16 = 0;
    self->m_4_8 = 0;
    self->m_4_12 = 0;
    self->m_4_18 = 0;
    self->m_4_17 = 1;
}
