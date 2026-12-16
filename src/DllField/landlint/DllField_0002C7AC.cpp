//! DllField:0x0002C7AC sub_DllField_0002C7AC
#include "types.h"
#include "DllField/Unk_sub_DllField_0002C7AC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_00088874(...);

extern "C" s32 sub_DllField_0002C7AC(Unk_sub_DllField_0002C7AC_Arg0 *arg0, s32 arg1) {
    arg0->m_0 = arg1;
    arg0->m_4 = 0;
    arg0->m_8 = 10.0f;
    arg0->m_C = 0;
    return sub_DllField_00088874(sub_DllField_00088874(&arg0->m_90) + 0x44) - 0xD4;
}
