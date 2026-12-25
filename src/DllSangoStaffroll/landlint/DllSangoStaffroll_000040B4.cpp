//! DllSangoStaffroll:0x000040B4 sub_DllSangoStaffroll_000040B4
#include "types.h"
#include "DllSangoStaffroll/Unk_DllSangoStaffroll_this.h"
#include "DllSangoStaffroll/sub_DllSangoStaffroll_000001F0.h"
static inline f32 ClampF(f32 x, f32 lo, f32 hi)
{
    if (x >= hi) {
        return hi;
    }
    if (x <= lo) {
        return lo;
    }
    return x;
}
extern "C" bool sub_DllSangoStaffroll_000040B4(Unk_DllSangoStaffroll_this *self, u32 value, int value2)
{
    if (value2 != 2) {
        sub_DllSangoStaffroll_000001F0(0, 0, 0);
    }
    const f32 hi = 255.0f;
    f32 cnt = self->m_80 + 1.0f;
    self->m_80 = cnt;
    f32 v = cnt * 6.375f;
    u8 a = (u32)ClampF(v, 0.0f, hi);
    self->m_34->m_alpha = a;
    self->m_40->m_alpha = a;
    if (self->m_80b >= 0x42200000) {
        self->m_80 = 0.0f;
        self->m_34->m_alpha = 0xff;
        self->m_40->m_alpha = 0xff;
        { u8 *run = &self->m_7c; *run = 0; }  // needed for the match
        return true;
    }
    return false;
}
