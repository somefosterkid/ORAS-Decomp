//@flags: fpreg
//! DllNuts:0x00005BC0 _ZN27Unk_DllNuts_vtable_0000E6F4C1EP20Unk_main_LytUtil_Res
#include "types.h"
#include "Unk_main_vtable_005DD6F8.h"
#include "HeapNew.h"
#include "Unk_main_Rec005A45B0.h"
#include "DllNuts/Unk_DllNuts_vtable_0000E6F4.h"
#include "proto/sub_DllNuts_000001D8.h"

extern "C" void sub_DllNuts_00004DA0(Unk_DllNuts_vtable_0000E6F4*);
extern "C" u32 sub_DllNuts_000001A8(void*, u32, Unk_main_vtable_005DD6F8*, int, int, int);
extern "C" void sub_DllNuts_000001B0(void*, u32, int);
extern "C" Unk_0014D580* sub_DllNuts_000001B8(void*, u32, int, const void*, int, int, const void*, int, int, int);
extern "C" void sub_DllNuts_000001C0(Unk_0014D580*, int);
extern "C" void sub_DllNuts_000001C8(Unk_0014D580*, f32);
extern "C" void sub_DllNuts_000001E0(Unk_0014D580*, u32, Unk_main_Pair371E20*);
extern "C" void sub_DllNuts_000002E8(Unk_main_Pair371E20*, int, const void*, const void*);
extern "C" void* sub_DllNuts_000002F8(Unk_main_Pair371E20*);
extern "C" void sub_DllNuts_00000300(void*, const Unk_main_Rec005A45B0*);
extern "C" const u8 data_DllNuts_000000F0[];
extern "C" const u8 data_DllNuts_0000D178[];
extern "C" const u8 data_DllNuts_0000D198[];
extern "C" u8 data_DllNuts_00010F70[];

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

Unk_DllNuts_vtable_0000E6F4::Unk_DllNuts_vtable_0000E6F4(Unk_main_LytUtil_Res* res)
    : m_c(0), m_10(0), m_14(0), m_18(res)
{
    m_21c = 0;
    m_220 = 0;
    m_224 = 0;
    m_228 = 0;
    m_22c = 0;
    Unk_main_Heap* heap = m_18->m_0;
    u32 model = m_18->m_c;
    void* sys = m_18->m_18;
    {
        Unk_main_vtable_005DD6F8 arc(heap, 0x10, 1);
        m_10 = sub_DllNuts_000001A8(sys, model, &arc, 3, 1, 0);
        sub_DllNuts_000001B0(sys, m_10, 0x10000);
        m_c = sub_DllNuts_000001B8(sys, m_10, 0x46, data_DllNuts_0000D198, 0x46, 0x46, data_DllNuts_00010F70, 0, 0, 0);
        sub_DllNuts_000001C0(m_c, 0);
        sub_DllNuts_000001C8(m_c, 2.0f);
    }
    void* sys2 = m_18->m_18;
    Unk_main_Heap* heap2 = m_18->m_0;
    u32 str = sub_DllNuts_000001D8(sys2, 1);
    m_14 = new (heap2) Unk_main_Pair371E20;
    sub_DllNuts_000002E8(m_14, 0, data_DllNuts_0000D178, data_DllNuts_000000F0);
    sub_DllNuts_000002E8(m_14, 1, data_DllNuts_0000D178, data_DllNuts_000000F0);
    ApplyParam(m_14);
    sub_DllNuts_000001E0(m_c, str, m_14);
    sub_DllNuts_00004DA0(this);
}
