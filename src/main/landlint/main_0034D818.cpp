//! 0x0034D818 sub_main_0034D818
#include "types.h"
#include "main/Unk_sub_main_0034D818_Arg0_30.h"
#include "main/Unk_sub_main_0034D818_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_00126174(...);

extern "C" s32 sub_main_0034D818(Unk_sub_main_0034D818_Arg0 *arg0) {
    s32 var_r0;

    if (arg0->m_8 != 0) {
        var_r0 = arg0->m_30->m_B7 & 1;
        if (var_r0 != 0) {
            var_r0 = 1;
        }
        return var_r0;
    }
    sub_00126174(0, 0, 0);
    return 0;
}
