//@flags: fpreg
#include "types.h"
#include "DllBattle/BtlPaneView.h"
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
#include "gdata/DllBattle/DllBattle_BtlPaneView.h"


//! DllBattle:0x0009EB14 BtlPaneView::setup_row
void BtlPaneView::setup_row(u32 idx) {
    BtlPaneRow* tbl = data_DllBattle_000D99FC;
    BtlPaneRow* r = &tbl[idx];
    sub_003654DC(&m_4, m_f4, r->m_c, 0);
    sub_003654DC(&m_4, m_f4, r->m_10, 0);
    sub_003654DC(&m_4, m_f4, r->m_14, 0);
    sub_003654DC(&m_4, m_f4, r->m_18, 0);
    sub_003654DC(&m_4, m_f4, r->m_1c, 0);
    sub_003654DC(&m_4, m_f4, r->m_20, 0);
    sub_0036531C(&m_4, m_f4, r->m_24, 1, 1);
    sub_003652A0(&m_4, m_f4, r->m_24, 0);
    sub_0036549C(&m_4, m_f4, r->m_24, 0);
}

Unk_DllBattle_PokeParam* BtlPaneView::entryTable() {
    if (m_20 == 0) {
        sub_0014EA9C(0, 0, 0);
    }
    return m_20->getSides()->f_DllBattle_00061A04(m_da);
}

// fill gauge of the entry's HP: pane set 0x28 above half, 0x38 above a quarter, 0x48 above 0, else 0x58
//! DllBattle:0x0009EF2C BtlPaneView::show_ratio
void BtlPaneView::show_ratio(u32 idx) {
    Unk_DllBattle_PokeParam* et = entryTable();
    et->GetCore();
    u32 id = data_DllBattle_000D99FC[idx].m_0;
    f_DllBattle_0005ADD4(et, id);
    u8 cur, max;
    f_DllBattle_00056148(et, id, &cur, &max);
    f32 ratio = (f32)cur / max;
    if (ratio > 0.5f) {
        for (s32 i = 0; i < 4; i++) sub_0036531C(&m_4, m_f4, data_DllBattle_000D99FC[idx].m_28[i], 1, 1);
    } else if (ratio > 0.25f) {
        for (s32 i = 0; i < 4; i++) sub_0036531C(&m_4, m_f4, data_DllBattle_000D99FC[idx].m_38[i], 1, 1);
    } else if (ratio > 0.0f) {
        for (s32 i = 0; i < 4; i++) sub_0036531C(&m_4, m_f4, data_DllBattle_000D99FC[idx].m_48[i], 1, 1);
    } else {
        for (s32 i = 0; i < 4; i++) sub_0036531C(&m_4, m_f4, data_DllBattle_000D99FC[idx].m_58[i], 1, 1);
    }
}

// the entry's name and "cur / max" HP numbers into the row's panes
//! DllBattle:0x0009F0CC BtlPaneView::show_hp
void BtlPaneView::show_hp(u32 idx) {
    u32 g = g_DllBattle_104AC8.m_4;
    Unk_DllBattle_PokeParam* et = entryTable();
    et->GetCore();
    BtlPaneRow* tbl = data_DllBattle_000D99FC;
    BtlPaneRow* r = &tbl[idx];
    u32 id = r->m_0;
    u32 name = f_DllBattle_0005ADD4(et, id);
    u8 cur, max;
    f_DllBattle_00056148(et, id, &cur, &max);
    sub_003659F0(&m_4, m_f4, r->m_c, name);
    sub_00365720((u8*)&m_4, (gfl::grp::RenderTargetController*)m_f4, r->m_10, g, 0);
    setPaneNumber(m_f4, r->m_14, cur, 2, 1, 1);
    setPaneNumber(m_f4, r->m_18, max, 2, 1, 1);
    sub_00365720((u8*)&m_4, (gfl::grp::RenderTargetController*)m_f4, r->m_1c, g, 0x4a);
}

// the first n rows' panes switched off or on (inlined into syncSlots)
void BtlPaneView::setSlotPanes(u32 n, bool off) {
    for (u32 i = 0; i < n; i++) {
        if (off) sub_0034AF28(m_fc, data_DllBattle_000D99FC[i].m_4, 0);
        else sub_0034B07C(m_fc, data_DllBattle_000D99FC[i].m_4, 0);
    }
}

// the twin of Unk_DllBattle_SlotFxUser::syncSlots (DllBattle 0x9D734) on this view's row table
//! DllBattle:0x0009E9D8 BtlPaneView::syncSlots
void BtlPaneView::syncSlots() {
    u32 n = entryTable()->GetMoveCount();
    u8 d9 = m_d9;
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
