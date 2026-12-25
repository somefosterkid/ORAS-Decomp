//! 0x00333DF8 sub_main_00333DF8
#include "types.h"
#include "Unk_main_vtable_005DC6A4.h"
#include "main/sub_main_00180360.h"

extern "C" void sub_main_00333DF8(Unk_main_vtable_005DC6A4 *self) {
    self->Unk_main_vtable_005DC704::vf2();
    self->m_5d = 0;
    self->m_60 = 1.0f;
    self->m_5e = 0x40;
    self->m_64 = 0;
    self->m_68 = 0;
    self->m_6c = -1;
    self->m_88 = 1.0f;
    self->m_91 = 0x40;
    {  // needed for the match
        u8 *at = &self->m_92;
        *at = 0;
    }
    self->m_94 = 0;
    self->m_95 = 0;
    self->m_93 = 0x7F;
    sub_main_00180360(self->m_78);
    self->m_5c = 0;
    self->m_child = 0;
    self->m_5f = -1;
    self->m_a0 = 0;
    self->m_a2 = 0;
    self->m_a1 = 1;
}
