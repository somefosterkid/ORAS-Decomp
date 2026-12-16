//! 0x00417988 sub_main_00417988
#include "types.h"
#include "main/Unk_sub_main_00417988_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_00417988(Unk_sub_main_00417988_Arg0 *arg0, s32 arg1) {
    if (arg1 > 0x270E) {
        return 0;
    }
        arg0->m_2 = (s16) arg1;
        return 1;
    return 0;
}
