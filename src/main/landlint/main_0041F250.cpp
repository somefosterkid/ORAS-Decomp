//! 0x0041F250 sub_main_0041F250
#include "types.h"
#include "main/sub_main_0014EA9C.h"
#include "main/sub_main_00354EEC.h"
#include "main/Unk_sub_main_0041F250_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






extern "C" void sub_main_0041F250(Unk_sub_main_0041F250_Arg0 *arg0) {
    s32 temp_r2;

    temp_r2 = arg0->m_1C;
    if ((temp_r2 != 0) && (arg0->m_4 != 0)) {
        if (sub_main_00354EEC(arg0->m_C, arg0->m_14, temp_r2, 0x5B, 0, 1) == 0) {
            /* Duplicate return node #5. Try simplifying control flow for better match */
            sub_main_0014EA9C(0, 0, 0);
            return;
        }
        return;
    }
    sub_main_0014EA9C(0, 0, 0);
}
