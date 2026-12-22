//@flags: fpreg
#include "types.h"
#include "DllBattle/BtlPaneView99.h"
#include "Unk_main_small_00353EDC.h"
#include "Unk_DllKawaigari_Slots.h"
#include "DllBattle/Unk_DllBattle_Unit517D0.h"
#include "proto/sub_0014EA9C.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5E68.h"

Unk_DllBattle_PokeParam* BtlPaneView99::entryTable() {
    if (m_20 == 0) {
        sub_0014EA9C(0, 0, 0);
    }
    return m_20->getSides()->f_DllBattle_00061A04(m_da);
}

// fill gauge of the entry's HP: pane set 0x24 above half, 0x34 above a quarter, 0x44 above 0, else 0x54
//! DllBattle:0x00099980 BtlPaneView99::show_ratio
void BtlPaneView99::show_ratio(u32 idx) {
    Unk_DllBattle_PokeParam* et = entryTable();
    et->GetCore();
    u32 id = data_DllBattle_000D90A0[idx].m_0;
    f_DllBattle_0005ADD4(et, id);
    u8 cur, max;
    f_DllBattle_00056148(et, id, &cur, &max);
    f32 ratio = (f32)cur / max;
    if (ratio > 0.5f) {
        for (s32 i = 0; i < 4; i++) sub_0036531C(&m_4, m_f4, data_DllBattle_000D90A0[idx].m_24[i], 1, 1);
    } else if (ratio > 0.25f) {
        for (s32 i = 0; i < 4; i++) sub_0036531C(&m_4, m_f4, data_DllBattle_000D90A0[idx].m_34[i], 1, 1);
    } else if (ratio > 0.0f) {
        for (s32 i = 0; i < 4; i++) sub_0036531C(&m_4, m_f4, data_DllBattle_000D90A0[idx].m_44[i], 1, 1);
    } else {
        for (s32 i = 0; i < 4; i++) sub_0036531C(&m_4, m_f4, data_DllBattle_000D90A0[idx].m_54[i], 1, 1);
    }
}

// the entry's name and "cur / max" HP numbers into the row's panes
//! DllBattle:0x00099B24 BtlPaneView99::show_hp
void BtlPaneView99::show_hp(u32 idx) {
    u32 g = g_DllBattle_104AC8.m_4;
    Unk_DllBattle_PokeParam* et = entryTable();
    et->GetCore();
    u32 id = data_DllBattle_000D90A0[idx].m_0;
    u32 name = f_DllBattle_0005ADD4(et, id);
    u8 cur, max;
    f_DllBattle_00056148(et, id, &cur, &max);
    BtlPaneRow99* r = &data_DllBattle_000D90A0[idx];
    sub_003659F0(&m_4, m_f4, r->m_8, name);
    sub_00365720((u8*)&m_4, (gfl::grp::RenderTargetController*)m_f4, r->m_c, g, 0);
    setPaneNumber(m_f4, r->m_10, cur, 2, 1, 1);
    setPaneNumber(m_f4, r->m_14, max, 2, 1, 1);
    sub_00365720((u8*)&m_4, (gfl::grp::RenderTargetController*)m_f4, r->m_18, g, 0x4a);
}
