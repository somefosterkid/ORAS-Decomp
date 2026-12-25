//@flags: fpreg
#include <math.h>
#include <string.h>
//! DllTownmap:0x0000A260 sub_DllTownmap_0000A260
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F4B4.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" u32 sub_DllTownmap_000003B0(void *);
extern "C" u8 *sub_DllTownmap_000003B8(void *, u32);
extern "C" s32 sub_DllTownmap_000005D0(u8 *);
extern "C" s32 sub_DllTownmap_00000950(s32, int, u16, u16, u32, u32);
extern "C" s32 sub_DllTownmap_00000970(f32 *, u8 *, s32, u32);

extern "C" u32 sub_DllTownmap_0000A260(Unk_DllTownmap_vtable_0000F4B4 *arg0, f32 *arg1, f32 *arg2) {
    f32 temp_s17;
    f32 temp_s18;
    f32 temp_s19;
    f32 var_s16;
    u16 temp_fp;
    u16 temp_r7;
    u32 var_r8;
    u32 var_r4;
  f32 * arg1_l = arg1;
    var_r8 = -1U;
    var_s16 = 1e7f;
    var_r4 = 0;
    temp_r7 = (u16) (u32) (120.0f - arg1_l[1]);
    temp_fp = (u16) (u32) (arg1_l[0] + 160.0f);
    temp_s17 = arg1_l[0];
    temp_s18 = arg1_l[1];
    temp_s19 = arg1_l[2];
    { Unk_Table3C **g_7c = &arg0->m_7c; if (IsIndexValid(0, sub_DllTownmap_000003B0(*g_7c))) {
        do {
            { Unk_Table3C **g_7c = &arg0->m_7c; u8 *temp_r6 = sub_DllTownmap_000003B8(*g_7c, var_r4);
            s32 temp_r0 = sub_DllTownmap_000005D0(((u8 *)arg0));
            if (sub_DllTownmap_00000950(temp_r0, 0, M2C_FIELD(temp_r6, u16 *, 4), temp_fp, temp_r7, 1) != 0) {
                f32 sp[3];
                sub_DllTownmap_00000970(sp, ((u8 *)arg0), 0, M2C_FIELD(temp_r6, u16 *, 4));
                f32 temp_s0 = temp_s17 - sp[0];
                f32 temp_s1 = temp_s18 - sp[1];
                f32 temp_s2 = temp_s19 - sp[2];
                f32 fma0 = temp_s0 * temp_s0; f32 temp_s1_2 = sqrtf((fma0) + (temp_s1 * temp_s1) + (temp_s2 * temp_s2));
                if (var_s16 > temp_s1_2) {
                    var_s16 = temp_s1_2;
                    var_r8 = M2C_FIELD(temp_r6, u16 *, 4);
                }
            }
            var_r4 += 1; }
} while (sub_DllTownmap_000003B0(arg0->m_7c) > var_r4);
        if ((var_r8 != -1U) && (arg2 != 0)) {
            f32 sp2[3];
            sub_DllTownmap_00000970(sp2, ((u8 *)arg0), 0, var_r8);
            memcpy(arg2, sp2, sizeof sp2);
        }
    }
    return var_r8; }
}
