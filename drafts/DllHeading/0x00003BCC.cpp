//@flags: fpreg
//! DllHeading:0x00003BCC _ZN30Unk_DllHeading_vtable_00015290C1EP20Unk_main_LytUtil_Res
#include "types.h"
#include "Unk_main_vtable_005DD6F8.h"
#include "HeapNew.h"
#include "Unk_main_Rec005A45B0.h"
#include "DllHeading/Unk_DllHeading_vtable_00015290.h"

struct Unk_main_Pair371E20;
extern "C" void sub_DllHeading_00000188(app::util::LytUtil*, Unk_main_Heap*);
extern "C" s32 sub_DllHeading_00000198(void*, u32, Unk_main_vtable_005DD6F8*, int, int, int);
extern "C" void sub_DllHeading_000001A0(void*, u32, int);
extern "C" Unk_0014D580* sub_DllHeading_000001A8(void*, u32, int, const void*, int, int, const void*, int, int, int);
extern "C" void sub_DllHeading_000001B0(Unk_0014D580*, int);
extern "C" void sub_DllHeading_000001B8(Unk_0014D580*, f32);
extern "C" Unk_main_Pair371E20* sub_DllHeading_000001C8(void*, int);
extern "C" void sub_DllHeading_000001D0(Unk_0014D580*, Unk_main_Pair371E20*, Unk_main_Pair371E20*);
extern "C" void sub_DllHeading_00000248(Unk_main_Pair371E20*, int, const void*, const void*);
extern "C" void* sub_DllHeading_00000258(Unk_main_Pair371E20*);
extern "C" void sub_DllHeading_00000260(void*, const Unk_main_Rec005A45B0*);
extern "C" void sub_DllHeading_00003A70(Unk_DllHeading_vtable_00015290*);
extern "C" const u8 data_DllHeading_000000CC[];
extern "C" const u8 data_DllHeading_00013D98[];
extern "C" const u8 data_DllHeading_00013DB8[];
extern "C" const u8 data_DllHeading_00017EF4[];

Unk_DllHeading_vtable_00015290::Unk_DllHeading_vtable_00015290(Unk_main_LytUtil_Res* res)
    : m_c(res), m_10(0), m_14(0), m_18(0)
{
    sub_DllHeading_00000188(Lyt(), m_c->m_0);
    u32 model = m_c->m_c;
    void* sys = m_c->Sys();
    {
        Unk_main_vtable_005DD6F8 arc(m_c->m_0, 0x11, 1);
        m_14 = sub_DllHeading_00000198(sys, model, &arc, 4, 1, 0);
        sub_DllHeading_000001A0(sys, m_14, 0x10000);
        m_10 = sub_DllHeading_000001A8(sys, m_14, 0x16, data_DllHeading_00013DB8, 0xF, 0xF, data_DllHeading_00017EF4, 0, 0, 0);
        sub_DllHeading_000001B0(m_10, 0);
        sub_DllHeading_000001B8(m_10, 2.0f);
    }
    void* sys2 = m_c->Sys();
    Unk_main_Pair371E20* upper = sub_DllHeading_000001C8(sys2, 0);
    Unk_main_Pair371E20* lower = sub_DllHeading_000001C8(sys2, 1);
    sub_DllHeading_00000248(lower, 0, data_DllHeading_00013D98, data_DllHeading_000000CC);
    {
        Unk_main_Rec005A45B0 rec = data_005A45B0;
        rec.m_3c = 1;
        rec.m_3e = 5;
        rec.m_40 = 0;
        rec.m_47 = 1;
        rec.m_48 = 0;
        sub_DllHeading_00000260(sub_DllHeading_00000258(lower), &rec);
    }
    sub_DllHeading_000001D0(m_10, upper, lower);
    sub_DllHeading_00003A70(this);
}
