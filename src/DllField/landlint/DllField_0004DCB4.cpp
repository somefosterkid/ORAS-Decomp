//! DllField:0x0004DCB4 sub_DllField_0004DCB4
#include "types.h"
#include "DllField/sub_DllField_00001048.h"
#include "DllField/Unk_sub_DllField_0004DCB4_Arg1.h"
#include "DllField/Unk_sub_DllField_0004DCB4_Ret1_C_1C.h"
#include "DllField/Unk_sub_DllField_0004DCB4_Ret1_C.h"
#include "DllField/Unk_sub_DllField_0004DCB4_Ret1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllField_00000B28(...);
extern "C" s32 sub_DllField_00000B38(...);
extern "C" s32 sub_DllField_000010A8(...);
extern "C" s32 sub_DllField_000010B0(...);






extern "C" s32 sub_DllField_0004DCB4(s32 arg0, Unk_sub_DllField_0004DCB4_Arg1 *arg1) {
    s32 temp_r0;
    s32 temp_r5;
    u32 temp_r4;

    temp_r4 = arg1->m_4;
    temp_r5 = ((Unk_sub_DllField_0004DCB4_Ret1 *)sub_DllField_00001048())->m_c->m_1c->m_14;
    if (sub_DllField_00000B28(temp_r5) <= temp_r4) {
        sub_DllField_00000330(0, 0, 0);
        /* Duplicate return node #2. Try simplifying control flow for better match */
        return 0;
    }
    temp_r0 = sub_DllField_000010A8(temp_r5, temp_r4);
    if (sub_DllField_00000B38(temp_r0, 2) != 0) {
        return 0;
    }
    sub_DllField_000010B0(temp_r0);
    return 1;
}
