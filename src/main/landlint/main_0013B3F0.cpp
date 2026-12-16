//! 0x0013B3F0 sub_main_0013B3F0
#include "types.h"
#include "main/Unk_sub_main_0013B3F0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00145C20(...);
extern "C" s32 sub_main_00160294(...);
extern "C" s32 sub_main_0016035C(...);



extern "C" s32 sub_main_0013B3F0(Unk_sub_main_0013B3F0_Arg0 *arg0) {
    u8 *temp_r5;
    s32 var_r0;

    temp_r5 = &arg0->m_218;
    sub_main_00160294(temp_r5);
    arg0->m_214 = 0;
    sub_main_0016035C(temp_r5);
    var_r0 = sub_main_00145C20();
    if ((s32) (var_r0 & 0x80000000) >= 0) {
        var_r0 = 0;
    }
    return var_r0;
}
