//@flags: fpreg
//! DllHeading:0x00005F00 _ZN30Unk_DllHeading_vtable_000152A0C1EP20Unk_main_LytUtil_Res
#include "types.h"
#include "Unk_main_vtable_005DD6F8.h"
#include "HeapNew.h"
#include "Unk_main_Rec005A45B0.h"
#include "RewardRow.h"
#include "DllHeading/Unk_DllHeading_vtable_000152A0.h"

extern "C" s32 sub_DllHeading_00000198(void*, u32, Unk_main_vtable_005DD6F8*, int, int, int);
extern "C" void sub_DllHeading_000001A0(void*, s32, int);
extern "C" Unk_0014D580* sub_DllHeading_000001A8(void*, s32, int, const void*, int, int, const void*, int, int, int);
extern "C" void sub_DllHeading_000001B0(Unk_0014D580*, int);
extern "C" void sub_DllHeading_000001B8(Unk_0014D580*, f32);
extern "C" u32 sub_DllHeading_000001C8(void*, int);
extern "C" void sub_DllHeading_000001D0(Unk_0014D580*, u32, Unk_main_Pair371E20*);
extern "C" void sub_DllHeading_00000248(Unk_main_Pair371E20*, int, const void*, const void*);
extern "C" void* sub_DllHeading_00000258(Unk_main_Pair371E20*);
extern "C" void sub_DllHeading_00000260(void*, const Unk_main_Rec005A45B0*);
extern "C" void sub_DllHeading_00000268(Unk_0014D580*, u32, u32, u32, RewardRowPair);
extern "C" void sub_DllHeading_000052B0(Unk_DllHeading_vtable_000152A0*);
extern "C" const u32 data_DllHeading_0000B018[];
extern "C" const RewardRow data_DllHeading_00014D98;
extern "C" const u8 data_DllHeading_00017FE4[];
extern "C" const u8 data_DllHeading_00014D78[];
extern "C" const u8 data_DllHeading_00000180[];

static inline void SetEntry(Unk_0014D580* const& handle, u8 entry, u8 name, u32 a3, RewardRowPair pair)
{
    sub_DllHeading_00000268(handle, entry, data_DllHeading_0000B018[name], a3, pair);
}

static inline void ApplyParam(Unk_main_Pair371E20* const& pair)
{
    Unk_main_Rec005A45B0 param = data_005A45B0;
    param.m_3c = 1;
    param.m_3e = 5;
    param.m_40 = 0;
    param.m_47 = 1;
    param.m_48 = 0;
    sub_DllHeading_00000260(sub_DllHeading_00000258(pair), &param);
}

Unk_DllHeading_vtable_000152A0::Unk_DllHeading_vtable_000152A0(Unk_main_LytUtil_Res* res)
    : m_c(1), m_10(-1), m_14(res), m_18(0), m_1c(0), m_20(0), m_24(0), m_28(0)
{
    Unk_main_Heap* heap = m_14->m_0;
    u32 model = m_14->m_c;
    void* sys = m_14->Sys();
    {
        Unk_main_vtable_005DD6F8 arc(heap, 0x11, 1);
        m_1c = sub_DllHeading_00000198(sys, model, &arc, 5, 1, 0);
        sub_DllHeading_000001A0(sys, m_1c, 0x10000);
        m_18 = sub_DllHeading_000001A8(sys, m_1c, 2, data_DllHeading_0000B018, 2, 0x36, data_DllHeading_00017FE4, 0, 0, 0);
        sub_DllHeading_000001B0(m_18, 0);
        sub_DllHeading_000001B8(m_18, 2.0f);
    }
    void* sys2 = m_14->Sys();
    Unk_main_Heap* heap2 = m_14->m_0;
    u32 screen = sub_DllHeading_000001C8(sys2, 1);
    m_20 = new (heap2) Unk_main_Pair371E20;
    sub_DllHeading_00000248(m_20, 0, data_DllHeading_00014D78, data_DllHeading_00000180);
    ApplyParam(m_20);
    sub_DllHeading_000001D0(m_18, screen, m_20);
    const RewardRow& row = data_DllHeading_00014D98;
    SetEntry(m_18, row.m_0, row.m_1, row.m_4, row.m_8);
    sub_DllHeading_000052B0(this);
}
