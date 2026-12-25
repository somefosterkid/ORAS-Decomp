//@flags: fpreg
//! DllBattle:0x00093B34 _ZN29Unk_DllBattle_vtable_000E5A9CC1EP13Unk_main_HeapS1_23Unk_DllBattle_ScreenPos
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5A9C.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5B5C.h"
#include "DllBattle/BattleAppCtor.h"

extern "C" const Unk_DllBattle_LayoutTable<8, 6> data_DllBattle_000DAA18;
extern "C" const u8 data_DllBattle_001091B4[];
extern "C" const u8 data_DllBattle_000DAB34[];
extern const Unk_DllBattle_CategoryRow data_DllBattle_000DAA98[];

__softfp Unk_DllBattle_vtable_000E5A9C::Unk_DllBattle_vtable_000E5A9C(Unk_main_Heap *heap0, Unk_main_Heap *heap1, Unk_DllBattle_ScreenPos pos)
    : Unk_iface_btl_app_IPosSelect2(heap0, 0x45, 0x3000, heap1, 0x46, 0x120000, pos)
{
    m_e8=0;
    m_ec=0;
    m_f0=0;
    m_f4=0;
    m_f8=0;
    m_f9=0;
    m_fa=0x1b;
    Unk_DllBattle_vtable_000E5E8C_Part *part = m_18;
    void *mgr = m_1c;
    {
        Unk_main_vtable_005DD6F8 arc(m_c, 5, 1);
        m_ec = sub_DllBattle_00000B70(mgr, part, &arc, 0x10, 1, 0x2d);
        sub_DllBattle_00000B78(mgr, m_ec, 0x10000);
        sub_DllBattle_00057EE0(this, m_ec);
        sub_DllBattle_00057D98(this, m_ec);
        sub_DllBattle_00057D1C(this);
        m_e8 = sub_DllBattle_000018B0(mgr, part, part, m_ec, 9, data_DllBattle_000DAA18.m_ids, 8, 0x1a, data_DllBattle_001091B4, 0, 0, 0);
        sub_DllBattle_00057C44(this, m_e8, 0x35);
    }
    Unk_DllBattle_SetPanes(m_e8, data_DllBattle_000DAA18);
    Unk_main_Heap *heap = m_c;
    m_f4 = new (heap) Unk_Tiny65_E(data_DllBattle_000DAB34, 3, heap, 0, 1);
    sub_DllBattle_00000190();
    void *device = sub_DllBattle_00000200();
    Unk_main_Heap *heap2 = m_c;
    m_f0 = new (heap2) Unk_main_Sheet0034CE9C(heap2, device, 3, 0x1b);
    for (u32 i = 0; i < 3; i++) {
        Unk_main_Heap *h = m_c;
        
        const Unk_DllBattle_CategoryRow &r = data_DllBattle_000DAA98[i];
        const s32 &k = 0;
        sub_DllBattle_00001720(m_f0, h, i, m_e8, r.m_4, r.m_c, r.m_d, r.m_e, r.m_f, r.m_10, k);
        if (!m_20 || !m_20->vf13()) {
            sub_DllBattle_000016D8(m_f0, i, r.m_14);
        }
    }
}
