//! DllField:0x00025350 sub_DllField_00025350
#include "types.h"
#include "DllField/Unk_sub_DllField_00025350_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_00001258(void *, s32);
#include "proto/sub_DllField_00001260.h"
#include "DllField/sub_DllField_000016F0.h"



extern "C" s32 sub_DllField_00025350(Unk_sub_DllField_00025350_Arg0 *arg0) {
    s32 var_r4;
    if (arg0->m_1c == 0) {
        var_r4 = 0;
        for (;;) {
            if ((sub_DllField_000016F0(arg0->m_18, var_r4) != 0) && (sub_DllField_00001260(arg0->m_18, var_r4) == 0) && (sub_DllField_00001258(arg0->m_18, var_r4) != 0)) {
                /* Duplicate return node #6. Try simplifying control flow for better match */
                return 0;
            }
            var_r4 += 1;
            if (var_r4 >= 2) {
                return 1;
            }
        }
    }
    return 0;
}
