//! 0x004E68F4 sub_main_004E68F4
#include "types.h"
#include "main/Unk_main_struct_00414050.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_004E68F4(Unk_main_struct_00414050 *arg0) {
    s32 temp_r1;

    if ((arg0->m_4 != 0) && ((s32) arg0->m_24 <= (s32) arg0->m_20)) {
        temp_r1 = arg0->m_1c;
        if (temp_r1 < (s32) arg0->m_18) {
            return arg0->m_14 + (temp_r1 * 0x228);
        }
    }
    return 0;
}
