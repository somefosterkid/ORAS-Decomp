//~ DllStatus:0x000031D0 sub_DllStatus_000031D0
#include "types.h"



#include "DllStatus/Unk_DllStatus_PageItems.h"
#include "DllStatus/StatusPageOps.h"
extern "C" const s32 data_DllStatus_00010C94[4];
static inline f32 Min(f32 a, f32 b) { return a <= b ? a : b; }
static inline f32 Max(f32 a, f32 b) { return a >= b ? a : b; }

extern "C" void sub_DllStatus_000031D0(Unk_DllStatus_PageWork *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 a_97;
    Unk_DllStatus_PageWork *arg0_c = arg0;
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
    s32 var_r4;
    {
        f32 rc = arg0_c->m_94 + (f32) (arg0_c->m_90 - arg2);
        var_s0 = rc;
    }
    temp_s1 = arg0_c->m_20[0].m_4;
    var_s0 = Min(var_s0, temp_s1);
    Unk_DllStatus_PageWork *arg0_c_s = arg0_c;
    temp_s1_2 = arg0_c_s->m_20[3].m_4;
    var_s0 = Max(var_s0, temp_s1_2);
    arg0_c_s->m_50[arg3].m_4 = var_s0;
    s32 a3 = arg3;
    temp_r4 = data_DllStatus_00010C94[0];
    temp_r7 = data_DllStatus_00010C94[1];
    temp_r8 = data_DllStatus_00010C94[2];
    temp_sb = data_DllStatus_00010C94[3];
    Unk_DllStatus_PageLayout *temp_sl = sub_DllStatus_00000200(&arg0_c_s->m_layout, 0);
    temp_r0 = sub_DllStatus_00000488(sub_DllStatus_000003C8(&arg0_c_s->m_layout), temp_sl, 0x7C, 1);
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
    temp_r6 = sub_DllStatus_00000458(arg0_c_s->m_1C, a3);
    a_97 = var_r4;
    temp_r0_2 = sub_DllStatus_00000490(arg0_c_s->m_1C, a_97);
    if ((temp_r6 != var_r4) && (arg0_c_s->m_80[temp_r0_2] != 0)) {
        sub_DllStatus_000087B0(arg0_c_s, temp_r6, var_r4);
    }
    return;
}
