//@flags: fpreg
//! DllSecretBaseQR:0x000007D0 sub_DllSecretBaseQR_000007D0
#include "types.h"
#include "DllSecretBaseQR/Unk_DllSecretBaseQR_000007D0.h"

extern "C" s32 sub_DllSecretBaseQR_00000198(s32 a0);
extern "C" void sub_DllSecretBaseQR_000001A0(s32 a0);
extern "C" s64 sub_DllSecretBaseQR_000001A8(void);
extern "C" void sub_DllSecretBaseQR_000001B0(s32 a0);
extern "C" void sub_DllSecretBaseQR_0000352C(Unk_DllSecretBaseQR_000007D0_Child *a0);

static __forceinline s64 MulShift32(s64 ticks, const u32 &whole) {
    u32 low = (u32)ticks;
    s64 high = ticks >> 32;
    return ((s64)((u64)low * whole) + high * 0xBAD34AEE) + (((high * whole) << 32) + (s64)(((u64)low * 0xBAD34AEE) >> 32));
}

static __forceinline s64 MulHigh(const s64 &a, const s64 &b)
{
    s64 al = (u32)a;
    s64 ah = a >> 32;
    s64 bl = (u32)b;
    s64 bh = b >> 32;
    s64 mid = ah * bl + (s64)((u64)(al * bl) >> 32);
    s64 low = al * bh + (s64)(u32)mid;
    return (low >> 32) + (mid >> 32) + ah * bh;
}

static __forceinline s64 TicksToMilliseconds(s64 ticks)
{
    s64 ns = MulShift32(ticks, 3);
    return (MulHigh(ns, 0x431BDE82D7B634DBLL) >> 18) + (s64)((u64)ns >> 63);
}

static __forceinline bool IsWaiting(const Unk_DllSecretBaseQR_000007D0 *self)
{
    switch (self->m_c8) {
    case 3:
        return self->m_c4 == 6;
    case 6:
        return self->m_c4 == 0xF;
    }
    return false;
}

extern "C" s32 sub_DllSecretBaseQR_000007D0(Unk_DllSecretBaseQR_000007D0 *self)
{
    Unk_DllSecretBaseQR_000007D0 * h1 = self;
    s8 h0 = self->m_1d6;
    if (h0 != 0) {
        sub_DllSecretBaseQR_0000352C(self->m_40);
        sub_DllSecretBaseQR_000001A0(0x40);
        self->m_1d6 = 0;
        return 3;
    }
    if (IsWaiting(self)) {
        s64 elapsed = sub_DllSecretBaseQR_000001A8() - self->m_d0;
        if (TicksToMilliseconds(elapsed) > 1500) {
            Unk_DllSecretBaseQR_000007D0 * h2 = self;
            Unk_DllSecretBaseQR_000007D0 * h3 = h2;
            h3->m_b8 = 1;
        }
    }
    if (self->m_c4 == 4) {
        self->m_b8 = 1;
    }
    if (self->m_40->m_90 == 0) {
        u8 state = self->m_b8;
        if (state == 1 || state == 2) {
            if (self->m_1d0 != 0) {
                sub_DllSecretBaseQR_00000198(self->m_1d0);
                self->m_1d0 = 0;
            }
            s32 kind = self->m_c8;
            if (kind == 3 && h1->m_c4 == 6) {
                sub_DllSecretBaseQR_000001B0(0x40);
                h1->m_1d6 = 1;
                return 0x14;
            }
            return kind;
        }
    }
    return 0x14;
}
