//! DllField:0x0002B22C sub_DllField_0002B22C
#include "types.h"
#include "DllField/Unk_sub_DllField_0002B22C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_00000420(...);

extern "C" void sub_DllField_0002B22C(Unk_sub_DllField_0002B22C_Arg0 *arg0, s32 arg1, s32 arg2) {
    arg0->m_1c = arg1;
    arg0->m_24 = arg2;
    if (arg0->m_20 != 0) {
        sub_DllField_00000420(0, 0, 0);
    }
    arg0->m_4 = 1;
}
