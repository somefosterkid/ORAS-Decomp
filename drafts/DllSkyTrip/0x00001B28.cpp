//@flags: O2
//! DllSkyTrip:0x00001B28 sub_DllSkyTrip_00001B28
#include "types.h"
#include <string.h>
extern "C" s32 sub_DllSkyTrip_00000298(void *a0, void *a1, f32 a2); // protovar: shared header include/DllSkyTrip/sub_DllSkyTrip_00000298.h
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

struct SkyTripWords3 {
    u32 w0;
    u32 w1;
    u32 w2;
};

extern "C" s32 sub_DllSkyTrip_00000290(u8 *, u8 *);

extern "C" s32 sub_DllSkyTrip_000002A0(u8 *, u8 *);
extern "C" s32 sub_DllSkyTrip_000002A8(s32, u8 *);
extern "C" s32 sub_DllSkyTrip_000002B0(s32, u8 *);

extern "C" void sub_DllSkyTrip_00001B28(u8 *arg0) {
    f32 sp0;
    f32 sp4;
    s32 temp_r0_4;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *var_r4;
    var_r4 = M2C_FIELD(arg0, u8 **, 0xA0);
    if (var_r4 != 0) {
        do {
            M2C_FIELD(M2C_FIELD(var_r4, u8 **, 0), s32 (**)(u8 *), 0x14)(var_r4);
            M2C_FIELD(var_r4, SkyTripWords3 *, 0x2C) = M2C_FIELD(var_r4, SkyTripWords3 *, 0x20);
            temp_r0_2 = M2C_FIELD(var_r4, u8 **, 0x10);
            if (temp_r0_2 != 0) {
                u8 * h3 = var_r4;
                sub_DllSkyTrip_00000290(temp_r0_2, h3 + 0x20);
                sub_DllSkyTrip_00000298(&sp0, &sp4, M2C_FIELD(h3, f32 *, 0x3C) * 40.743664f);
                f32 h4 = 0.0f;
                f32 vb = sp4;
                temp_r0_3 = M2C_FIELD(h3, u8 **, 0x10);
                f32 va = sp0;
                M2C_FIELD(temp_r0_3, f32 *, 0x100) = vb;
                f32 h0 = 1.0f;
                M2C_FIELD(temp_r0_3, f32 *, 0x104) = h4;
                f32 h2 = -va;
                M2C_FIELD(temp_r0_3, f32 *, 0x108) = va;
                u8 * h1 = temp_r0_3;
                M2C_FIELD(h1, f32 *, 0x10C) = 0.0f;
                M2C_FIELD(h1, f32 *, 0x110) = 0.0f;
                M2C_FIELD((h1 + 0x110), f32 *, 4) = h0;
                M2C_FIELD(h1, f32 *, 0x118) = 0.0f;
                M2C_FIELD(h1, f32 *, 0x11C) = 0.0f;
                M2C_FIELD(h1, f32 *, 0x120) = (f32) h2;
                M2C_FIELD(h1, f32 *, 0x124) = 0.0f;
                M2C_FIELD(h1, f32 *, 0x128) = vb;
                M2C_FIELD(h1, f32 *, 0x12C) = 0.0f;
                M2C_FIELD(h1, s32 *, 0xE4) = (s32) (M2C_FIELD(h1, s32 *, 0xE4) & ~4);
                sub_DllSkyTrip_000002A0(M2C_FIELD(h3, u8 **, 0x10), h3 + 0x44);
            }
            temp_r0_4 = M2C_FIELD(var_r4, s32 *, 0x18);
            if (temp_r0_4 != 0) {
                sub_DllSkyTrip_000002A8(temp_r0_4, var_r4 + 0x20);
                sub_DllSkyTrip_000002B0(M2C_FIELD(var_r4, s32 *, 0x18), var_r4 + 0x44);
            }
            var_r4 = M2C_FIELD(var_r4, u8 **, 8);
        } while (var_r4 != 0);
    }
}
