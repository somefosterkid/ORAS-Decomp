//! DllBattle:0x0005F18C _ZN29Unk_DllBattle_vtable_000E5F50C1EP13Unk_main_HeapS1_23Unk_DllBattle_ScreenPosf
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5F50.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5B5C.h"
#include "DllBattle/BattleAppCtor.h"

extern "C" const Unk_DllBattle_LayoutTable<9, 5> data_DllBattle_000DA904;
extern "C" const u8 data_DllBattle_00109190[];
extern "C" const u8 data_DllBattle_000DA9F0[];
extern const Unk_DllBattle_CategoryRow data_DllBattle_000DA978[];

__softfp Unk_DllBattle_vtable_000E5F50::Unk_DllBattle_vtable_000E5F50(Unk_main_Heap *heap0, Unk_main_Heap *heap1, Unk_DllBattle_ScreenPos pos, f32 value)
    : Unk_iface_btl_app_IWazaInfo(heap0, 0x3d, 0x3000, heap1, 0x3e, 0x80000, pos)
{
    s32 val;
    m_e0=0;
    m_e4=0;
    m_e8=0;
    m_f0=0;
    m_f1=0;
    m_f2=0x23;
    m_f4=value;
    Unk_DllBattle_vtable_000E5E8C_Part *part = m_18;
    void *mgr = m_1c;
    {
        Unk_main_vtable_005DD6F8 arc(m_c, 5, 1);
        m_e4 = sub_DllBattle_00000B70(mgr, part, &arc, 0xB, 1, 0x30);
        sub_DllBattle_00000B78(mgr, m_e4, 0x10000);
        sub_DllBattle_00057EE0(this, m_e4);
        sub_DllBattle_00057D1C(this);
        sub_DllBattle_00057D98(this, m_e4);
        sub_DllBattle_00057E3C(this, m_e4);
        m_e0 = sub_DllBattle_000018B0(mgr, part, part, m_e4, 0xC, data_DllBattle_000DA904.m_ids, 9, 0x22, data_DllBattle_00109190, 0, 0, 0);
        sub_DllBattle_00057C44(this, m_e0, 0x3C);
    }
    Unk_DllBattle_SetPanes(m_e0, data_DllBattle_000DA904);
    sub_DllBattle_00000190();
    void *device = sub_DllBattle_00000200();
    Unk_main_Heap *heap2 = m_c;
    m_e8 = new (heap2) Unk_main_Sheet0034CE9C(heap2, device, 5, 0x23);
    Unk_main_Heap *heap = m_c;
    val = 5;
    m_ec = new (heap) Unk_Tiny65_E(data_DllBattle_000DA9F0, val, heap, 4, 1);
    for (u32 i = 0; i < 5; i++) {
        Unk_main_Heap *h = m_c;
        const Unk_DllBattle_CategoryRow &r = data_DllBattle_000DA978[i];
        sub_DllBattle_00001720(m_e8, h, i, m_e0, r.m_4, r.m_c, r.m_d, r.m_e, r.m_f, r.m_10, 0);
        if (!m_20 || !m_20->vf13()) {
            sub_DllBattle_000016D8(m_e8, i, r.m_14);
        }
    }
}
