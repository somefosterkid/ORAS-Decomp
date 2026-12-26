//@flags: fpreg
//! DllHeading:0x0000843C _ZN30Unk_DllHeading_vtable_000152B03vf2Ev
#include "types.h"
#include "HeapNew.h"
#include "DllHeading/Unk_DllHeading_vtable_000152B0.h"

extern "C" void sub_DllHeading_00000188(app::util::LytUtil* lyt, Unk_main_Heap* heap);
extern "C" void* sub_DllHeading_000001C8(void* sys, s32 screen);
extern "C" void sub_DllHeading_000001D0(Unk_0014D580* handle, void* screen0, void* screen1);
extern "C" Unk_main_Heap* sub_DllHeading_00000400(u32 id);
extern "C" Unk_main_Heap* sub_DllHeading_00000698(Unk_main_Heap* parent, u32 id, u32 size, u32 kind, s32 fromBack);
extern "C" void* sub_DllHeading_000003D0(u32 size, Unk_main_Heap* heap);
extern "C" Unk_DllHeading_Sys* sub_DllHeading_000006A0(void* mem, Unk_main_Heap* heapA, Unk_main_Heap* heapB, u32 size);
extern "C" void sub_DllHeading_000006A8(Unk_DllHeading_Sys* sys, u32 id);
extern "C" void sub_DllHeading_000006B0(u32 id);
extern "C" void* sub_DllHeading_000006B8(void* owner);
extern "C" Unk_ZukanHelper68* sub_DllHeading_000006C0(void* mem);
extern "C" void sub_DllHeading_000006C8(Unk_ZukanHelper68* helper, void* a1, u32 a2, void* a3, s32 a4);
extern "C" Unk_DllNuts_vtable_0000E6C4_Poly* sub_DllHeading_000006D0(void* mem);
extern "C" void sub_DllHeading_000006D8(s32 a, s32 b);
extern "C" Unk_DllHeading_Core* sub_DllHeading_00003750(void* mem, Unk_main_Heap* heapA, Unk_main_Heap* heapB, void* gfx,
                                                        Unk_DllHeading_Info* info);
extern "C" void sub_DllHeading_00001FD0(Unk_DllHeading_vtable_00015270* self);
extern "C" void sub_DllHeading_000042E4(Unk_DllHeading_vtable_000152B0* self);
extern "C" void sub_DllHeading_00008FCC(Unk_DllHeading_vtable_000152FC* self);
extern "C" void sub_DllHeading_0000985C(Unk_DllHeading_vtable_000152FC* self);

inline Unk_DllHeading_vtable_000152FC::Unk_DllHeading_vtable_000152FC(Unk_main_LytUtil_Res* res)
    : m_c(res), m_10(0), m_14(0), m_18(0), m_1c(0), m_20(0), m_24(0), m_28(8), m_2c(0)
{
    sub_DllHeading_00000188(Lyt(), res->m_0);
    sub_DllHeading_00008FCC(this);
    void* sys = m_c->Sys();
    void* screen0 = sub_DllHeading_000001C8(sys, 0);
    void* screen1 = sub_DllHeading_000001C8(sys, 1);
    sub_DllHeading_000001D0(m_10, screen0, screen1);
    sub_DllHeading_0000985C(this);
}

inline Unk_DllHeading_vtable_00015270::Unk_DllHeading_vtable_00015270(Unk_DllHeading_Core* core, void* a1, void* a2)
    : m_4(core), m_8(0), m_a8(a1), m_ac(0), m_b4(0), m_b5(0), m_b6(5), m_b7(1), m_b8(a2)
{
    Unk_main_Heap* heap = m_4->m_0;
    void* gfx = m_4->m_10;
    void* a = m_4->m_8;
    u32 model = m_4->m_c;
    void* b = sub_DllHeading_000006B8(gfx);
    void* mem = sub_DllHeading_000003D0(sizeof(Unk_ZukanHelper68), heap);
    m_8 = mem ? sub_DllHeading_000006C0(mem) : 0;
    sub_DllHeading_000006C8(m_8, a, model, b, 0);
    mem = sub_DllHeading_000003D0(0x54, m_4->m_0);
    m_ac = mem ? sub_DllHeading_000006D0(mem) : 0;
    sub_DllHeading_00001FD0(this);
}

u32 Unk_DllHeading_vtable_000152B0::vf2()
{
    sub_DllHeading_000042E4(this);
    m_info.m_57 = 0;
    m_heapA = sub_DllHeading_00000698(sub_DllHeading_00000400(0x16), 0x89, 0x4E0000, 0, 0);
    m_heapB = sub_DllHeading_00000698(sub_DllHeading_00000400(0x17), 0x8A, 0x1500000, 0, 0);
    void* mem = sub_DllHeading_000003D0(sizeof(Unk_DllHeading_Core), m_heapA);
    m_core = mem ? sub_DllHeading_00003750(mem, m_heapA, m_heapB, m_28, &m_info) : 0;
    mem = sub_DllHeading_000003D0(0x2C, m_heapA);
    m_part98 = mem ? sub_DllHeading_000006A0(mem, m_heapA, m_heapB, 0x64000) : 0;
    sub_DllHeading_000006A8(m_part98, 0x20002);
    sub_DllHeading_000006B0(0x120001);
    m_partA4 = new (m_heapA) Unk_DllHeading_vtable_00015250(m_core);
    m_partA8 = new (m_heapA) Unk_DllHeading_vtable_00015290(m_core);
    m_partAC = new (m_heapA) Unk_DllHeading_vtable_000152DC(m_core);
    m_partB0 = new (m_heapA) Unk_DllHeading_vtable_000152FC(m_core);
    m_partB4 = new (m_heapA) Unk_DllHeading_vtable_00015280(m_core);
    void* work = m_owner->m_14;
    m_partB8 = new (m_heapA) Unk_DllHeading_vtable_00015270(m_core, work, m_info.m_5c);
    m_partBC = new (m_heapA) Unk_DllHeading_vtable_000152A0(m_core);
    m_partC0 = new (m_heapA) Unk_DllHeading_vtable_00015260(m_core);
    m_partC4 = new (m_heapA) Unk_DllHeading_vtable_000152EC(m_core);
    m_partC8 = new (m_heapA) Unk_DllHeading_vtable_00015240(m_core);
    m_30 = !this;
    sub_DllHeading_000006D8(2, 2);
    return 1;
}
