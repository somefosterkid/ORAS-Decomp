//! 0x001135E4 sub_main_001135E4
#include "types.h"
#include "main/Unk_sub_main_001135E4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_0011CA2C(...);
extern "C" s32 sub_main_001235A8(...);


extern "C" Unk_sub_main_001135E4_Arg0 *sub_main_001135E4(Unk_sub_main_001135E4_Arg0 *arg0, s32 arg1) {
    s32 var_r0;

    arg0->m_0 = 0;
    arg0->m_4 = 0;
    arg0->m_8 = 0;
    arg0->m_e = 0;
    arg0->m_10 = 0;
    arg0->m_12 = 0;
    var_r0 = sub_main_001235A8(0x78, arg1);
    if (var_r0 != 0) {
        var_r0 = sub_main_0011CA2C(var_r0, arg1, 0x28, 5);
    }
    arg0->m_8 = var_r0;
    return arg0;
}
