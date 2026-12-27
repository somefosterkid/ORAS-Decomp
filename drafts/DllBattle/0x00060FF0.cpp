//! DllBattle:0x00060FF0 _ZN29Unk_DllBattle_vtable_000E5EE0C1EP13Unk_main_HeapS1_23Unk_DllBattle_ScreenPos
#include "glob/Unk_data_DllBattle_00104AC8.h"
#include "types.h"
#include <string.h>
#include "DllBattle/Unk_DllBattle_vtable_000E5EE0.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5B5C.h"
#include "DllBattle/BattleAppCtor.h"
#include "DllBattle/BattleAppParts.h"

extern "C" const Unk_DllBattle_LayoutTable<5, 5> data_DllBattle_000D815C;
extern "C" const u8 data_DllBattle_000D8304[];
extern "C" const u8 data_DllBattle_00104B0C[];
extern "C" Unk_data_DllBattle_00104AC8 data_DllBattle_00104AC8;

__softfp Unk_DllBattle_vtable_000E5EE0::Unk_DllBattle_vtable_000E5EE0(Unk_main_Heap *heap0, Unk_main_Heap *heap1, Unk_DllBattle_ScreenPos pos)
    : Unk_DllBattle_vtable_000E5E8C(heap0, 0x41, 0x30000, heap1, 0x42, 0x90000, pos)
{
    memset(&m_d4, 0, sizeof(m_d4));
    m_e0 = 2;
    m_f0 = 0;
    m_e4 = 0;
    m_e8 = 0;
    m_ec = 0;
    m_f4 = 0;
    sub_DllBattle_00000858(m_f8, sizeof(m_f8));
    m_308 = 0;
    m_30c = 0;
    m_30d = 0;
    m_30e = 0;
    Unk_DllBattle_vtable_000E5E8C_Part *part = m_18;
    m_30f = 0x33;
    void *mgr = m_1c;
    {
        Unk_main_vtable_005DD6F8 arc(m_c, 5, 1);
        m_ec = sub_DllBattle_00000B70(mgr, part, &arc, 0xE, 1, 0);
        {
            s32 arg1_2 = 0x10000;
            sub_DllBattle_00000B78(mgr, m_ec, arg1_2);
        }
        {
            s32 arg1_7 = 0x32;
            m_e8 = sub_DllBattle_000018B0(mgr, part, part, m_ec, 6, data_DllBattle_000D815C.m_ids, 5, arg1_7, data_DllBattle_00104B0C, 0, 0, 0);
        }
        sub_DllBattle_00057C44(this, m_e8, 0x42);
    }
    Unk_DllBattle_SetPanes(m_e8, data_DllBattle_000D815C);
    Unk_main_Heap *heap = m_c;
    m_f4 = new (heap) Unk_Tiny65_E(data_DllBattle_000D8304, 9, heap, 0, 1);
    sub_DllBattle_00000190();
    void *device = sub_DllBattle_00000200();
    Unk_main_Heap *heap2 = m_c;
    m_f0 = new (heap2) Unk_main_Sheet0034CE9C(heap2, device, 9, 0x33);
    for (u32 i = 0; i < 9; i++) {
        Unk_main_Heap *h = m_c;
        const Unk_DllBattle_CategoryRow28 &r = data_DllBattle_000D81C0[i];
        Unk_main_Heap * h_in = h;
        sub_DllBattle_00001720(m_f0, h_in, i, m_e8, r.m_4, r.m_c, r.m_d, r.m_e, r.m_f, r.m_10, 0);
        if (!m_20 || !m_20->vf13()) {
            sub_DllBattle_000016D8(m_f0, i, r.m_14);
        }
    }
    Unk_data_DllBattle_00104AC8_4 *g = data_DllBattle_00104AC8.m_4;
    for (int j = 0; j < 6; j++) {
        sub_DllBattle_000016B8(Lyt(), m_e8, data_DllBattle_000D82BC[j].m_8, g, 0x49);
    }
    {
        s32 arg1_4 = 0x4A;
        sub_DllBattle_000016B8(Lyt(), m_e8, 0x3E, g, arg1_4);
    }
}
