//! DllBattle:0x000998CC sub_DllBattle_000998CC
#include "types.h"
#include "DllBattle/BtlPaneView99.h"
extern "C" void sub_DllBattle_000016B0(u32 *layout, Unk_KgSlotSet *set, u32 pane, int flag);
extern "C" void sub_DllBattle_000016E8(u32 *layout, Unk_KgSlotSet *set, u8 pane, int a, int b);
extern "C" void sub_DllBattle_000998CC(BtlPaneView99 *self, int idx) {
    const BtlPaneRow99 *tab = data_DllBattle_000D90A0;
    const BtlPaneRow99 *row = &tab[idx];
    sub_DllBattle_000016B0(&self->m_4, self->m_f4, row->m_8, 1);
    sub_DllBattle_000016B0(&self->m_4, self->m_f4, row->m_c, 1);
    sub_DllBattle_000016B0(&self->m_4, self->m_f4, row->m_10, 1);
    sub_DllBattle_000016B0(&self->m_4, self->m_f4, row->m_14, 1);
    sub_DllBattle_000016B0(&self->m_4, self->m_f4, row->m_18, 1);
    sub_DllBattle_000016B0(&self->m_4, self->m_f4, row->m_1c, 1);
    sub_DllBattle_000016E8(&self->m_4, self->m_f4, row->m_21, 1, 1);
}
