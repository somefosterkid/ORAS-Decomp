//! 0x004C71C4 sub_main_004C71C4
#include "types.h"
#include "main/Unk_sub_main_004C71C4_Arg0_0.h"
#include "main/Unk_sub_main_004C71C4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" u8 sub_main_004C71C4(Unk_sub_main_004C71C4_Arg0 *arg0) {
    u8 var_r0;

    var_r0 = arg0->m_0->m_28((u8 *)arg0);
    if (var_r0 != 0) {
        var_r0 = arg0->m_28;
        if (var_r0 != 0) {
            if ((var_r0 != 1) && (var_r0 != 2)) {
                return 0U;
            }
            return 1U;
        }
    }
    return var_r0;
}
