//! 0x004E6218 sub_main_004E6218
#include "types.h"
#include "main/Unk_sub_main_004E6218_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" u8 sub_main_004E6218(Unk_sub_main_004E6218_Arg0 *arg0) {
    u8 temp_r0;

    temp_r0 = arg0->m_A;
    if ((temp_r0 != 0) && (temp_r0 != 1)) {
        return 2U;
    }
    return temp_r0;
}
