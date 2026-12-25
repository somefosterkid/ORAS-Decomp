//@flags: fpreg
//! DllHeading:0x00008D2C _ZN30Unk_DllHeading_vtable_000152ECC1EP20Unk_main_LytUtil_Res
#include "types.h"
#include "Unk_main_vtable_005DD6F8.h"
#include "HeapNew.h"
#include "DllHeading/Unk_DllHeading_Rec00014F68.h"
#include "Unk_main_Rec005A45B0.h"
#include "DllHeading/Unk_DllHeading_vtable_000152EC.h"

extern "C" u32 sub_DllHeading_00000198(void*, u32, Unk_main_vtable_005DD6F8*, int, int, int);
extern "C" void sub_DllHeading_000001A0(void*, u32, int);
extern "C" Unk_0014D580* sub_DllHeading_000001A8(void*, u32, int, const void*, int, int, const void*, int, int, int);
extern "C" void sub_DllHeading_000001B0(Unk_0014D580*, int);
extern "C" void sub_DllHeading_000001B8(Unk_0014D580*, f32);
extern "C" u32 sub_DllHeading_000001C8(void*, int);
extern "C" void sub_DllHeading_000001D0(Unk_0014D580*, u32, Unk_main_Pair371E20*);
extern "C" void sub_DllHeading_00000248(Unk_main_Pair371E20*, int, const void*, const void*);
extern "C" void* sub_DllHeading_00000258(Unk_main_Pair371E20*);
extern "C" void sub_DllHeading_00000260(void*, const Unk_main_Rec005A45B0*);
extern "C" const u8 data_DllHeading_00000354[];
extern "C" const u8 data_DllHeading_00014F48[];
extern "C" const void* const data_DllHeading_0000B020[];
extern "C" const Unk_DllHeading_Rec00014F68 data_DllHeading_00014F68[2];
extern "C" void sub_DllHeading_00000268(Unk_0014D580*, u8, const void*, u32, Unk_DllHeading_Pair00014F68);
extern "C" u8 data_DllHeading_00018008[];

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

//! DllHeading:0x00008D2C _ZN30Unk_DllHeading_vtable_000152ECC1EP20Unk_main_LytUtil_Res
Unk_DllHeading_vtable_000152EC::Unk_DllHeading_vtable_000152EC(Unk_main_LytUtil_Res* res)
    : m_c(res), m_10(0), m_14(0), m_18(0)
{
    Unk_main_Heap* heap = m_c->m_0;
    u32 model = m_c->m_c;
    void* sys = m_c->Sys();
    {
        Unk_main_vtable_005DD6F8 arc(heap, 0x11, 1);
        m_14 = sub_DllHeading_00000198(sys, model, &arc, 7, 1, 0);
        sub_DllHeading_000001A0(sys, m_14, 0x10000);
        m_10 = sub_DllHeading_000001A8(sys, m_14, 2, data_DllHeading_0000B020, 2, 8, data_DllHeading_00018008, 0, 0, 0);
        sub_DllHeading_000001B0(m_10, 0);
        sub_DllHeading_000001B8(m_10, 2.0f);
    }
    void* sys2 = m_c->Sys();
    Unk_main_Heap* heap2 = m_c->m_0;
    u32 str = sub_DllHeading_000001C8(sys2, 1);
    m_18 = new (heap2) Unk_main_Pair371E20;
    sub_DllHeading_00000248(m_18, 0, data_DllHeading_00014F48, data_DllHeading_00000354);
    sub_DllHeading_00000248(m_18, 1, data_DllHeading_00014F48, data_DllHeading_00000354);
    ApplyParam(m_18);
    sub_DllHeading_000001D0(m_10, str, m_18);
    const void* const* names = data_DllHeading_0000B020;
    const Unk_DllHeading_Rec00014F68* table = data_DllHeading_00014F68;
    for (u32 i = 0; i < 2; i++) {
        const Unk_DllHeading_Rec00014F68 * table_t33 = table;
        const Unk_DllHeading_Rec00014F68& e = table_t33[i];
        sub_DllHeading_00000268(m_10, e.m_0, names[e.m_1], e.m_4, e.m_8);
    }
}
