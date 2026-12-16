//! DllField:0x00050A7C sub_DllField_00050A7C
#include "types.h"
#include "DllField/sub_DllField_00001048.h"
#include "DllField/Unk_sub_DllField_00050A7C_Arg1.h"
#include "DllField/Unk_sub_DllField_00050A7C_Ret1_C_1C.h"
#include "DllField/Unk_sub_DllField_00050A7C_Ret1_C.h"
#include "DllField/Unk_sub_DllField_00050A7C_Ret1.h"
#include "DllField/Unk_sub_DllField_00050A7C_var_r4_0.h"
#include "DllField/Unk_sub_DllField_00050A7C_var_r4.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_000001F8(...);
extern "C" s32 sub_DllField_00000278(...);
extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllField_00000B28(...);
extern "C" s32 sub_DllField_000010A8(...);
extern "C" u8 **sub_DllField_00002818(...);
extern "C" s32 sub_DllField_00002820(...);








extern "C" s32 sub_DllField_00050A7C(s32 arg0, Unk_sub_DllField_00050A7C_Arg1 *arg1) {
    s32 temp_r0;
    s32 temp_r0_c;
    s32 temp_r0_2;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_3_c;
    u32 temp_r4;
    Unk_sub_DllField_00050A7C_var_r4 *var_r4;

    temp_r4 = arg1->m_4;
    temp_r5 = ((Unk_sub_DllField_00050A7C_Ret1 *)sub_DllField_00001048())->m_c->m_1c->m_14;
    if (sub_DllField_00000B28(temp_r5) <= temp_r4) {
        sub_DllField_00000330(0, 0, 0);
        return 0;
    }
    temp_r5_2 = sub_DllField_000010A8(temp_r5, temp_r4);
    temp_r0 = sub_DllField_00000278(8);
    temp_r0_c = temp_r0;
    temp_r0_2 = sub_DllField_000001F8(0x20C, temp_r0_c);
    if (temp_r0_2 == 0) {
        var_r4 = 0;
    } else {
        var_r4 = (Unk_sub_DllField_00050A7C_var_r4 *)sub_DllField_00002818(temp_r0_2, temp_r0_c, temp_r5_2);
    }
    temp_r5_3 = sub_DllField_00002820(var_r4);
    temp_r5_3_c = temp_r5_3;
    if (var_r4 != 0) {
        var_r4->m_0->m_4((u8 **)var_r4);
    }
    if (temp_r5_3_c != 0) {
        return 1;
    }
    return 0;
}
