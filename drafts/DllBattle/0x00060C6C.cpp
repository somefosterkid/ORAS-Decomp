//@flags: fpreg
//! DllBattle:0x00060C6C _ZN29Unk_DllBattle_vtable_000E5EBCC1EP13Unk_main_HeapS1_23Unk_DllBattle_ScreenPos
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5EBC.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5B5C.h"
#include "DllBattle/BattleAppCtor.h"
#include "glob/Unk_data_DllBattle_00104AC8.h"

extern "C" const Unk_DllBattle_LayoutTable<5, 5> data_DllBattle_000D834C;
extern "C" const u8 data_DllBattle_00104B30[];
extern "C" const u8 data_DllBattle_000D83E0[];
extern const Unk_DllBattle_CategoryRow data_DllBattle_000D83B0[];
extern "C" const u32 data_DllBattle_000D8008[];
extern "C" Unk_data_DllBattle_00104AC8 data_DllBattle_00104AC8;
__softfp Unk_DllBattle_vtable_000E5EBC::Unk_DllBattle_vtable_000E5EBC(Unk_main_Heap *heap0, Unk_main_Heap *heap1, Unk_DllBattle_ScreenPos pos)
    : Unk_iface_btl_app_IItemInfo(heap0, 0x43, 0x8000, heap1, 0x44, 0x100000, pos)
{
    {
        m_e8 = 0;
        m_ec = 0;
        m_f0 = 0;
        m_f4 = 0;
        m_f8 = 0;
        Unk_DllBattle_vtable_000E5E8C_Part *part = m_18;
        m_fc = 0;
        m_fd = 0;
        m_fe = 0x10;
        void *mgr = m_1c;
        {
            Unk_main_vtable_005DD6F8 arc(m_c, 5, 1);
            s32 r_ = sub_DllBattle_00000B70(mgr, part, &arc, 0xD, 1, 0);
            m_ec = r_;
            { s32 arg1_2 = 0x10000; sub_DllBattle_00000B78(mgr, r_, arg1_2); }
            m_cc = new (m_c) Unk_main_Obj0041E8A4(m_c, m_10, 1, 0);
            {
                const s32 &k = 0;
                const u8 *table2 = data_DllBattle_00104B30;
                const u8 *table1 = table2;
                m_e8 = sub_DllBattle_000018B0(mgr, part, part, m_ec, 6, data_DllBattle_000D834C.m_ids, 5, 0xF, table1, k, 0, 0);
            }
            sub_DllBattle_00057C44(this, m_e8, 0x14);
        }
    }
    Unk_DllBattle_SetPanes(m_e8, data_DllBattle_000D834C);
    Unk_main_Heap *heap = m_c;
    m_f4 = new (heap) Unk_Tiny65_E(data_DllBattle_000D83E0, 2, heap, 0, 1);
    sub_DllBattle_00000190();
    void *device = sub_DllBattle_00000200();
    Unk_main_Heap *heap2 = m_c;
    m_f0 = new (heap2) Unk_main_Sheet0034CE9C(heap2, device, 2, 0x10);
    for (u32 i = 0; i < 2; i++) {
        Unk_main_Heap *h = m_c;
        Unk_main_Heap * h_in = h;
        const Unk_DllBattle_CategoryRow &r = ((const Unk_DllBattle_CategoryRow *) data_DllBattle_000D83B0)[i];
        {
            s32 val = 0;
            sub_DllBattle_00001720(m_f0, h_in, i, m_e8, r.m_4, r.m_c, r.m_d, r.m_e, r.m_f, r.m_10, val);
        }
        if (!m_20 || !m_20->vf13()) {
            sub_DllBattle_000016D8(m_f0, i, r.m_14);
        }
    }
    Unk_data_DllBattle_00104AC8_4 *msg = data_DllBattle_00104AC8.m_4;
    { s32 arg1_2 = 4; s32 arg1_4 = 0x30; sub_DllBattle_000016B8(this, m_e8, arg1_2, msg, arg1_4); }
    sub_DllBattle_000016B8(this, m_e8, 8, msg, 0x49);
    Unk_main_Heap *heap3 = m_c;
    sub_DllBattle_00000190();
    void *device2 = sub_DllBattle_00000200();
    m_f8 = new (heap3) Unk_main_Obj0041A21C(device2, m_e8, 2, heap3, 0);
    for (u16 j = 0; j < 2; j++) {
        m_f8->vf2(data_DllBattle_000D8008[j]);
    }
}
