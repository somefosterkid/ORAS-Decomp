//! 0x004C8790 sub_main_004C8790
#include "types.h"
#include "main/Unk_sub_main_004C8790_Arg0_4.h"
#include "main/Unk_sub_main_004C8790_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_00126174(...);

extern "C" s32 sub_main_004C8790(Unk_sub_main_004C8790_Arg0 *arg0) {
    s32 var_r0;

    var_r0 = sub_00126174(arg0->m_4->m_18);
    switch (var_r0) {                               /* irregular */
    case 0:
    case 1:
        return var_r0;
    default:
        var_r0 = 0;
        /* fallthrough */
    case 2:
        return var_r0;
    }
}
