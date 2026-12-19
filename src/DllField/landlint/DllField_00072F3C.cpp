//! DllField:0x00072F3C sub_DllField_00072F3C
#include "types.h"
#include "DllField/Unk_sub_DllField_00072F3C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "proto/sub_DllField_00000330.h"

extern "C" s32 sub_DllField_00072F3C(Unk_sub_DllField_00072F3C_Arg0 *arg0, s32 arg1) {
    if (arg0->m_134 != 0) {
        return arg0->m_134;
    }
    if (arg0->m_138 != 0) {
        return arg0->m_138;
    }
    if (arg0->m_13c != 0) {
        return arg0->m_13c;
    }
    if (arg0->m_140 != 0) {
        return arg0->m_140;
    }
    if (arg1 == 0) {
        sub_DllField_00000330(0, 0, 0);
    }
    return 0;
}
