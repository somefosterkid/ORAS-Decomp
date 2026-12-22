//! 0x00440968 sub_main_00440968
#include "types.h"
#include "main/Unk_sub_main_00440968_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_main_00440968(Unk_sub_main_00440968_Arg0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (((arg0->m_38 ^ arg2) | (arg0->m_3c ^ arg3)) != 0) {
        arg0->m_38 = arg2;
        arg0->m_3c = arg3;
    }
}
