//@flags: O2
//! DllField:0x00082510 sub_DllField_00082510
#include "types.h"
#include "DllField/Unk_sub_DllField_00082510_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_DllField_00082510(Unk_sub_DllField_00082510_Arg0 *arg0, s8 arg1) {
    s32 temp_r1;

    { s8 *at_0 = &arg0->m_10; *at_0 = 0; }
    arg0->m_11 = arg1;
    temp_r1 = arg0->m_c;
    if ((s32) (temp_r1 + 1) >= 0) {
        arg0->m_c = (s32) (temp_r1 + 1);
    }
}
