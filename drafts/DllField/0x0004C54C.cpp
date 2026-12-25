//@flags: fpreg
//! DllField:0x0004C54C sub_DllField_0004C54C
#include "types.h"
#include "DllField/FieldSysChain.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))



extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" u8 *sub_DllField_00000BD0(s32);
extern "C" u8 *sub_DllField_00001048(void);
extern "C" s32 sub_DllField_000022B8(...);
extern "C" s32 sub_DllField_0008BF88(s32, s32, s32, s32);
extern "C" s32 sub_DllField_0008C078(void *);






static __forceinline u8 *Get(s32 h) {
    if (h != 0) {
        u8 *p = sub_DllField_00000BD0(h);
        if (p != 0) return p;
    }
    return 0;
}
extern "C" s32 sub_DllField_0004C54C(s32 arg0, u8 *arg1) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r6;
    u8 *temp_r0_2;
    FieldMgr48 *temp_r5;
    FieldMgr100 *temp_r7;
    u8 * arg1_in = arg1;
    temp_r5 = M2C_FIELD(M2C_FIELD(sub_DllField_00001048(), u8 **, 0xC), FieldMgr48 **, 0x48);
    FieldMgr48 *temp_r5_in = temp_r5;
    temp_r7 = temp_r5_in->Get100();
    temp_r4 = M2C_FIELD(arg1_in, s32 *, 4);
    temp_r6 = M2C_FIELD((arg1_in + 4), s32 *, 4);
    temp_r0 = sub_DllField_000022B8(sub_DllField_0008C078(temp_r5), temp_r6);
    temp_r0_2 = Get(temp_r0);
    if (temp_r0_2 == 0) { sub_DllField_00000330(0, 0, 0); return 0; }
    u8 *q = temp_r0_2 + 0x1F4;
    if (q == 0) { sub_DllField_00000330(0, 0, 0); return 0; }
        s32 v1 = ((s32 *)(q + 8))[0];
        s32 v2 = ((s32 *)(q + 8))[3];
        sub_DllField_0008BF88(M2C_FIELD(temp_r7, s32 *, 0xB7C), v1, v2, temp_r4);
return 0;
}
