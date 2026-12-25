//! DllBag:0x0000C0A0 sub_DllBag_0000C0A0
#include "types.h"
#include "DllBag/sub_DllBag_0000C0A0.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"

extern "C" u32 sub_DllBag_00000278(void *, s32);
extern "C" u32 sub_DllBag_000002A0(void *);
extern "C" s32 sub_DllBag_00000828(void *, s32);

extern "C" void sub_DllBag_0000C0A0(Unk_DllBag_vtable_00015C68 *arg0) {
    s32 kind = arg0->m_8.m_34;
    Unk_DllBag_MainSystemView *dst = arg0->m_58;
    Unk_DllBag_MainSystemWork *src = arg0->m_8.m_0;
    u32 v;
    if (kind == 5) {
        v = sub_DllBag_000002A0(src->m_34);
    } else {
        v = sub_DllBag_00000278(src->m_30, kind);
    }
    s32 d;
    if (v >= 6) {
        d = v - 6;
    } else {
        d = 0;
    }
    dst->m_1c = d != 0;
    sub_DllBag_00000828(dst->m_18, d);
}
