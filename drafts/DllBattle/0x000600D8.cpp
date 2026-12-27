//@flags: fpreg
//! DllBattle:0x000600D8 _ZN29Unk_DllBattle_vtable_000E5B80C1EP13Unk_main_HeapS1_23Unk_DllBattle_ScreenPos
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5B80.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5B5C.h"
#include "DllBattle/BattleAppCtor.h"
#include "DllBattle/BattleAppParts.h"

extern "C" const Unk_DllBattle_LayoutTable<8, 5> data_DllBattle_000DA41C;
extern "C" const u8 data_DllBattle_000DA504[];
extern "C" const u8 data_DllBattle_00109100[];
extern const Unk_DllBattle_CategoryRow data_DllBattle_000DA48C[];
extern "C" const u32 data_DllBattle_000D8018[];

__softfp Unk_DllBattle_vtable_000E5B80::Unk_DllBattle_vtable_000E5B80(Unk_main_Heap *heap0, Unk_main_Heap *heap1, Unk_DllBattle_ScreenPos pos)
    : Unk_DllBattle_vtable_000E5E8C(heap0, 0x35, 0x5000, heap1, 0x36, 0x120000, pos)
{
    m_d4.m_0.m_0 = 0;
    m_d4.m_0.m_4 = 0;
    m_d4.m_0.m_8word = 0;
    m_d4.m_c = 0;
    m_e4 = 5;
    m_e8 = 0;
    m_ec = 0;
    m_f0 = 0;
    m_f4 = 0;
    m_f8 = 0;
    m_fc = 0;
    m_fd = 7;
    m_fe = 0x22;
    void *mgr = m_1c;
    Unk_main_Heap *heapA = m_c;
    Unk_DllBattle_vtable_000E5E8C_Part *part = m_18;
    {
        Unk_main_vtable_005DD6F8 arc(heapA, 5, 1);
        m_ec = sub_DllBattle_00000B70(mgr, part, &arc, 6, 1, 0x2D);
        sub_DllBattle_00000B78(mgr, m_ec, 0x10000);
        sub_DllBattle_00057D98(this, m_ec);
        sub_DllBattle_00057EE0(this, m_ec);
        sub_DllBattle_00057D1C(this);
        m_e8 = sub_DllBattle_000018B0(mgr, part, part, m_ec, 9, data_DllBattle_000DA41C.m_ids, 8, 0x21, data_DllBattle_00109100, 0, 0, 0);
        sub_DllBattle_00057C44(this, m_e8, 0x1E);
    }
    const Unk_DllBattle_PaneRec *recs = data_DllBattle_000DA41C.m_recs;
    u32 i = 0;
    if (i < 5) {
        do {
            sub_DllBattle_000004F8(m_e8, recs[i].m_0, data_DllBattle_000DA41C.m_ids[recs[i].m_1], recs[i].m_4, recs[i].m_8);
            i++;
        } while (i < 5);
    }
    Unk_main_Heap *heap = m_c;
    m_f4 = new (heap) Unk_Tiny65_E(data_DllBattle_000DA504, 5, heap, 0, 1);
    sub_DllBattle_00000190();
    void *device = sub_DllBattle_00000200();
    Unk_main_Heap *heap2 = m_c;
    m_f0 = new (heap2) Unk_main_Sheet0034CE9C(heap2, device, 5, 0x22);
    for (u32 i = 0; i < 5; i++) {
        Unk_main_Heap *h = m_c;
        const Unk_DllBattle_CategoryRow &r = data_DllBattle_000DA48C[i];
        sub_DllBattle_00001720(m_f0, h, i, m_e8, r.m_4, r.m_c, r.m_d, r.m_e, 0, 0, 0);
        if (!m_20 || !m_20->vf13()) {
            sub_DllBattle_000016D8(m_f0, i, r.m_14);
        }
    }
    sub_DllBattle_00000190();
    Unk_main_Heap *heap3 = m_c;
    void *device2 = sub_DllBattle_00000200();
    m_f8 = new (heap3) Unk_main_Obj0041A21C(device2, m_e8, 2, heap3, 0);
    for (u16 i = 0; i < 2; i++) {
        m_f8->vf2(data_DllBattle_000D8018[i]);
    }
}
