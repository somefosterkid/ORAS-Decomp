//@flags: fpreg
//! DllBattle:0x0005F684 _ZN29Unk_DllBattle_vtable_000E5A78C1EP13Unk_main_HeapS1_23Unk_DllBattle_ScreenPos
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5A78.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5B5C.h"
#include "DllBattle/BattleAppCtor.h"

extern "C" const Unk_DllBattle_LayoutTable<11, 5> data_DllBattle_000DA5F4;
extern "C" const u8 data_DllBattle_00109148[];
extern "C" const u8 data_DllBattle_000DA6D0[];
extern const Unk_DllBattle_CategoryRow data_DllBattle_000DA670[];

__softfp Unk_DllBattle_vtable_000E5A78::Unk_DllBattle_vtable_000E5A78(Unk_main_Heap *heap0, Unk_main_Heap *heap1, Unk_DllBattle_ScreenPos pos)
    : Unk_iface_btl_app_IPokeStatus(heap0, 0x39, 0x8000, heap1, 0x3a, 0x120000, pos)
{
    m_e0=0;
    m_e4=0;
    m_e8=0;
    m_ec=0;
    m_f4=0;
    m_f5=0;
    m_f6=0x20;
    Unk_DllBattle_vtable_000E5E8C_Part *part = m_18;
    void *mgr = m_1c;
    {
        
        void * mgr_in = mgr;
        Unk_main_vtable_005DD6F8 arc(m_c, 5, 1);
        m_e4 = sub_DllBattle_00000B70(mgr_in, part, &arc, 8, 1, 0x30);
        sub_DllBattle_00000B78(mgr_in, m_e4, 0x10000);
        sub_DllBattle_00057EE0(this, m_e4);
        sub_DllBattle_00057E3C(this, m_e4);
        sub_DllBattle_00057D98(this, m_e4);
        sub_DllBattle_00057D1C(this);
        m_e0 = sub_DllBattle_000018B0(mgr_in, part, part, m_e4, 0xC, data_DllBattle_000DA5F4.m_ids, 11, 0x1f, data_DllBattle_00109148, 0, 0, 0);
        sub_DllBattle_00057C44(this, m_e0, 0x4C);
    }
    Unk_DllBattle_SetPanes(m_e0, data_DllBattle_000DA5F4);
    Unk_main_Heap *heap = m_c;
    m_ec = new (heap) Unk_Tiny65_E(data_DllBattle_000DA6D0, 4, heap, 0, 1);
    sub_DllBattle_00000190();
    void *device = sub_DllBattle_00000200();
    Unk_main_Heap *heap2 = m_c;
    m_e8 = new (heap2) Unk_main_Sheet0034CE9C(heap2, device, 4, 0x20);
    for (u32 i = 0; i < 4; i++) {
        Unk_main_Heap *h = m_c;
        const Unk_DllBattle_CategoryRow &r = data_DllBattle_000DA670[i];
        sub_DllBattle_00001720(m_e8, h, i, m_e0, r.m_4, r.m_c, r.m_d, r.m_e, r.m_f, r.m_10, 0);
        if (!m_20 || !m_20->vf13()) {
            sub_DllBattle_000016D8(m_e8, i, r.m_14);
        }
    }
}
