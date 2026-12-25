//@flags: O2
//! DllField:0x000D975C sub_DllField_000D975C
#include "types.h"
#include "DllField/Unk_DllField_000D975C_Table.h"

extern "C" s32 sub_DllField_000D975C(Unk_DllField_000D975C_Table *arg0, s32 arg1, u32 *arg2)
{
    u32 var_r3;
    Unk_DllField_000D975C_Entry *var_r0;

    if (((arg1 - 0xFF00) - 0xFF) != 0) {
        var_r0 = arg0->m_8;
        var_r3 = 0;
        while (1) {
            if ((var_r0->m_0 == 0) && (var_r0->m_8 == arg1)) {
                *arg2 = var_r3;
                return 1;
            }
            var_r3 += 1;
            var_r0 += 1;
            if (var_r3 >= 6U) {
                return 0;
            }
        }
    }
    return 0;
}
