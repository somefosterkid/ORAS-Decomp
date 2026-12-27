//@flags: fpreg
//! DllTitle:0x00012234 sub_DllTitle_00012234
#include "types.h"
#include "Unk_TitleTask14E28.h"
#include "TickTimer.h"
#include "proto/sub_0015EB98.h"

extern "C" u64 sub_DllTitle_00000320();

static __forceinline s64 MultiplyHigh(s64 u, s64 v)
{
    u64 u0 = (u32)u;
    u64 v0 = (u32)v;
    s64 v1 = v >> 32;
    u64 w0 = u0 * v0;
    s64 t = ((s64) (u >> 32)) * v0 + (w0 >> 32);
    s64 w1 = u0 * v1 + (u32)t;
    return ((s64) (u >> 32)) * v1 + (t >> 32) + (w1 >> 32);
}
static __forceinline s64 DivideMagic(const s64 *value, s64 magic, s32 shift)
{
    s64 q = MultiplyHigh(*value, magic);
    return (q >> shift) + ((u64)*value >> 63);
}
static __forceinline s64 TickToNs(const s64 &tick)
{
    u32 lo = tick;
    s64 hi = tick >> 32;
    u32 whole = 3;
    u64 fraction = 0xBAD34AEEu;
    return ((hi * whole) << 32) + ((u64)lo * (u32)fraction >> 32) + (hi * fraction + (u64)lo * whole);
}
static inline void SetState(Unk_TitleTask14E28 *self, const s32 &state)
{
    sub_DllTitle_00000180(self);
    self->m_0C = state;
    sub_DllTitle_00000188(self);
}

extern "C" s32 sub_DllTitle_00012234(Unk_TitleTask14E28 *self)
{
    if (self->m_0C == 6) {
        SetState(self, 5);
        sub_DllTitle_000002D8(&self->m_20);
        for (;;) {
            if (self->m_0C == 3) {
                break;
            }
            if (self->m_0C == 7 || self->m_0C == 1) {
                return 0;
            }
            sub_DllTitle_000001E0(500000);
        }
        u64 h0 = sub_DllTitle_00000320();
        s64 ns = TickToNs(h0);
        s64 us = DivideMagic(&ns, 0x20C49BA5E353F7CFLL, 31);
        s64 delta = us - self->m_150;
        self->m_140 += delta;
        self->m_138 += delta;
        return 1;
    }
    return 0;
}
