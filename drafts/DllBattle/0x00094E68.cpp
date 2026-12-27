//! DllBattle:0x00094E68 sub_DllBattle_00094E68
#include "types.h"
#include "DllBattle/BtlSlotPanel94E68.h"

extern "C" void sub_DllBattle_000016B0(app::util::LytUtil *lyt, void *layout, u32 pane, u8 shown);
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
        Btl_SlotPanel94E68Mon * h10 = mon;
        Btl_SlotPanel94E68Mon * h6 = h10;
        if (h6 == 0 || sub_DllBattle_00063DCC(h6)) {
            s32 h8 = 0;
            ShowRow(panel, i, h8);
        } else if (h6 == selected) {
            ShowSelectedRow(panel, i);
        } else {
            {
                Btl_SlotPanel94E68 *panel = panel;
                s32 h5 = 1;
                app::util::LytUtil * h7 = &panel->m_lytUtil;
                app::util::LytUtil * h1 = &panel->m_lytUtil;
                const Btl_SlotPanel94E68Row &row = data_DllBattle_000D8E48[i];
                s32 h0 = 1;
                void * h2 = panel->m_layout;
                sub_DllBattle_000016B0(h7, panel->m_layout, row.m_pane, h5);
                app::util::LytUtil * h4 = h1;
                app::util::LytUtil * h9 = h4;
                sub_DllBattle_000016E0(h9, panel->m_layout, row.m_8);
                void * h11 = h2;
                void * h3 = h11;
                sub_DllBattle_000016E8(&panel->m_lytUtil, h3, row.m_9, 1, h0);
            }
        }
    }
}
