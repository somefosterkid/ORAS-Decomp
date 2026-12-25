//@flags: fpreg
//! DllField:0x0008C380 sub_DllField_0008C380
#include "types.h"
#include "MathTypes.h"
#include "DllField/Unk_DllField_ViewBlend_0008C380.h"
typedef Unk_DllField_struct_0002DE30_A1 View;
typedef Unk_DllField_ViewBlend_0008C380 ViewBlend;
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" void sub_DllField_00000FA8(Unk_sub_DllField_00000FA0 *self, f32 a);
extern "C" void sub_DllField_00001720(Unk_sub_DllField_00000FA0 *self, s32 a1, f32 a2);
extern "C" f32 sub_DllField_00001728(f32 a0);
extern "C" s32 sub_DllField_0002DE30(View *a0, View *a1, View *a2);
extern "C" void sub_DllField_0002DF70(ViewBlend *a0, View *a1, u8 *a2, s32 a3);
extern "C" void sub_DllField_0002E144(ViewBlend *a0, View *a1, View *a2, View *a3, f32 a4);
extern f32 data_005A5730;

static __forceinline void SetLength(Unk_sub_DllField_00000FA0 *t, f32 len) {
    if (len > 0.0f) {
        t->m_0 = len;
        sub_DllField_00000FA8(t, t->m_4);
    } else {
        sub_DllField_00000330(0, 0, 0);
    }
}
static __forceinline bool IsRunning(const Unk_sub_DllField_00000FA0 *t) { return t->m_4 < 1.0f; }
static __forceinline f32 CosRad(f32 r) { return sub_DllField_00001728(r * 40.7436638f); }
static __forceinline f32 GetRate(const Unk_sub_DllField_00000FA0 *t) { return t->m_4; }
static __forceinline f32 Ease(f32 t) {
    f32 c = CosRad(data_005A5730 * t);
    f32 r = 0.5f;
    r = r - c * 0.5f;
    return r;
}
static __forceinline f32 AtLeast(f32 len, f32 low) {
    if (len > low) {
        low = len;
    }
    return low;
}
extern "C" void sub_DllField_0008C380(ViewBlend *self, s32 arg1, s32 isReset, f32 time) {
    View old;
    self->m_kind = 0;
    old = self->m_goal;
    sub_DllField_0002DF70(self, &self->m_goal, &self->m_kind, arg1);
    if (isReset != 0) {
        sub_DllField_00000FA8(&self->m_timer, 1.0f);
    } else {
        if (self->m_kind == 1 && sub_DllField_0002DE30(&self->m_from, &self->m_goal, &old) == 0) {
            f32 len = (f32)(s32)self->m_goal.m_0 * 0.0333333351f;
            self->m_from = self->m_view;
            f32 use = AtLeast(len, 0.00100000005f);
            SetLength(&self->m_timer, use);
            sub_DllField_00000FA8(&self->m_timer, 0.0f);
        }
        sub_DllField_00001720(&self->m_timer, 1, time);
    }
    self->m_view = self->m_goal;
    if (IsRunning(&self->m_timer)) {
        f32 t = GetRate(&self->m_timer);
        if (t > 0.0f && t < 1.0f) {
            t = Ease(t);
        }
        sub_DllField_0002E144(self, &self->m_view, &self->m_from, &self->m_goal, t);
    }
}
