#include "Unk_DllKawaigari_Slots.h"

//! DllKawaigari:0x0001DF04 f_DllKawaigari_0001DF04
void Unk_KgSlotOwner::f_DllKawaigari_0001DF04(u32 kind, u32 on)
{
    const Unk_KgFlagEntry* e = &data_DllKawaigari_000E0F40[kind];
    if (e->m_id != 0x13) {
        if (on)
            sub_0036531C(m_20, m_slots[0].m_set, e->m_id, 1, 1);
        else
            sub_0036526C(m_20, m_slots[0].m_set, e->m_id);
    }
    f_DllKawaigari_0001DF7C(0, e->m_part, on);
}

// 0x1D7C8 (Tmp ctor, 3 calls, dtor): only r6/r7 swapped for idx/arg; not matched
