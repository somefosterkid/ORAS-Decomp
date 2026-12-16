//! DllTitle:0x00017078 sub_DllTitle_00017078
#include "types.h"
#include "DllTitle/Unk_sub_DllTitle_00017078_Arg0_0.h"
#include "DllTitle/Unk_sub_DllTitle_00017078_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllTitle_00000590(...);
extern "C" s32 sub_DllTitle_00000598(...);
extern "C" s32 sub_DllTitle_000005A0(...);
extern "C" s32 sub_DllTitle_000005A8(...);
extern "C" s32 sub_DllTitle_000005B0(...);
extern "C" s32 sub_DllTitle_000005B8(...);
extern "C" s32 sub_DllTitle_000005C0(...);
extern "C" s32 sub_DllTitle_000005C8(...);
extern "C" s32 sub_DllTitle_000005D0(...);









extern s32 data_DllTitle_0001E42C;

extern "C" s32 sub_DllTitle_00017078(Unk_sub_DllTitle_00017078_Arg0 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;

    temp_r6 = sub_DllTitle_00000590(0x16);
    temp_r5 = sub_DllTitle_00000590(0x17);
    var_r0 = sub_DllTitle_00000598(0xC, temp_r6);
    if (var_r0 != 0) {
        var_r0 = sub_DllTitle_000005A0(var_r0, temp_r6);
    }
    arg0->m_20 = var_r0;
    var_r0_2 = sub_DllTitle_00000598(0xC, temp_r5);
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllTitle_000005A0(var_r0_2, temp_r5);
    }
    arg0->m_24 = var_r0_2;
    temp_r5_2 = sub_DllTitle_000005A8();
    temp_r0 = sub_DllTitle_000005B0();
    arg0->m_28 = temp_r0;
    arg0->m_2c = sub_DllTitle_000005B8(temp_r0, 0);
    temp_r0_2 = sub_DllTitle_000005C0(temp_r5_2);
    arg0->m_30 = temp_r0_2;
    sub_DllTitle_000005C8(temp_r0_2, arg0->m_24);
    var_r0_3 = sub_DllTitle_00000598(4, temp_r6);
    if (var_r0_3 != 0) {
        var_r0_3 = sub_DllTitle_000005D0(var_r0_3, &data_DllTitle_0001E42C, arg0->m_20, arg0->m_24);
    }
    arg0->m_34 = var_r0_3;
    arg0->m_0->m_24((u8 *)arg0);
    arg0->m_4c = 0;
    return 1;
}
