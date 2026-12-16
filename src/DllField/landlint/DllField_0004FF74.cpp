//! DllField:0x0004FF74 sub_DllField_0004FF74
#include "types.h"
#include "proto/sub_DllField_00002790.h"
#include "DllField/sub_DllField_00000D88.h"
#include "DllField/sub_DllField_00001048.h"
#include "DllField/Unk_sub_DllField_0004FF74_Ret1_C.h"
#include "DllField/Unk_sub_DllField_0004FF74_Ret1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;





extern "C" s32 sub_DllField_0004FF74(void) {
    s32 *temp_r4;
    s32 var_r0;

    temp_r4 = ((Unk_sub_DllField_0004FF74_Ret1 *)sub_DllField_00001048())->m_c->m_1c;
    var_r0 = sub_DllField_00002790(*temp_r4 + 0x27C00 + 0x2D8);
    if (var_r0 != 0) {
        var_r0 = sub_DllField_00000D88((void *)(*temp_r4 + 0x13140), 0xBC2);
        if (var_r0 != 0) {
            if (sub_DllField_00000D88((void *)(*temp_r4 + 0x13140), 0xBC3) == 0) {
                return 1;
            }
            var_r0 = 0;
            /* Duplicate return node #5. Try simplifying control flow for better match */
            return var_r0;
        }
    }
    return var_r0;
}
