//! 0x0027CF48 sub_main_0027CF48
// twin of 0x0027CF00 sub_main_0027CF00 (tools/g6/twinxfer.py, distance 3)
#include "types.h"
#include "proto/sub_main_0017F058.h"
#include "proto/sub_main_0056D18C.h"
#include "main/Unk_sub_main_0027CF00_temp_r0.h"
#include "main/Unk_sub_main_0027CF00_Ret1_10_0.h"
#include "main/Unk_sub_main_0027CF00_Ret1_10.h"
#include "main/Unk_sub_main_0027CF00_Ret1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" s32 sub_main_0027CF48(void) {
    s32 temp_r4;
    s32 var_r0;
    Unk_sub_main_0027CF00_temp_r0 *temp_r0;

    temp_r0 = (Unk_sub_main_0027CF00_temp_r0 *)sub_main_0017F058();
    if (temp_r0 != 0) {
        temp_r4 = temp_r0->m_18;
        if (temp_r4 != 0) {
            var_r0 = ((Unk_sub_main_0027CF00_Ret1 *)sub_main_0056D18C(temp_r4 + 4))->m_14;
            if (var_r0 != 0) {
                var_r0 = ((Unk_sub_main_0027CF00_Ret1 *)sub_main_0056D18C(temp_r4 + 4))->m_10->m_0->m_10;
            }
            return var_r0;
        }
    }
    return 0;
}