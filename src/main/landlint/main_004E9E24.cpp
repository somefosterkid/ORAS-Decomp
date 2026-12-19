//! 0x004E9E24 sub_main_004E9E24
#include "types.h"
#include "main/Unk_sub_main_004E9E24_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "Unk_MainState.h"

extern "C" s32 sub_main_004E9E24(Unk_sub_main_004E9E24_Arg0 *arg0, s32 arg1) {
    s32 var_r0;
    if (arg1 != 0) {
        if ((arg0->m_e != arg1) && (arg0->m_10 != arg1)) {
            if ((arg0->m_12 != arg1) && (arg0->m_14 != arg1)) {
                var_r0 = 0;
            } else {
                var_r0 = 1;
                return var_r0;
            }
        } else {
            var_r0 = 1;
        }
        return var_r0;
    }
    sub_00126174(0, 0, 0);
    return 0;
}
