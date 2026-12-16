//@flags: fpreg
//! 0x0035BEEC sub_main_0035BEEC
#include "types.h"
#include "main/sub_main_00322204.h"
#include "main/sub_main_00322228.h"
#include "main/sub_main_004C8C24.h"
#include "main/sub_main_004C9138.h"
#include "main/Unk_sub_main_0035BEEC_Arg0.h"
#include "main/Unk_sub_main_0035BEEC_temp_r0.h"
#include "main/Unk_sub_main_0035BEEC_Ret1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;










extern "C" void sub_main_0035BEEC(Unk_sub_main_0035BEEC_Arg0 *arg0, s32 arg1, s32 arg2) {
    s32 var_r5;
    Unk_sub_main_0035BEEC_temp_r0 *temp_r0;
    u8 *var_r0;

    if ((arg0->m_C0 != -1) && (arg0->m_C4 != -1)) {
        temp_r0 = (Unk_sub_main_0035BEEC_temp_r0 *)sub_main_004C9138(arg0->m_4, *(s32 *)(arg0->m_8 + (arg1 * 0x1C)));
        var_r5 = temp_r0->m_C;
        if (var_r5 != 0) {
            sub_main_00322228(var_r5, temp_r0);
        } else {
            var_r5 = ((Unk_sub_main_0035BEEC_Ret1 *)sub_main_004C8C24(arg0->m_4))->m_10;
        }
        if (arg2 != 0) {
            var_r0 = sub_main_004C9138(arg0->m_4, arg0->m_C0);
        } else {
            var_r0 = sub_main_004C9138(arg0->m_4, arg0->m_C4);
        }
        sub_main_00322204(var_r5, var_r0, temp_r0);
    }
}
