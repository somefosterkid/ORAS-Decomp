//@flags: fpreg
#include "DllBattle/BtlSlotFx.h"
#include "Unk_main_small_00353EDC.h"
#include "Unk_DllKawaigari_Slots.h"
#include "DllBattle/Unk_DllBattle_Unit517D0.h"
#include "proto/sub_0014EA9C.h"
#include "proto/sub_0014E380.h"
#include "proto/sub_0010E080.h"
#include "proto/sub_00117550.h"
#include "proto/sub_004C8604.h"
#include "proto/sub_0034AF28.h"
#include "proto/sub_0034B07C.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5E68.h"

Unk_DllBattle_EntryTable* Unk_DllBattle_SlotFxUser::entryTable() {
    if (m_20 == 0) {
        sub_0014EA9C(0, 0, 0);
    }
    return m_20->getSides()->f_DllBattle_00061A04(m_da);
}

// fill gauge of the entry's HP: pane set 0x28 above half, 0x38 above a quarter, 0x48 above 0, else 0x58
//! DllBattle:0x0009DD44 Unk_DllBattle_SlotFxUser::showRatio
void Unk_DllBattle_SlotFxUser::showRatio(u32 slot) {
    Unk_DllBattle_EntryTable* et = entryTable();
    et->GetM0();
    u32 id = data_DllBattle_000D9528[slot].m_0;
    f_DllBattle_0005ADD4(et, id);
    u8 cur, max;
    f_DllBattle_00056148(et, id, &cur, &max);
    f32 ratio = (f32)cur / max;
    if (ratio > 0.5f) {
        for (s32 i = 0; i < 4; i++) sub_0036531C(m_4, (Unk_KgSlotSet*)m_f4, data_DllBattle_000D9528[slot].m_28[i], 1, 1);
    } else if (ratio > 0.25f) {
        for (s32 i = 0; i < 4; i++) sub_0036531C(m_4, (Unk_KgSlotSet*)m_f4, data_DllBattle_000D9528[slot].m_38[i], 1, 1);
    } else if (ratio > 0.0f) {
        for (s32 i = 0; i < 4; i++) sub_0036531C(m_4, (Unk_KgSlotSet*)m_f4, data_DllBattle_000D9528[slot].m_48[i], 1, 1);
    } else {
        for (s32 i = 0; i < 4; i++) sub_0036531C(m_4, (Unk_KgSlotSet*)m_f4, data_DllBattle_000D9528[slot].m_58[i], 1, 1);
    }
}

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

// the entry's name and "cur / max" HP numbers into the slot's panes
//! DllBattle:0x0009DEE4 Unk_DllBattle_SlotFxUser::showHp
void Unk_DllBattle_SlotFxUser::showHp(u32 slot) {
    u32 g = g_DllBattle_104AC8.m_4;
    Unk_DllBattle_EntryTable* et = entryTable();
    et->GetM0();
    Unk_DllBattle_SlotFx* t = data_DllBattle_000D9528;
    Unk_DllBattle_SlotFx* e = &t[slot];
    u32 id = e->m_0;
    u32 name = f_DllBattle_0005ADD4(et, id);
    u8 cur, max;
    f_DllBattle_00056148(et, id, &cur, &max);
    sub_003659F0(m_4, (Unk_KgSlotSet*)m_f4, e->m_c, name);
    sub_00365720(m_4, (gfl::grp::RenderTargetController*)m_f4, e->m_10, g, 0);
    setPaneNumber((Unk_KgSlotSet*)m_f4, e->m_14, cur, 2, 1, 1);
    setPaneNumber((Unk_KgSlotSet*)m_f4, e->m_18, max, 2, 1, 1);
    sub_00365720(m_4, (gfl::grp::RenderTargetController*)m_f4, e->m_1c, g, 0x4a);
}

// the first n slots' panes switched off or on (inlined into syncSlots)
void Unk_DllBattle_SlotFxUser::setSlotPanes(u32 n, bool off) {
    for (u32 i = 0; i < n; i++) {
        if (off) sub_0034AF28(m_fc, data_DllBattle_000D9528[i].m_4, 0);
        else sub_0034B07C(m_fc, data_DllBattle_000D9528[i].m_4, 0);
    }
}

// every slot's panes on or off: off when m_d9 is clear and the entry table's flag or the device's 0x100 test fails.
// the count is a call (EntryTable::GetCount, inlined by armlink: 2 pads after the previous bl), and
// sub_0014E380() is called with its result discarded (g6t349)
//! DllBattle:0x0009D734 Unk_DllBattle_SlotFxUser::syncSlots
void Unk_DllBattle_SlotFxUser::syncSlots() {
    u32 n = entryTable()->GetCount();
    u8 d9 = m_d9;   // read once into a local: armcc then loads it before keeping the count (g6t355)
    bool off = false;
    if (d9 == 0) {
        if (!entryTable()->f_DllBattle_00056258()) off = true;
        else {
            sub_0014E380();
            if (!sub_004C8604(sub_00117550(sub_0010E080(), 1), 0x100, 0)) off = true;
        }
    }
    setSlotPanes(n, off);
}
