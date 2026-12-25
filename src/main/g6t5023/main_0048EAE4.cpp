//@flags: fpreg
//! 0x0048EAE4 sub_main_0048EAE4
#include "main/Unk_main_BGState_0048EAE4.h"

extern "C" void sub_main_0048EAE4(Unk_main_BGState_0048EAE4 *self, const BGStartParam *p)
{
    u8 next = self->m_18;
    if (next != 9) {
        if (self->m_11 != next) {
            self->m_11 = next;
        }
        self->m_18 = 9;
    }
    self->Set10(1);
    self->m_c = 1;
    self->m_20 = 1;
    self->m_4 = p->m_frames;
    self->m_2c = p->m_04;
    self->m_30 = p->m_08;
    self->m_34 = p->m_0c;
    self->m_3c = p->m_pos;
    self->m_44 = p->m_14;
    self->m_40 = p->m_18;
    self->m_4c = p->m_func;
    self->m_50 = p->m_self;
    self->m_54 = p->m_24;
    self->m_8 = p->m_25;
}
