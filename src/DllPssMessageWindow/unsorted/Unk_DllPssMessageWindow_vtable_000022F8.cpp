#include <new>
#include "DllPssMessageWindow/Unk_DllPssMessageWindow_vtable_000022F8.h"

//! DllPssMessageWindow:0x00001AF8 Unk_DllPssMessageWindow_vtable_000022F8D2Ev

//! DllPssMessageWindow:0x00001A84 Unk_DllPssMessageWindow_vtable_000022CCD2Ev
//! DllPssMessageWindow:0x00001A4C Unk_DllPssMessageWindow_vtable_000022CCD0Ev
Unk_DllPssMessageWindow_vtable_000022CC::~Unk_DllPssMessageWindow_vtable_000022CC() {}

// f_000018E8 (DllPssMessageWindow:0x000018E8) not matched: armcc lays the branch blocks out differently (15-16 words differ).
u32 Unk_DllPssMessageWindow_vtable_000022CC::f_000018E8() {
    Unk_DllPssMessageWindow_Inner* in = m_holder24 ? m_holder24->m_inner : 0;
    if (!in) return 1;
    if (in->m_flag90) {
        if (in->m_state84 != 0) return 0;
        if (in->m_flag91) return 1;
        in->m_flag91 = 1;
        return 0;
    }
    return in->m_state84 == 5;
}

extern u32 sub_0012BCA4(u32 id);
extern void* sub_001120AC(u32 heap, u32 a, u32 b, u32 c, u32 d);
extern void* sub_001235A8(u32 size, void* heap);
extern void sub_00370A48(u32 v);
extern void sub_0012B724(Unk_DllPssMessageWindow_Pair* p);

inline Unk_DllPssMessageWindow_vtable_0000224C::Unk_DllPssMessageWindow_vtable_0000224C(Unk_DllPssMessageWindow_Source* src)
{
    m_inner = 0;
    m_8 = 0;
    m_29 = 0;
    m_24 = src;
    f_000013B0();
    m_inner->vf8();
    sub_00370A48(1);
    m_28 = 1;
    sub_0012B724(&m_30);
}

//! DllPssMessageWindow:0x00001948 _ZN39Unk_DllPssMessageWindow_vtable_000022CCC2EP30Unk_DllPssMessageWindow_Source
Unk_DllPssMessageWindow_vtable_000022CC::Unk_DllPssMessageWindow_vtable_000022CC(Unk_DllPssMessageWindow_Source* src) {
    Unk_DllPssMessageWindow_Source* tmp = src;
    m_28 = tmp;
    if (tmp->m_flag2E)
        m_20 = sub_001120AC(sub_0012BCA4(0x16), 0xC5, 0x800, 0, 0);
    else
        m_20 = sub_001120AC(sub_0012BCA4(0xED), 0xC5, 0x800, 0, 0);
    void* mem = sub_001235A8(sizeof(Unk_DllPssMessageWindow_vtable_0000224C), m_20);
    m_holder24 = mem ? new (mem) Unk_DllPssMessageWindow_vtable_0000224C(src) : 0;
}
