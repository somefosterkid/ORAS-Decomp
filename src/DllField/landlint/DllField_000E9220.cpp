//! DllField:0x000E9220 sub_DllField_000E9220
#include "types.h"
#include "DllField/sub_DllField_00000310.h"
#include "DllField/sub_DllField_00000320.h"
#include "DllField/Unk_sub_DllField_000E9220_temp_r0_0.h"
#include "DllField/Unk_sub_DllField_000E9220_temp_r0.h"
#include "DllField/Unk_sub_DllField_000E9220_temp_r4.h"
#include "DllField/Unk_sub_DllField_000E9220_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






extern "C" s32 sub_DllField_000E9220(Unk_sub_DllField_000E9220_Arg0 *arg0, s32 arg1) {
    Unk_sub_DllField_000E9220_temp_r0 *temp_r0;
    Unk_sub_DllField_000E9220_temp_r4 *temp_r4;

    temp_r4 = (Unk_sub_DllField_000E9220_temp_r4 *)((u8 *)arg0 - offsetof(Unk_sub_DllField_000E9220_temp_r4, m_74));
    if (sub_DllField_00000310(arg1, 0x20, 0) != 0) {
        sub_DllField_00000320(temp_r4->m_10, 2);
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return 0;
    }
    if (sub_DllField_00000310(arg1, 0x40, 0) != 0) {
        temp_r0 = temp_r4->m_78;
        if (temp_r0 != 0) {
            temp_r0->m_0->m_4(temp_r0);
            return 0;
        }
    }
    return 1;
}
