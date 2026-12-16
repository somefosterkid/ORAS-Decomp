//! DllField:0x00069088 sub_DllField_00069088
#include "types.h"
#include "DllField/sub_DllField_000016F0.h"
#include "DllField/Unk_sub_DllField_00069088_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_00003990(...);


extern "C" void sub_DllField_00069088(Unk_sub_DllField_00069088_Arg0 *arg0, s32 arg1) {
    s32 temp_r5;

    if ((arg1 != -1) && (sub_DllField_000016F0(arg0->m_4, arg1) != 0)) {
        sub_DllField_00003990(arg0->m_4, arg1);
    }
    if ((arg0->m_10 != 0) && (temp_r5 = arg1 + 4, (temp_r5 != -1))) {
        if (sub_DllField_000016F0(arg0->m_4, temp_r5) != 0) {
            sub_DllField_00003990(arg0->m_4, temp_r5);
        }
    }
    arg0->m_14 = -1;
    arg0->m_18 = -1;
}
