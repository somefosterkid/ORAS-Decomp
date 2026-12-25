//! 0x0034CB64 sub_main_0034CB64
#include "types.h"
#include "main/sub_main_0011DA70.h"
#include "main/sub_main_0011DA9C.h"
#include "main/sub_main_0014D580.h"
#include "main/sub_main_0016B670.h"
#include "main/sub_main_00111AF4.h"
#include "main/sub_main_0034CB64.h"
#include "Unk_main_vtable_005DD198_4_0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;











extern "C" s32 sub_main_0034CB64(Unk_main_vtable_005DD198_4_0 *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;

    if (arg0->m_34 != 0) {
        return 0;
    }
    temp_r5 = arg0->m_18;
    if ((arg0->m_14 != temp_r5) && (sub_main_0016B670(arg0->m_8, temp_r5) != 0)) {
        sub_main_0014D580(arg0->m_8, temp_r5);
    }
    temp_r5_2 = arg0->m_1C;
    if (arg0->m_14 != temp_r5_2) {
        if (sub_main_0016B670(arg0->m_8, temp_r5_2) == 0) {
            sub_main_0011DA9C(arg0->m_8, temp_r5_2, 1);
        }
        sub_main_0011DA70(arg0->m_8, temp_r5_2, 1);
        sub_main_00111AF4(arg0->m_8, temp_r5_2, 0.0f);
    }
    arg0->m_34 = 1U;
    return 1;
}
