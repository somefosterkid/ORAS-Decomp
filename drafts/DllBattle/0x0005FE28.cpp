//! DllBattle:0x0005FE28 _ZN29Unk_DllBattle_vtable_000E5BA4C1EP13Unk_main_HeapS1_23Unk_DllBattle_ScreenPos
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5BA4.h"
#include "DllBattle/BattleAppCtor.h"

extern "C" const Unk_DllBattle_LayoutTable<6, 5> data_DllBattle_000DA52C;
extern "C" const u8 data_DllBattle_000DA5DC[];
extern "C" const u8 data_DllBattle_00109124[];
extern const Unk_DllBattle_CategoryRow data_DllBattle_000DA594[];

__softfp Unk_DllBattle_vtable_000E5BA4::Unk_DllBattle_vtable_000E5BA4(Unk_main_Heap *heap0, Unk_main_Heap *heap1, Unk_DllBattle_ScreenPos pos)
    : Unk_DllBattle_vtable_000E5E8C(heap0, 0x37, 0x3000, heap1, 0x38, 0x120000, pos)
{
    m_d4 = 0;
    m_d8 = 0;
    m_dc = 3;
    s32 kept1 = 0x16;
    m_f2 = kept1;
    m_e0 = 0;
    m_e4 = 0;
    m_e8 = 0;
    m_ec = 0;
    m_f0 = 0;
    m_f1 = 0;
    Unk_DllBattle_vtable_000E5E8C_Part *part = m_18;
    void *mgr = m_1c;
    {
        s32 val = 1;
        s32 val_in = val;
        Unk_main_vtable_005DD6F8 arc(m_c, 5, val_in);
        {
            s32 arg1_3 = 7;
            m_e4 = sub_DllBattle_00000B70(mgr, part, &arc, arg1_3, 1, 0x2D);
        }
        {
            s32 arg1_2 = 0x10000;
            sub_DllBattle_00000B78(mgr, m_e4, arg1_2);
        }
        sub_DllBattle_00057EE0(this, m_e4);
        sub_DllBattle_00057D98(this, m_e4);
        sub_DllBattle_00057D1C(this);
        {
            s32 arg1_7;
            arg1_7 = 0x15;
            m_e0 = sub_DllBattle_000018B0(mgr, part, part, m_e4, 9, data_DllBattle_000DA52C.m_ids, 6, arg1_7, data_DllBattle_00109124, 0, 0, 0);
        }
        sub_DllBattle_00057C44(this, m_e0, 0x1F);
    }
    Unk_DllBattle_SetPanes(m_e0, data_DllBattle_000DA52C);
    Unk_main_Heap *heap = m_c;
    m_ec = new (heap) Unk_Tiny65_E(data_DllBattle_000DA5DC, 3, heap, 0, 1);
    sub_DllBattle_00000190();
    void *device = sub_DllBattle_00000200();
    Unk_main_Heap *heap2 = m_c;
    void * h0 = device;
    m_e8 = new (heap2) Unk_main_Sheet0034CE9C(heap2, h0, 3, kept1);
    for (u32 i = 0; i < 3; i++) {
        const Unk_DllBattle_CategoryRow &r = data_DllBattle_000DA594[i];
        Unk_main_Heap *h = m_c;
        sub_DllBattle_00001720(m_e8, h, i, m_e0, r.m_4, r.m_c, r.m_d, r.m_e, r.m_f, r.m_10, 0);
        if (!m_20 || !m_20->vf13()) {
            sub_DllBattle_000016D8(m_e8, i, r.m_14);
        }
    }
}
