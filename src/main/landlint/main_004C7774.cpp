//! 0x004C7774 sub_main_004C7774
#include "types.h"
#include "main/Unk_sub_main_004C7774_var_r0.h"
#include "main/Unk_sub_main_004C7774_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" u8 sub_main_004C7774(Unk_sub_main_004C7774_Arg0 *arg0) {
    u8 temp_r0;
    Unk_sub_main_004C7774_var_r0 *var_r0;

    if (arg0->m_1c == 0) {
        var_r0 = arg0->m_34;
    } else if (arg0->m_1d == 0) {
        var_r0 = arg0->m_44;
    } else {
        var_r0 = arg0->m_30;
    }
    if (var_r0->m_b == 0) {
        temp_r0 = var_r0->m_9;
        if (temp_r0 == 0) {
            return temp_r0;
        }
    }
    return 1U;
}
