//! 0x003DD1C0 sub_main_003DD1C0
#include "types.h"
#include "main/Unk_sub_main_003DD1C0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00110A3C(...);
extern "C" s32 sub_main_001235A8(...);
extern "C" s32 sub_main_001ED83C(...);
extern "C" s32 sub_main_0033A2A8(...);
extern "C" s32 sub_main_0044D280(...);





extern "C" void sub_main_003DD1C0(Unk_sub_main_003DD1C0_Arg0 *arg0, s32 arg1) {
    s32 var_r0;

    sub_main_0044D280(0x1007C, 0x1E, 0);
    var_r0 = sub_main_001235A8(0x24, arg0->m_18);
    if (var_r0 != 0) {
        var_r0 = sub_main_001ED83C(var_r0, arg0->m_18, arg1);
    }
    arg0->m_F8 = var_r0;
    if (sub_main_00110A3C(1) == 0) {
        sub_main_0033A2A8(1);
    }
}
