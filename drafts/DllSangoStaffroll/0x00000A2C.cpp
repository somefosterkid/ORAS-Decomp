//@flags: fpreg
//! DllSangoStaffroll:0x00000A2C sub_DllSangoStaffroll_00000A2C
#include <math.h>
#include "types.h"
#include "gdata/main.h"
#include "DllSangoStaffroll/Unk_sub_DllSangoStaffroll_0000092C_Arg0.h"

extern "C" s32 sub_DllSangoStaffroll_000001D0();
extern "C" s32 sub_DllSangoStaffroll_000001D8();
extern "C" f32 sub_DllSangoStaffroll_000001E0(f32, f32);
extern "C" f32 sub_DllSangoStaffroll_000001E8(f32);
extern "C" void sub_DllSangoStaffroll_000001F0(s32, s32, s32);

static __forceinline bool IsNearOne(f32 value)
{
    f32 d = value - 1.0f;
    return fabsf(d) <= data_005A4310;
}

extern "C" void sub_DllSangoStaffroll_00000A2C(Unk_sub_DllSangoStaffroll_0000092C_Arg0 *self)
{
    s32 time = sub_DllSangoStaffroll_000001D0();
    s32 length = sub_DllSangoStaffroll_000001D8() / 30;
    if (time >= 0 && length > 0) {
        self->m_a8 = self->m_a4;
        f32 rate = (f32)time / (f32)length;
        f32 next = sub_DllSangoStaffroll_000001E0(rate, 0.5f);
        f32 prev = self->m_a8;
        f32 step = next - prev;
        f32 low = sub_DllSangoStaffroll_000001E8(rate);
        f32 diff = low - prev;
        if (IsNearOne(step)) {
            self->m_a4 = next;
        } else if (IsNearOne(diff)) {
            self->m_a4 = low;
        } else {
            self->m_a4 = next;
        }
        f32 cur = self->m_a4;
        if (prev > cur) {
            self->m_a4 = prev;
            sub_DllSangoStaffroll_000001D0();
        } else {
            self->m_ac += (s32)(self->m_a4 - prev);
        }
    } else {
        self->m_98++;
        sub_DllSangoStaffroll_000001F0(0, 0, 0);
    }
}
