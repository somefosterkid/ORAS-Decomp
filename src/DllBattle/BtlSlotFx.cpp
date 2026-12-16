#include "DllBattle/BtlSlotFx.h"
#include "Unk_main_small_00353EDC.h"
#include "Unk_DllKawaigari_Slots.h"

//! DllBattle:0x0009D870 Unk_DllBattle_SlotFxUser::applySlot
void Unk_DllBattle_SlotFxUser::applySlot(s32 slot) {
    Unk_DllBattle_SlotFx* t = data_DllBattle_000D9528;
    Unk_DllBattle_SlotFx* e = &t[slot];
    sub_003654DC(m_4, m_f4, e->m_c, 0);
    sub_003654DC(m_4, m_f4, e->m_10, 0);
    sub_003654DC(m_4, m_f4, e->m_14, 0);
    sub_003654DC(m_4, m_f4, e->m_18, 0);
    sub_003654DC(m_4, m_f4, e->m_1c, 0);
    sub_003654DC(m_4, m_f4, e->m_20, 0);
    sub_0036531C(m_4, (Unk_KgSlotSet*)m_f4, e->m_26, 1, 1);
    sub_0036531C(m_4, (Unk_KgSlotSet*)m_f4, e->m_24, 1, 1);
    sub_003652A0(m_4, m_f4, e->m_24, 0);
    sub_0036549C(m_4, m_f4, e->m_24, 0);
}
