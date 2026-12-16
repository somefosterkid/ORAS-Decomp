//! DllField:0x0003A128 sub_DllField_0003A128
#include "types.h"
#include "proto/sub_DllField_00001D48.h"
#include "DllField/sub_DllField_00000330.h"
#include "DllField/sub_DllField_00000C30.h"
#include "DllField/Unk_sub_DllField_0003A128_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_00001D68(...);




extern "C" void sub_DllField_0003A128(Unk_sub_DllField_0003A128_Arg0 *arg0, u32 arg1, s8 arg2) {
    if (arg1 >= 0x104U) {
        sub_DllField_00000330(0, 0, 0);
    }
    arg0->m_8 = (s16) arg1;
    if (arg2 != 9) {
        arg0->m_a = arg2;
    } else {
        arg0->m_a = sub_DllField_00000C30((void *)arg0->m_0);
    }
    arg0->m_c = 0;
    sub_DllField_00001D68(arg0->m_0, 0x200);
    sub_DllField_00001D48(arg0->m_0, 0x400);
}
