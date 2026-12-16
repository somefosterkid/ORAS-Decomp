//! DllField:0x000133B0 sub_DllField_000133B0
#include "types.h"
#include "DllField/sub_DllField_00000310.h"
#include "DllField/Unk_sub_DllField_000133B0_temp_r0_0.h"
#include "DllField/Unk_sub_DllField_000133B0_temp_r0.h"
#include "DllField/Unk_sub_DllField_000133B0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_00000320(...);


extern "C" s32 sub_DllField_000133B0(Unk_sub_DllField_000133B0_Arg0 *arg0, s32 arg1) {
    Unk_sub_DllField_000133B0_temp_r0 *temp_r0;

    if (sub_DllField_00000310(arg1, 0x20, 0) != 0) {
        sub_DllField_00000320(arg0->m_10, 2);
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return 0;
    }
    if (sub_DllField_00000310(arg1, 0x40, 0) != 0) {
        temp_r0 = arg0->m_78;
        if (temp_r0 != 0) {
            temp_r0->m_0->m_4(temp_r0);
            return 0;
        }
    }
    return 1;
}
