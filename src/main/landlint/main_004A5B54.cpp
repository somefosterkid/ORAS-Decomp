//! 0x004A5B54 sub_main_004A5B54
#include "types.h"
#include "main/Unk_sub_main_004A5B54_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_004A5B54(Unk_sub_main_004A5B54_Arg0 *arg0) {
    s32 var_r1;

    var_r1 = 1;
    if ((arg0->m_4 == -1) && (arg0->m_8 == 0)) {
        var_r1 = 0;
    }
    return var_r1;
}
