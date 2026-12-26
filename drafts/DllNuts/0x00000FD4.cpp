//@flags: fpreg
//! DllNuts:0x00000FD4 _ZN27Unk_DllNuts_vtable_0000E684C1EP20Unk_main_LytUtil_Res
#include "types.h"
#include "Unk_main_vtable_005DD6F8.h"
#include "DllNuts/Unk_DllNuts_vtable_0000E684.h"
#include "proto/sub_DllNuts_000001D8.h"

extern "C" void sub_DllNuts_00000198(app::util::LytUtil*, Unk_main_Heap*);
extern "C" u32 sub_DllNuts_000001A8(void*, u32, Unk_main_vtable_005DD6F8*, int, int, int);
extern "C" void sub_DllNuts_000001B0(void*, u32, int);
extern "C" Unk_0014D580* sub_DllNuts_000001B8(void*, u32, int, const void*, int, int, const void*, int, int, int);
extern "C" void sub_DllNuts_000001C0(Unk_0014D580*, int);
extern "C" void sub_DllNuts_000001C8(Unk_0014D580*, f32);
extern "C" void sub_DllNuts_000001E0(Unk_0014D580*, u32, u32);
extern "C" void sub_DllNuts_000001E8(app::util::LytUtil*, Unk_0014D580*, int, int, int);
extern "C" const u8 data_DllNuts_0000CFBC[];
extern "C" u8 data_DllNuts_00010CF0[];

Unk_DllNuts_vtable_0000E684::Unk_DllNuts_vtable_0000E684(Unk_main_LytUtil_Res* res)
    : m_c(0), m_10(0), m_14(res), m_18(-1)
{
    sub_DllNuts_00000198(this, m_14->m_0);
    Unk_main_Heap* heap = m_14->m_0;
    u32 model = m_14->m_c;
    void* sys = m_14->m_18;
    {
        Unk_main_vtable_005DD6F8 arc(heap, 0x10, 1);
        m_10 = sub_DllNuts_000001A8(sys, model, &arc, 4, 1, 0);
        sub_DllNuts_000001B0(sys, m_10, 0x10000);
        m_c = sub_DllNuts_000001B8(sys, m_10, 6, data_DllNuts_0000CFBC, 6, 6, data_DllNuts_00010CF0, 0, 0, 0);
        sub_DllNuts_000001C0(m_c, 0);
        sub_DllNuts_000001C8(m_c, 2.0f);
    }
    sub_DllNuts_000001E0(m_c, sub_DllNuts_000001D8(m_14->m_18, 1), (u32)m_14->m_1c);
    sub_DllNuts_000001E8(this, m_c, 4, 0, 1);
    sub_DllNuts_000001E8(this, m_c, 5, 0, 1);
}
