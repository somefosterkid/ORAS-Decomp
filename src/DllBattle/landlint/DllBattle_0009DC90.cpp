//! DllBattle:0x0009DC90 sub_DllBattle_0009DC90
#include "types.h"
#include "DllBattle/BtlPaneView99.h"
#include "DllBattle/BtlSlotFx.h"
extern "C" void sub_DllBattle_000016B0(u32 *layout, Unk_KgSlotSet *set, u32 pane, int flag);
extern "C" void sub_DllBattle_000016E8(u32 *layout, Unk_KgSlotSet *set, u8 pane, int a, int b);
extern "C" void sub_DllBattle_0009DC90(BtlPaneView99 *self, int idx) {
    const Unk_DllBattle_SlotFx *tab = data_DllBattle_000D9528;
    const Unk_DllBattle_SlotFx *row = &tab[idx];
    sub_DllBattle_000016B0(&self->m_4, self->m_f4, row->m_c, 1);
    sub_DllBattle_000016B0(&self->m_4, self->m_f4, row->m_10, 1);
    sub_DllBattle_000016B0(&self->m_4, self->m_f4, row->m_14, 1);
    sub_DllBattle_000016B0(&self->m_4, self->m_f4, row->m_18, 1);
    sub_DllBattle_000016B0(&self->m_4, self->m_f4, row->m_1c, 1);
    sub_DllBattle_000016B0(&self->m_4, self->m_f4, row->m_20, 1);
    sub_DllBattle_000016E8(&self->m_4, self->m_f4, row->m_25, 1, 1);
}
