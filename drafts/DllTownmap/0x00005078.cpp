//@flags: fpreg
//! DllTownmap:0x00005078 sub_DllTownmap_00005078
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" s32 sub_DllTownmap_00000278(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllTownmap_00000558(s32, int, int, u16);
extern "C" s32 sub_DllTownmap_000006E0(s32, int, int, u8 *);
extern "C" s16 sub_DllTownmap_000006E8(...);

extern "C" void sub_DllTownmap_00005078(u8 *arg0, s32 arg1) {
    s8 one;
    u8 zero;
    u8 *arg0_s6000;
    u8 *arg0_s6300;
    u8 *rec;
    u8 *arg0_s3200;
    u8 *arg0_s;
    arg0_s = arg0;
    s16 var_r0;
    arg0_s3200 = arg0 + 0x3200;
    rec = arg0 + ((M2C_FIELD(arg0_s3200, u16 *, 0xCA) + arg1) * 0xA0) + 0xB0;
    sub_DllTownmap_000006E0(M2C_FIELD(arg0, s32 *, 0x5C), 0, 0x219, rec + 0x6E);
    sub_DllTownmap_000006E0(M2C_FIELD(arg0, s32 *, 0x5C), 0, 0x21B, rec + 0x54);
    sub_DllTownmap_00000558(M2C_FIELD(arg0, s32 *, 0x5C), 0, 0x221, M2C_FIELD(rec, u16 *, 0x98));
    sub_DllTownmap_00000558(M2C_FIELD(arg0, s32 *, 0x5C), 0, 0x225, M2C_FIELD(rec, u16 *, 0x9A));
    sub_DllTownmap_00000558(M2C_FIELD(arg0, s32 *, 0x5C), 0, 0x229, M2C_FIELD(rec, u16 *, 0x9C));
    arg0_s6300 = arg0 + 0x6300;
    arg0_s6000 = arg0 + 0x6000;
    zero = 0;
    one = 1;
    {
        u16 idx = M2C_FIELD(rec, u16 *, 0x0);
        if (M2C_FIELD(arg0_s6300, u8 *, 0x4) != 1) {
            var_r0 = sub_DllTownmap_000006E8(arg0 + (idx * 0x14) + 0x4000 + 0xD20, 0);
            if (var_r0 == -1) {
                goto block_4;
            }
block_2:
            M2C_FIELD(arg0_s6300, s16 *, 0x0) = var_r0;
            M2C_FIELD(arg0_s6000, s8 *, 0x302) = one;
            M2C_FIELD(arg0_s6000, s8 *, 0x303) = zero;
            {
                sub_DllTownmap_00000278(M2C_FIELD(arg0, void **, 0x5C), 0, 0x21D, 0);
            }
            return;
        }
        const s32 &k = 1;
        var_r0 = sub_DllTownmap_000006E8(arg0_s + (idx * 0x14) + 0x4000 + 0xD20, k);
    }
    if (var_r0 != -1) {
        goto block_2;
    }
block_4:
    var_r0 = 0;
    goto block_2;
}
