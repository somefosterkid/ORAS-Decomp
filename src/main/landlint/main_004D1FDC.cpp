//! 0x004D1FDC sub_main_004D1FDC
#include "types.h"
#include "main/sub_main_00176E84.h"
#include "main/Unk_sub_main_004D1FDC_Ret1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00168DCC(...);
extern "C" s32 sub_main_00168E3C(...);



extern "C" s32 sub_main_004D1FDC(s32 arg0) {
    s32 var_r4;

    sub_main_00168E3C(arg0);
    if (((Unk_sub_main_004D1FDC_Ret1 *)sub_main_00176E84(arg0, 1))->m_1b != 0) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    sub_main_00168DCC(arg0);
    return var_r4;
}
