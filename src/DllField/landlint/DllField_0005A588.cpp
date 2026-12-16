//! DllField:0x0005A588 sub_DllField_0005A588
#include "types.h"
#include "DllField/sub_DllField_00001048.h"
#include "DllField/Unk_sub_DllField_0005A588_temp_r0.h"
#include "DllField/Unk_sub_DllField_0005A588_Ret1_C.h"
#include "DllField/Unk_sub_DllField_0005A588_Ret1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" u32 sub_DllField_00000B28(...);
extern "C" s32 sub_DllField_00000B38(...);
extern "C" s32 sub_DllField_000010A8(...);
extern "C" s32 sub_DllField_00002FF8(...);





extern "C" s32 sub_DllField_0005A588(void) {
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r8;
    u32 temp_r0_2;
    u32 var_r4;
    Unk_sub_DllField_0005A588_temp_r0 *temp_r0;

    temp_r0 = ((Unk_sub_DllField_0005A588_Ret1 *)sub_DllField_00001048())->m_c->m_1c;
    temp_r6 = temp_r0->m_14;
    temp_r8 = temp_r0->m_1e8;
    temp_r7 = temp_r0->m_0 + 0x12000 + 0x9A0;
    temp_r0_2 = sub_DllField_00000B28(temp_r6);
    for (var_r4 = 0; var_r4 < temp_r0_2; var_r4 = var_r4 + 1) {
            if (sub_DllField_00000B38(sub_DllField_000010A8(temp_r6, var_r4), 2) == 0) {
                sub_DllField_00002FF8(temp_r8, temp_r6, var_r4, temp_r7);
            }
    }
    return 0;
}
