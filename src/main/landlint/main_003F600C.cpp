//! 0x003F600C sub_main_003F600C
#include "main/Unk_main_Slots1B4.h"

extern "C" void sub_main_003F600C(Unk_main_Slots1B4 *self)
{
    for (s32 i = 0; i < 32; i++)
        self->m_slots[i].m_00 = 0;
}
