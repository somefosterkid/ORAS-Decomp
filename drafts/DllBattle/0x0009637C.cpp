//! DllBattle:0x0009637C _ZN29Unk_DllBattle_vtable_000E5B5CC1EP13Unk_main_HeapS1_23Unk_DllBattle_ScreenPos
#include "glob/Unk_data_DllBattle_00104AC8.h"
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5B5C.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5B5C.h"
#include "DllBattle/BattleAppCtor.h"
#include "DllBattle/BattleAppParts.h"

extern "C" const Unk_DllBattle_LayoutTable<5, 5> data_DllBattle_000D8038;
extern "C" const u8 data_DllBattle_000D812C[];
extern "C" const u8 data_DllBattle_00104AE8[];
extern "C" Unk_data_DllBattle_00104AC8 data_DllBattle_00104AC8;

__softfp Unk_DllBattle_vtable_000E5B5C::Unk_DllBattle_vtable_000E5B5C(Unk_main_Heap *heap0, Unk_main_Heap *heap1, Unk_DllBattle_ScreenPos pos)
    : Unk_DllBattle_vtable_000E5E8C(heap0, 0x3F, 0x3000, heap1, 0x40, 0x90000, pos)
{
    m_d4 = 0;
    m_d6 = 6;
    m_d5 = 0;
    m_d6 = 6;
    m_d8 = 0;
    m_dc = 0;
    m_e0 = 0;
    m_e4 = 0;
    m_e8 = 0;
    m_e9 = 0;
    m_ea = 0x24;
    Unk_DllBattle_vtable_000E5E8C_Part *part = m_18;
    void *mgr = m_1c;
    {
        s32 val = 1;
        Unk_main_vtable_005DD6F8 arc(m_c, 5, val);
        m_dc = sub_DllBattle_00000B70(mgr, part, &arc, 0xC, 1, 0);
        sub_DllBattle_00000B78(mgr, m_dc, 0x10000);
        {
            Unk_main_Heap *h0 = m_c;
            Unk_main_Heap * h0_in = h0;
            m_cc = new (h0_in) Unk_main_Obj0041E8A4(h0_in, m_10, 1, 0);
        }
        m_d8 = sub_DllBattle_000018B0(mgr, part, part, m_dc, 8, data_DllBattle_000D8038.m_ids, 5, 0x23, data_DllBattle_00104AE8, 0, 0, 0);
        sub_DllBattle_00057C44(this, m_d8, 0x12);
    }
    Unk_DllBattle_SetPanes(m_d8, data_DllBattle_000D8038);
    Unk_main_Heap *heap = m_c;
    m_e4 = new (heap) Unk_Tiny65_E(data_DllBattle_000D812C, 6, heap, 0, 1);
    sub_DllBattle_00000190();
    void *device = sub_DllBattle_00000200();
    Unk_main_Heap *heap2 = m_c;
    m_e0 = new (heap2) Unk_main_Sheet0034CE9C(heap2, device, 6, 0x24);
    for (u32 i = 0; i < 6; i++) {
        Unk_main_Heap *h = m_c;
        const Unk_DllBattle_CategoryRow &r = data_DllBattle_000D809C[i];
        sub_DllBattle_00001720(m_e0, h, i, m_d8, r.m_4, r.m_c, r.m_d, r.m_e, r.m_f, r.m_10, 0);
        if (!m_20 || !m_20->vf13()) {
            sub_DllBattle_000016D8(m_e0, i, r.m_14);
        }
    }
    Unk_data_DllBattle_00104AC8_4 *g = data_DllBattle_00104AC8.m_4;
    sub_DllBattle_000016B8(Lyt(), m_d8, 4, g, 0x2A);
    sub_DllBattle_000016B8(Lyt(), m_d8, 0xA, g, 0x2B);
    sub_DllBattle_000016B8(Lyt(), m_d8, 0xC, g, 0x2D);
    sub_DllBattle_000016B8(Lyt(), m_d8, 0xE, g, 0x2E);
    sub_DllBattle_000016B8(Lyt(), m_d8, 0x10, g, 0x2F);
}
