//@flags: fpreg
#include "types.h"
#include "DllBattle/BtlPaneView.h"
#include "Unk_main_small_00353EDC.h"

#include "Unk_DllKawaigari_Slots.h"
#include "DllBattle/Unk_DllBattle_Unit517D0.h"
#include "proto/sub_0014EA9C.h"

extern BtlPaneRow data_DllBattle_000D99FC[];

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

Unk_DllBattle_EntryTable* BtlPaneView::entryTable() {
    if (m_20 == 0) {
        sub_0014EA9C(0, 0, 0);
    }
    return m_20->getSides()->f_DllBattle_00061A04(m_da);
}

// fill gauge of the entry's HP: pane set 0x28 above half, 0x38 above a quarter, 0x48 above 0, else 0x58
//! DllBattle:0x0009EF2C BtlPaneView::show_ratio
void BtlPaneView::show_ratio(u32 idx) {
    Unk_DllBattle_EntryTable* et = entryTable();
    et->GetM0();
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
