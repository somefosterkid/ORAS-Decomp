//! DllField:0x0007F300 sub_DllField_0007F300
#include "types.h"
#include "DllField/Unk_DllField_struct_0007F300.h"
#include "DllField/Unk_DllField_struct_0007F300_26C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_0008BEA4(u8 *, s8, s32);

extern "C" s32 sub_DllField_0007F300(Unk_DllField_struct_0007F300 *arg0, s32 arg1) {
    Unk_DllField_struct_0007F300_26C *var_r3;
    var_r3 = arg0->m_26c;
    if (var_r3 != 0) {
        for (;;) {
            if (var_r3->m_0 != arg1) {
                var_r3 = var_r3->m_10;
                if (var_r3 == 0) {
                    /* Duplicate return node #6. Try simplifying control flow for better match */
                    return 0;
                }
                continue;
            }
            if (var_r3 != 0) {
                return sub_DllField_0008BEA4((u8 *)arg0, var_r3->m_9, arg1);
            }
            /* Duplicate return node #6. Try simplifying control flow for better match */
            return 0;
        }
    }
    return 0;
}
