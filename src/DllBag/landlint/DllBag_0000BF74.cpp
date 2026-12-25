//! DllBag:0x0000BF74 sub_DllBag_0000BF74
#include "types.h"
#include "DllBag/sub_DllBag_000001E8.h"
#include "DllBag/Unk_sub_DllBag_0000BF74_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_DllBag_0000BF74(Unk_sub_DllBag_0000BF74_Arg0 *arg0, s8 arg1) {
    void *temp_r0;

    temp_r0 = arg0->m_8;
    if (arg1 != 0) {
        sub_DllBag_000001E8(temp_r0, 2, 0x24, 1);
        sub_DllBag_000001E8(arg0->m_8, 2, 0x27, 1);
    } else {
        sub_DllBag_000001E8(temp_r0, 2, 0x24, 0);
    }
    arg0->m_1c = arg1;
}
