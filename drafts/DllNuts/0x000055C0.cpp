//@flags: fpreg
//! DllNuts:0x000055C0 _ZN27Unk_DllNuts_vtable_0000E6E4C1EP20Unk_main_LytUtil_Res
#include "types.h"
#include "Unk_main_vtable_005DD6F8.h"
#include "HeapNew.h"
#include "Unk_main_Rec005A45B0.h"
#include "RewardRow.h"
#include "DllNuts/Unk_DllNuts_vtable_0000E6E4.h"

extern "C" u32 sub_DllNuts_000001A8(void*, u32, Unk_main_vtable_005DD6F8*, int, int, int);
extern "C" void sub_DllNuts_000001B0(void*, u32, int);
extern "C" Unk_0014D580* sub_DllNuts_000001B8(void*, u32, int, const void*, int, int, const void*, int, int, int);
extern "C" void sub_DllNuts_000001C0(Unk_0014D580*, int);
extern "C" void sub_DllNuts_000001C8(Unk_0014D580*, f32);
extern "C" u32 sub_DllNuts_000001D8(void*, int);
extern "C" void sub_DllNuts_000001E0(Unk_0014D580*, u32, Unk_main_Pair371E20*);
extern "C" void sub_DllNuts_000002E8(Unk_main_Pair371E20*, int, const void*, const void*);
extern "C" void* sub_DllNuts_000002F8(Unk_main_Pair371E20*);
extern "C" void sub_DllNuts_00000300(void*, const Unk_main_Rec005A45B0*);
extern "C" void sub_DllNuts_00000340(Unk_0014D580*, u32, u32, u32, RewardRowPair);
extern "C" void sub_DllNuts_00004E78(Unk_DllNuts_vtable_0000E6E4*);
extern "C" const u32 data_DllNuts_00009010[];
extern "C" const RewardRow data_DllNuts_0000E274;
extern "C" const u8 data_DllNuts_00010FB8[];
extern "C" const u8 data_DllNuts_0000E254[];
extern "C" const u8 data_DllNuts_00000120[];

static inline void SetEntry(Unk_0014D580* const& handle, u8 entry, u8 name, u32 a3, RewardRowPair pair)
{
    sub_DllNuts_00000340(handle, entry, data_DllNuts_00009010[name], a3, pair);
}

static inline void ApplyParam(Unk_main_Pair371E20* const& pair)
{
    Unk_main_Rec005A45B0 param = data_005A45B0;
    param.m_3c = 1;
    param.m_3e = 5;
    param.m_40 = 0;
    param.m_47 = 1;
    param.m_48 = 0;
    sub_DllNuts_00000300(sub_DllNuts_000002F8(pair), &param);
}

Unk_DllNuts_vtable_0000E6E4::Unk_DllNuts_vtable_0000E6E4(Unk_main_LytUtil_Res* res)
    : m_c(res), m_10(0), m_14(0), m_18(0), m_1c(0), m_20(0)
{
    Unk_main_Heap* heap = m_c->m_0;
    u32 model = m_c->m_c;
    void* sys = m_c->Sys();
    {
        Unk_main_vtable_005DD6F8 arc(heap, 0x10, 1);
        m_14 = sub_DllNuts_000001A8(sys, model, &arc, 7, 1, 0);
        sub_DllNuts_000001B0(sys, m_14, 0x10000);
        m_10 = sub_DllNuts_000001B8(sys, m_14, 2, data_DllNuts_00009010, 2, 0x36, data_DllNuts_00010FB8, 0, 0, 0);
        sub_DllNuts_000001C0(m_10, 0);
        sub_DllNuts_000001C8(m_10, 2.0f);
    }
    void* sys2 = m_c->Sys();
    Unk_main_Heap* heap2 = m_c->m_0;
    u32 screen = sub_DllNuts_000001D8(sys2, 1);
    m_18 = new (heap2) Unk_main_Pair371E20;
    sub_DllNuts_000002E8(m_18, 0, data_DllNuts_0000E254, data_DllNuts_00000120);
    sub_DllNuts_000002E8(m_18, 1, data_DllNuts_0000E254, data_DllNuts_00000120);
    ApplyParam(m_18);
    sub_DllNuts_000001E0(m_10, screen, m_18);
    const RewardRow& row = data_DllNuts_0000E274;
    SetEntry(m_10, row.m_0, row.m_1, row.m_4, row.m_8);
    sub_DllNuts_00004E78(this);
}
