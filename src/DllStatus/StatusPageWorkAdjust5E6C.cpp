//~ DllStatus:0x00005E6C sub_DllStatus_00005E6C
#include "types.h"
#include "DllStatus/Unk_DllStatus_Page.h"
#include "DllStatus/StatusPageOps.h"
#include "DllStatus/Unk_DllStatus_PageItems.h"
#include "DllStatus/Unk_DllStatus_IdTable.h"
extern "C" void sub_DllStatus_00005E6C(Unk_DllStatus_PageWork *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 a_97;
    f32 temp_s1;
    f32 temp_s1_2;
    f32 var_s0;
    s32 temp_r0;
    s32 temp_r0_c;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r8;
    s32 temp_sb;
    Unk_DllStatus_PageLayout *temp_sl;
    s32 var_r4;
    {
        f32 rc = arg0->m_94 + (f32) (arg0->m_90 - arg2);
        var_s0 = rc;
    }
    temp_s1 = arg0->m_20[0].m_4;
    var_s0 = var_s0 <= temp_s1 ? var_s0 : temp_s1;
    temp_s1_2 = arg0->m_20[3].m_4;
    var_s0 = var_s0 >= temp_s1_2 ? var_s0 : temp_s1_2;
    arg0->m_50[arg3].m_4 = var_s0;
    s32 a3 = arg3;
    temp_r4 = data_DllStatus_00010D6C.m_0;
    temp_r7 = data_DllStatus_00010D6C.m_4;
    temp_r8 = data_DllStatus_00010D6C.m_8;
    temp_sb = data_DllStatus_00010D6C.m_C;
    temp_sl = sub_DllStatus_00000200(&arg0->m_layout, 0);
    temp_r0 = sub_DllStatus_00000488(sub_DllStatus_000003C8(&arg0->m_layout), temp_sl, 0x7C, 1);
    temp_r0_c = temp_r0;
    if (temp_r4 == temp_r0_c) {
        var_r4 = 0;
    } else if (temp_r7 == temp_r0_c) {
        var_r4 = 1;
    } else if (temp_r8 == temp_r0_c) {
        var_r4 = 2;
    } else if (temp_sb == temp_r0_c) {
        var_r4 = 3;
    } else {
        return;
    }
    temp_r6 = sub_DllStatus_00000458(arg0->m_1C, a3);
    a_97 = var_r4;
    temp_r0_2 = sub_DllStatus_00000490(arg0->m_1C, a_97);
    if ((temp_r6 != var_r4) && (arg0->m_80[temp_r0_2] != 0)) {
        sub_DllStatus_0000865C(arg0, temp_r6, var_r4);
    }
    return;
}
