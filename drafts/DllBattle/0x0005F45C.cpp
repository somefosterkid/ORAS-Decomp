//@flags: fpreg
//! DllBattle:0x0005F45C _ZN29Unk_DllBattle_vtable_000E5F74C1EP13Unk_main_HeapS1_23Unk_DllBattle_ScreenPos
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5F74.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5B5C.h"
#include "DllBattle/BattleAppCtor.h"
#include "DllBattle/BattleAppParts.h"

extern "C" const Unk_DllBattle_LayoutTable<5, 5> data_DllBattle_000DA6F0;
extern "C" const u8 data_DllBattle_000DA8BC[];
extern "C" const u8 data_DllBattle_0010916C[];
extern "C" void sub_DllBattle_000A4C60(Unk_DllBattle_vtable_000E5F74 *self);

__softfp Unk_DllBattle_vtable_000E5F74::Unk_DllBattle_vtable_000E5F74(Unk_main_Heap *heap0, Unk_main_Heap *heap1, Unk_DllBattle_ScreenPos pos)
    : Unk_DllBattle_vtable_000E5E8C(heap0, 0x3B, 0x5000, heap1, 0x3C, 0x90000, pos)
{
    m_d4 = 0;
    m_d8 = 0;
    m_dc = 5;
    m_e0 = 0;
    m_dd = 0;
    m_e4 = 0;
    m_e8 = 0;
    m_ec = 0;
    m_f0 = 0;
    m_f1 = 0;
    Unk_DllBattle_vtable_000E5E8C_Part *part = m_18;
    void *mgr = m_1c;
    m_f2 = 0x33;
    {
        Unk_main_vtable_005DD6F8 arc(m_c, 5, 1);
        m_e4 = sub_DllBattle_00000B70(mgr, part, &arc, 9, 1, 0x30);
        sub_DllBattle_00000B78(mgr, m_e4, 0x10000);
        sub_DllBattle_00057EE0(this, m_e4);
        sub_DllBattle_00057D1C(this);
        sub_DllBattle_00057D98(this, m_e4);
        sub_DllBattle_00057E3C(this, m_e4);
        m_e0 = sub_DllBattle_000018B0(mgr, part, part, m_e4, 9, data_DllBattle_000DA6F0.m_ids, 5, 0x32, data_DllBattle_0010916C, 0, 0, 0);
        sub_DllBattle_00057C44(this, m_e0, 0x5F);
    }
    Unk_DllBattle_SetPanes(m_e0, data_DllBattle_000DA6F0);
    Unk_main_Heap *heap = m_c;
    m_ec = new (heap) Unk_Tiny65_E(data_DllBattle_000DA8BC, 9, heap, 0, 1);
    sub_DllBattle_00000190();
    void *device = sub_DllBattle_00000200();
    Unk_main_Heap *heap2 = m_c;
    m_e8 = new (heap2) Unk_main_Sheet0034CE9C(heap2, device, 9, 0x33);
    sub_DllBattle_000A4C60(this);
}
