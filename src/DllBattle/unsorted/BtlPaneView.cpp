//@flags: fpreg
#include "types.h"
#include "DllBattle/BtlPaneView.h"
#include "Unk_main_small_00353EDC.h"

#include "Unk_DllKawaigari_Slots.h"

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
