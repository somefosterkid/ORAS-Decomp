//! 0x004DE144 sub_main_004DE144
#include "types.h"

/* Record filled by sub_main_0019C558 (0x2c bytes); float members are converted to int by the caller. */
struct RangeRec {
    u16 kind;
    f32 f4;
    f32 f8;
    f32 fc;
    f32 f10;
    u8 rest[0x18];
};

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" s32 sub_00126174(int, int, int);
extern "C" s32 sub_main_0019C2E8(s32 *, s32, s32);
extern "C" s32 sub_main_0019C3F0(s32, s32 *, u8 *, int);
extern "C" s32 sub_main_0019C558(s32 *, void* sub);
static __forceinline void Call1(s32 a0, const s32 &a1, s32 a2) { sub_00126174(a0, a1, a2); }
extern "C" s32 sub_main_004DE144(u8 *arg0, s32 *arg1) {
    RangeRec b;
    RangeRec a;
    s32 work[15];
    s16 w;
    s16 x;
    s16 lo;
    s16 hi;
    s16 p;
    {
        u8 * c10_0 = M2C_FIELD(arg0, u8 **, 0x8A0);
        sub_main_0019C2E8(work, M2C_FIELD(c10_0, s32 *, 0x7C), *(u32 *)((u8 *)arg0 + 0x8A0));
    }
    s32 r_ = sub_main_0019C558(arg1, &a);
    u8 * val = arg0 + 0x58;
    sub_main_0019C3F0(r_, work, val, 1);
    sub_main_0019C558(work, &b);
    w = M2C_FIELD(arg0, s16 *, 0x5E);
    x = M2C_FIELD(arg0, s16 *, 0x5A);
    if (w != 0) {
        if (b.kind != a.kind) {
            sub_00126174(0, 0, 0);
            return 1;
        }
        if (a.kind != 0) {
            if (w > 0) {
                lo = (s16)((s32)b.f10 + x);
                hi = (s16)(w + lo - 1);
            } else {
                hi = (s16)((s32)b.f10 + x);
                lo = (s16)(w + hi + 1);
            }
            p = (s16)(s32)a.f10;
        } else {
            if (w <= 0) {
                sub_00126174(0, 0, 0);
                w = 1;
            }
            lo = (s16)((s32)b.f4 + x);
            p = (s16)(s32)a.f4;
            hi = (s16)(w + lo - 1);
        }
        if (lo > p || p > hi) {
            return 1;
        }
    }
    { s16 rc = M2C_FIELD(arg0, s16 *, 0x60); w = rc; }
    x = M2C_FIELD(arg0, s16 *, 0x5C);
    if (w == 0) {
        return 0;
    }
    if (b.kind == a.kind) {
        if (a.kind == 0 && w <= 0) {
            sub_00126174(0, 0, 0);
            w = 1;
        }
        if (w > 0) {
            lo = (s16)((s32)b.fc + x);
            hi = (s16)(w + lo - 1);
            p = (s16)(s32)a.fc;
        } else {
            hi = (s16)((s32)b.fc + x);
            p = (s16)(s32)a.fc;
            lo = (s16)(w + hi + 1);
        }
        if (lo > p || p > hi) {
            return 1;
        }
        return 0;
    }
    {

    }
    return 0;
}
