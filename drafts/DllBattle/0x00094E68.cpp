//! DllBattle:0x00094E68 sub_DllBattle_00094E68
#include "types.h"
#include "DllBattle/BtlSlotPanel94E68.h"

extern "C" void sub_DllBattle_000016B0(app::util::LytUtil *lyt, void *layout, u32 pane, u32 shown);
extern "C" void sub_DllBattle_000016E0(app::util::LytUtil *lyt, void *layout, u32 pane);
extern "C" void sub_DllBattle_000016E8(app::util::LytUtil *lyt, void *layout, u32 pane, u32 a3, u32 a4);
extern "C" void sub_DllBattle_000583B8(Btl_SlotPanel94E68 *panel, u32 index, void *layout, u32 pane, void *data);
extern "C" s32 sub_DllBattle_00063DCC(void *a0);

extern "C" const Btl_SlotPanel94E68Row data_DllBattle_000D8E48[];

static __forceinline void ShowRow(Btl_SlotPanel94E68 *panel, u8 index, u32 shown)
{
    sub_DllBattle_000016B0(&panel->m_lytUtil, panel->m_layout, data_DllBattle_000D8E48[index].m_pane, shown);
}

static __forceinline void ShowSelectedRow(Btl_SlotPanel94E68 *panel, u8 index)
{
    const Btl_SlotPanel94E68Row &row = data_DllBattle_000D8E48[index];
    sub_DllBattle_000016B0(&panel->m_lytUtil, panel->m_layout, row.m_pane, 1);
    sub_DllBattle_000016E0(&panel->m_lytUtil, panel->m_layout, row.m_9);
    sub_DllBattle_000016E8(&panel->m_lytUtil, panel->m_layout, row.m_8, 1, 1);
}

static __forceinline void ShowOtherRow(Btl_SlotPanel94E68 *panel, u8 index)
{
    const Btl_SlotPanel94E68Row &row = data_DllBattle_000D8E48[index];
    sub_DllBattle_000016B0(&panel->m_lytUtil, panel->m_layout, row.m_pane, 1);
    sub_DllBattle_000016E0(&panel->m_lytUtil, panel->m_layout, row.m_8);
    sub_DllBattle_000016E8(&panel->m_lytUtil, panel->m_layout, row.m_9, 1, 1);
}

extern "C" void sub_DllBattle_00094E68(Btl_SlotPanel94E68 *panel)
{
    for (u32 i = 0; i < 3; i++) {
        Btl_SlotPanel94E68Mon *selected = panel->m_selected;
        Btl_SlotPanel94E68Mon *mon = panel->m_mons[data_DllBattle_000D8E48[i].m_slot];
        if (mon != 0) {
            void * arg1_2 = panel->m_layout;
            sub_DllBattle_000583B8(panel, i, arg1_2, data_DllBattle_000D8E48[i].m_pane, mon->m_data);
        }
        if (mon == 0 || sub_DllBattle_00063DCC(mon)) {
            ShowRow(panel, i, 0);
        } else if (mon == selected) {
            ShowSelectedRow(panel, i);
        } else {
            {
                Btl_SlotPanel94E68 *panel = panel;
                const Btl_SlotPanel94E68Row &row = data_DllBattle_000D8E48[i];
                sub_DllBattle_000016B0(&panel->m_lytUtil, panel->m_layout, row.m_pane, 1);
                sub_DllBattle_000016E0(&panel->m_lytUtil, panel->m_layout, row.m_8);
                sub_DllBattle_000016E8(&panel->m_lytUtil, panel->m_layout, row.m_9, 1, 1);
            }
        }
    }
}
