//! 0x003F4FDC sub_main_003F4FDC
#include "types.h"
#include "Unk_main_slots003F4FDC.h"

extern "C" Unk_main_slot003F4FDC *sub_main_003F4FDC(Unk_main_slots003F4FDC *s)
{
    for (u32 i = 0; i < s->m_c; i++) {
        if (s->m_8[i].m_14 == 0 && s->m_8[i].m_1c == 0)
            return &s->m_8[i];
    }
    return 0;
}
