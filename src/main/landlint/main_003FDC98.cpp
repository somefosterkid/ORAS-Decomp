//@flags: O2
//! 0x003FDC98 sub_main_003FDC98
#include "types.h"
#include "main/sub_main_003016E0.h"
#include "main/Unk_sub_main_003FDC98_Arg2_1C.h"
#include "main/Unk_sub_main_003FDC98_Arg2.h"
#include "main/Unk_sub_main_003FDC98_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_001235A8(...);
extern "C" s32 sub_main_004690D0(...);
extern "C" s32 sub_main_0046917C(...);




extern "C" Unk_sub_main_003FDC98_Arg0 *sub_main_003FDC98(Unk_sub_main_003FDC98_Arg0 *arg0, s32 arg1, Unk_sub_main_003FDC98_Arg2 *arg2, s8 arg3) {
    s32 var_r0;

    arg0->m_10 = arg3;
    arg0->m_11 = 0;
    arg0->m_0 = arg2;
    arg0->m_4 = (s32) (arg2->m_1c->m_0 + 0x13400 + 0x248);
    arg0->m_8 = (s32) ((arg2->m_1c->m_0 + 78144));
    var_r0 = sub_main_001235A8(0x28, arg1);
    if (var_r0 != 0) {
        var_r0 = sub_main_0046917C(var_r0, arg1);
    }
    arg0->m_c = var_r0;
    sub_main_004690D0(var_r0, arg1);
    arg0->m_1c = 0;
    sub_main_003016E0(&arg0->m_20, 0x100);
    return arg0;
}
