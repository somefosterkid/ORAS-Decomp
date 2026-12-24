//! DllPorocCase:0x0000AAC4 sub_DllPorocCase_0000AAC4
#include "types.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010ADC.h"
#include "m2c_pmf.h"

extern "C" s32 sub_DllPorocCase_0000073C(u8 *);
extern "C" s32 sub_DllPorocCase_0000080C(u8 *);
extern "C" s32 sub_DllPorocCase_00009184(u8 *);
extern "C" s32 sub_DllPorocCase_00009B60(u8 *);
extern "C" s32 sub_DllPorocCase_0000A12C(u8 *);
#include "m2c_pmf.h"

static __forceinline s32 ClampScroll(s32 v, s32 lo, s32 hi) {
    if (hi > v) {
        hi = v <= 0 ? lo : v;
    }
    return hi;
}

extern "C" void sub_DllPorocCase_0000AAC4(Unk_DllPorocCase_vtable_00010ADC *self) {
    if (self->m_11f == 0) {
        return;
    }
    sub_DllPorocCase_0000073C((u8 *)self);
    if (self->vf7() == 0 && sub_DllPorocCase_0000080C((u8 *)self) != 0) {
        if (self->m_d0) {
            (self->*self->m_d0)();
        }
    }
    self->m_dc = (s16)ClampScroll(self->m_dc, 0, sub_DllPorocCase_00009184((u8 *)self));
    sub_DllPorocCase_0000A12C((u8 *)self);
    sub_DllPorocCase_00009B60((u8 *)self);
    self->m_138 = 0;
}
