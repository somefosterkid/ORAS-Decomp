//! DllSkyTrip:0x000014A4 sub_DllSkyTrip_000014A4
#include "types.h"
#include "Vec3.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" u8 *sub_DllSkyTrip_00008334(u8 **a0, u32 a1, u32 a2, s32 a3, s32 a4, s32 a5);

extern u8 data_DllSkyTrip_0000D008[];
extern f32 data_DllSkyTrip_00011450[];

extern "C" void sub_DllSkyTrip_000014A4(u8 **arg0, s32 arg1) {
    u32 count = M2C_FIELD((*arg0), u32 *, 8);
    u8 *base = (*arg0) + M2C_FIELD((*arg0), s32 *, 0x14);
    for (u32 i = 0; i < count; i++) {
        u8 *e = base + i * 0x34;
        if (M2C_FIELD(e, s32 *, 0x20) != 0) {
            if (M2C_FIELD(e, s32 *, 0x14) == arg1) {
                u32 idx = M2C_FIELD(e, u32 *, 0x18) & 0xFF;
                u32 arg1_31 = data_DllSkyTrip_0000D008[idx];
                u8 *res = sub_DllSkyTrip_00008334(arg0, arg1_31, idx, arg1, 0, 0);
                f32 vl1 = M2C_FIELD(e, f32 *, 0x28);
                f32 vl0 = M2C_FIELD(e, f32 *, 0x24);
                Vec3 v;
                f32 v_30 = M2C_FIELD(e, f32 *, 0x30);
                u8 * e_in = e;
                u8 * res_in = res;
                f32 k = 0.5f;
                v.Set(data_DllSkyTrip_00011450[0] + ((vl0 + (M2C_FIELD(e_in, f32 *, 0x2c) * k)) * data_DllSkyTrip_00011450[4]), 0.0f, data_DllSkyTrip_00011450[1] + ((vl1 + (k * v_30)) * data_DllSkyTrip_00011450[5]));
                M2C_FIELD(res_in, Vec3 *, 0x20) = v;
                return;
            }
        }
    }
}
