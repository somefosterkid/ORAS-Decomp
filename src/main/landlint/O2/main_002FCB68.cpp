//@flags: O2
//! 0x002FCB68 sub_main_002FCB68
#include "types.h"
#include "main/Unk_sub_main_002FCB68.h"

extern "C" void sub_main_002FCB68(Unk_State_002FCB68 *self)
{
    self->m_0 = 0;
    self->m_9C = -1;
    self->m_A9 = 1;
    self->m_4 = 0;
    self->m_AB = 1;
    s32 i = 0;
    if (self->m_A4 > 0) {
        do {
            s32 k = i;
            i += 1;
            self->m_24[k] = 0;
        } while (self->m_A4 > i);
    }
    self->m_A4 = 0;
    self->m_A8 = 1;
    s32 j = 0;
    if (self->m_A0 > 0) {
        do {
            s32 k = j;
            j += 1;
            self->m_C[k] = 0;
        } while (self->m_A0 > j);
    }
    self->m_A0 = 0;
    self->m_AA = 1;
    self->m_60 = 0;
    self->m_AC = 1;
    self->m_64 = 0;
    self->m_78 = -1;
}
