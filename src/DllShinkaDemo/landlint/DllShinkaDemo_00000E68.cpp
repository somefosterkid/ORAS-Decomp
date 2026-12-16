//! DllShinkaDemo:0x00000E68 sub_DllShinkaDemo_00000E68
#include "types.h"
#include "DllShinkaDemo/Unk_sub_DllShinkaDemo_00000E68_Arg0.h"
#include "DllShinkaDemo/Unk_sub_DllShinkaDemo_00000E68_Arg2.h"
#include "DllShinkaDemo/Unk_sub_DllShinkaDemo_00000E68_var_r5_0.h"
#include "DllShinkaDemo/Unk_sub_DllShinkaDemo_00000E68_var_r5.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" u8 **sub_DllShinkaDemo_000001D0(...);
extern "C" s32 sub_DllShinkaDemo_00000290(...);
extern "C" u8 **sub_DllShinkaDemo_00000298(...);
extern "C" s32 sub_DllShinkaDemo_000002A0(...);
extern "C" s32 sub_DllShinkaDemo_000002A8(...);
extern "C" s32 sub_DllShinkaDemo_000002B0(...);
extern "C" s32 sub_DllShinkaDemo_000002B8(...);







extern s32 data_DllShinkaDemo_000040C0;

extern "C" void sub_DllShinkaDemo_00000E68(Unk_sub_DllShinkaDemo_00000E68_Arg0 *arg0, s32 arg1, Unk_sub_DllShinkaDemo_00000E68_Arg2 *arg2) {
    u8 **temp_r0;
    u8 **var_r0;
    u8 **var_r0_2;
    u8 **var_r0_3;
    Unk_sub_DllShinkaDemo_00000E68_var_r5 *var_r5;

    sub_DllShinkaDemo_00000290(arg0->m_18, arg1, 0, &data_DllShinkaDemo_000040C0, arg0->m_4, 0);
    var_r0 = sub_DllShinkaDemo_000001D0(0x10, arg2->m_4);
    if (var_r0 != 0) {
        var_r0 = sub_DllShinkaDemo_00000298(var_r0, 0x78, arg2->m_4);
    }
    arg0->m_48 = var_r0;
    var_r0_2 = sub_DllShinkaDemo_000001D0(0x10, arg2->m_4);
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllShinkaDemo_00000298(var_r0_2, 0x78, arg2->m_4);
    }
    arg0->m_4C = var_r0_2;
    var_r0_3 = sub_DllShinkaDemo_000001D0(0x10, arg2->m_4);
    if (var_r0_3 != 0) {
        var_r0_3 = sub_DllShinkaDemo_00000298(var_r0_3, 0x78, arg2->m_4);
    }
    arg0->m_50 = var_r0_3;
    temp_r0 = sub_DllShinkaDemo_000001D0(0x10, arg2->m_4);
    if (temp_r0 == 0) {
        var_r5 = 0;
    } else {
        var_r5 = (Unk_sub_DllShinkaDemo_00000E68_var_r5 *)sub_DllShinkaDemo_00000298(temp_r0, 0x78, arg2->m_4);
    }
    sub_DllShinkaDemo_000002A0(arg0->m_78, 0, arg0->m_7C);
    sub_DllShinkaDemo_000002A8(arg0->m_78, 1, arg0->m_80);
    sub_DllShinkaDemo_000002B0(arg0->m_70, 0, var_r5);
    sub_DllShinkaDemo_000002B8(arg0->m_78, arg0->m_48, var_r5);
    sub_DllShinkaDemo_000002B0(arg0->m_70, 1, var_r5);
    sub_DllShinkaDemo_000002B8(arg0->m_78, arg0->m_4C, var_r5);
    sub_DllShinkaDemo_000002B0(arg0->m_70, 2, var_r5);
    sub_DllShinkaDemo_000002B8(arg0->m_78, arg0->m_50, var_r5);
    if (var_r5 != 0) {
        var_r5->m_0->m_4((u8 **)var_r5);
    }
}
