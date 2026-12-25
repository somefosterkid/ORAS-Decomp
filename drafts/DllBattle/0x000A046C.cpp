//! DllBattle:0x000A046C _ZN29Unk_DllBattle_vtable_000E5E68C1EP13Unk_main_HeapS1_23Unk_DllBattle_ScreenPos
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5E68.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5B5C.h"
#include "DllBattle/BattleAppCtor.h"

extern "C" const Unk_DllBattle_LayoutTable<5, 5> data_DllBattle_000D8CEC;
extern "C" const u8 data_DllBattle_000D8D80[];
extern const Unk_DllBattle_CategoryRow data_DllBattle_000D8D50[];
extern "C" void sub_DllBattle_000A01A4(Unk_DllBattle_vtable_000E5E68 *self);

__softfp Unk_DllBattle_vtable_000E5E68::Unk_DllBattle_vtable_000E5E68(Unk_main_Heap *heap0, Unk_main_Heap *heap1, Unk_DllBattle_ScreenPos pos)
    : Unk_DllBattle_vtable_000E5E8C(heap0, 0x49, 0x3000, heap1, 0x4A, 0x90000, pos)
{
    m_d4 = 0;
    m_d5 = 2;
    m_d8 = 0;
    m_dc = 0;
    m_e0 = 0;
    m_e4 = 0;
    m_e8 = 0;
    m_e9 = 0;
    m_ea = 0x10;
    sub_DllBattle_000A01A4(this);
    const Unk_DllBattle_PaneRec *recs = data_DllBattle_000D8CEC.m_recs;
    for (u32 j = 0; j < 5; j++) {
        sub_DllBattle_000004F8(m_d8, recs[j].m_0, data_DllBattle_000D8CEC.m_ids[recs[j].m_1], recs[j].m_4, recs[j].m_8);
    }
    Unk_main_Heap *heap = m_c;
    m_e4 = new (heap) Unk_Tiny65_E(data_DllBattle_000D8D80, 2, heap, 0, 1);
    sub_DllBattle_00000190();
    void *device = sub_DllBattle_00000200();
    Unk_main_Heap *heap2 = m_c;
    m_e0 = new (heap2) Unk_main_Sheet0034CE9C(heap2, device, 2, 0x10);
    for (u32 i = 0; i < 2; i++) {
        Unk_main_Heap *h = m_c;
        const Unk_DllBattle_CategoryRow &r = data_DllBattle_000D8D50[i];
        sub_DllBattle_00001720(m_e0, h, i, m_d8, r.m_4, r.m_c, r.m_d, r.m_e, r.m_f, r.m_10, 0);
        if (!m_20 || !m_20->vf13()) {
            sub_DllBattle_000016D8(m_e0, i, r.m_14);
        }
    }
}
