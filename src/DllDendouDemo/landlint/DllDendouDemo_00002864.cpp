//! DllDendouDemo:0x00002864 sub_DllDendouDemo_00002864
#include "types.h"
#include "DllDendouDemo/Unk_sub_DllDendouDemo_00002864_Arg1.h"
#include "DllDendouDemo/Unk_sub_DllDendouDemo_00002864_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllDendouDemo_00000288(...);
extern "C" s32 sub_DllDendouDemo_00000518(...);
extern "C" s32 sub_DllDendouDemo_00000520(...);
extern "C" s32 sub_DllDendouDemo_00000528(...);
extern "C" s32 sub_DllDendouDemo_00000530(...);
extern "C" s32 sub_DllDendouDemo_00000538(...);
extern "C" s32 sub_DllDendouDemo_00000540(...);
extern "C" s32 sub_DllDendouDemo_00000548(...);
extern "C" s32 sub_DllDendouDemo_00000550(...);
extern "C" s32 sub_DllDendouDemo_00000558(...);
extern "C" s32 sub_DllDendouDemo_00000560(...);
extern "C" s32 sub_DllDendouDemo_00000568(...);












extern s32 data_DllDendouDemo_00004144;
extern s32 data_DllDendouDemo_0000416C;
extern s32 data_DllDendouDemo_0000419C;

extern "C" void sub_DllDendouDemo_00002864(Unk_sub_DllDendouDemo_00002864_Arg0 *arg0, Unk_sub_DllDendouDemo_00002864_Arg1 *arg1) {
    s32 var_r0;

    var_r0 = sub_DllDendouDemo_00000288(0x40, arg1->m_4);
    if (var_r0 != 0) {
        var_r0 = sub_DllDendouDemo_00000518(var_r0, arg1);
    }
    arg0->m_4 = var_r0;
    sub_DllDendouDemo_00000520(var_r0, arg1, 0x80, 0xA);
    sub_DllDendouDemo_00000528(arg0->m_4, arg1, 0, 0, 0);
    sub_DllDendouDemo_00000530(arg0->m_4, 2, arg1);
    sub_DllDendouDemo_00000538(arg0->m_4, 2, arg1);
    sub_DllDendouDemo_00000540(arg0->m_4, 0, &data_DllDendouDemo_00004144, 2, arg1, 1);
    sub_DllDendouDemo_00000548(arg0->m_4, 0x10000);
    sub_DllDendouDemo_00000550(arg0->m_4, 1, 0);
    sub_DllDendouDemo_00000558(arg0->m_4, &data_DllDendouDemo_0000416C, 0, 2, 1, 0);
    sub_DllDendouDemo_00000560(arg0->m_4, 0x89, 1, arg1, 8);
    sub_DllDendouDemo_00000568(arg0->m_4, 1, &data_DllDendouDemo_0000419C, 1);
}
