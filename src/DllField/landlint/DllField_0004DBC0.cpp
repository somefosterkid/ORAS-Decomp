//! DllField:0x0004DBC0 sub_DllField_0004DBC0
#include "types.h"
#include "DllField/sub_DllField_00000330.h"
#include "DllField/sub_DllField_00001048.h"
#include "DllField/Unk_sub_DllField_0004DBC0_Arg1.h"
#include "DllField/Unk_sub_DllField_0004DBC0_temp_r0.h"
#include "DllField/Unk_sub_DllField_0004DBC0_Ret1_C.h"
#include "DllField/Unk_sub_DllField_0004DBC0_Ret1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" u32 sub_DllField_00000B28(...);
extern "C" s32 sub_DllField_000010A8(...);
extern "C" s32 sub_DllField_000024F0(...);





extern "C" s32 sub_DllField_0004DBC0(s32 arg0, Unk_sub_DllField_0004DBC0_Arg1 *arg1) {
    s32 temp_r5;
    s32 temp_r5_c;
    s32 temp_r6;
    u32 temp_r4;
    u32 temp_r4_c;
    Unk_sub_DllField_0004DBC0_temp_r0 *temp_r0;

    temp_r4 = arg1->m_4;
    temp_r4_c = temp_r4;
    temp_r0 = ((Unk_sub_DllField_0004DBC0_Ret1 *)sub_DllField_00001048())->m_c->m_1c;
    temp_r6 = temp_r0->m_14;
    temp_r5 = temp_r0->m_0 + 0x12000 + 0x9A0;
    temp_r5_c = temp_r5;
    if (sub_DllField_00000B28(temp_r6) <= temp_r4_c) {
        sub_DllField_00000330(0, 0, 0);
        return 0;
    }
    return sub_DllField_000024F0(temp_r5_c, sub_DllField_000010A8(temp_r6, temp_r4_c));
}
