//! 0x00402FCC sub_main_00402FCC
#include "types.h"
#include "proto/sub_main_0012BCA4.h"
#include "main/sub_main_0036ED74.h"
#include "main/sub_main_0036EEFC.h"
#include "main/Unk_main_struct_00402D54.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;








extern "C" s32 sub_main_00402FCC(Unk_main_struct_00402D54 *arg0, u8 arg1, u8 arg2, s32 arg3) {
    s32 var_r0;

    var_r0 = sub_main_0036EEFC(arg0->m_0);
    if (var_r0 == 0) {
        return var_r0;
    }
        if ((arg0->m_30 == arg1) && (arg0->m_31 == arg2) && (arg3 == 0)) {
            return 1;
        }
        sub_main_0036ED74(arg0->m_0, sub_main_0012BCA4(0xC), 0xE4, (arg1 + arg2) * 0x2C, 0x2C, &arg0->m_4, 0x11, 0, 0);
        arg0->m_30 = arg1;
        var_r0 = 1;
        arg0->m_31 = arg2;
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return var_r0;
    return var_r0;
}
