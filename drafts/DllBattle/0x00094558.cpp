//! DllBattle:0x00094558 _ZN29Unk_DllBattle_vtable_000E5AC0C1EP13Unk_main_HeapS1_23Unk_DllBattle_ScreenPos
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5AC0.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5B5C.h"
#include "DllBattle/BattleAppCtor.h"

extern "C" const Unk_DllBattle_LayoutTable<6, 6> data_DllBattle_000DAB4C;
extern "C" const u8 data_DllBattle_001091D8[];
extern "C" const u8 data_DllBattle_000DAC94[];
extern const Unk_DllBattle_CategoryRow data_DllBattle_000DABC4[];

__softfp Unk_DllBattle_vtable_000E5AC0::Unk_DllBattle_vtable_000E5AC0(Unk_main_Heap *heap0, Unk_main_Heap *heap1, Unk_DllBattle_ScreenPos pos)
    : Unk_iface_btl_app_IPosSelect3(heap0, 0x47, 0x3000, heap1, 0x48, 0x120000, pos)
{
    s32 val;
    m_ec=0;
    m_f0=0;
    m_f4=0;
    m_f8=0;
    m_fc=0;
    m_fd=0;
    m_fe=0x1f;
    Unk_DllBattle_vtable_000E5E8C_Part *part = m_18;
    void *mgr = m_1c;
    {
        s32 val_2 = 1;
        Unk_main_vtable_005DD6F8 arc(m_c, 5, val_2);
        Unk_DllBattle_vtable_000E5E8C_Part * part_in = part;
        m_f0 = sub_DllBattle_00000B70(mgr, part_in, &arc, 0x11, 1, 0x2d);
        sub_DllBattle_00000B78(mgr, m_f0, 0x10000);
        sub_DllBattle_00057EE0(this, m_f0);
        sub_DllBattle_00057D98(this, m_f0);
        sub_DllBattle_00057D1C(this);
        m_ec = sub_DllBattle_000018B0(mgr, part_in, part_in, m_f0, 9, data_DllBattle_000DAB4C.m_ids, 6, 0x1e, data_DllBattle_001091D8, 0, 0, 0);
        {
            s32 arg1_2 = 0x40;
            sub_DllBattle_00057C44(this, m_ec, arg1_2);
        }
    }
    Unk_DllBattle_SetPanes(m_ec, data_DllBattle_000DAB4C);
    Unk_main_Heap *heap = m_c;
    m_f8 = new (heap) Unk_Tiny65_E(data_DllBattle_000DAC94, 4, heap, 0, 1);
    sub_DllBattle_00000190();
    void *device = sub_DllBattle_00000200();
    Unk_main_Heap *heap2 = m_c;
    m_f4 = new (heap2) Unk_main_Sheet0034CE9C(heap2, device, 4, 0x1f);
    for (u32 i = 0; i < 4; i++) {
        val = 0;
        const Unk_DllBattle_CategoryRow &r = data_DllBattle_000DABC4[i];
        s32 val_in = val;
        Unk_main_Heap *h = m_c;
        sub_DllBattle_00001720(m_f4, h, i, m_ec, r.m_4, r.m_c, r.m_d, r.m_e, r.m_f, r.m_10, val_in);
        if (!m_20 || !m_20->vf13()) {
            sub_DllBattle_000016D8(m_f4, i, r.m_14);
        }
    }
}
