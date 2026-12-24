//! DllField:0x0006CF10 sub_DllField_0006CF10
#include "types.h"
#include "proto/sub_DllField_00000858.h"
#include "DllField/sub_DllField_0000D9FC.h"
#include "DllField/sub_DllField_0009B49C.h"
#include "DllField/Unk_sub_DllField_0006CF10_Arg0.h"
#include "DllField/Unk_sub_DllField_0006CF10_temp_r0_0.h"
#include "DllField/Unk_sub_DllField_0006CF10_temp_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;








extern "C" void sub_DllField_0006CF10(Unk_sub_DllField_0006CF10_Arg0 *arg0, s32 arg1) {
    s32 arg1_c = arg1;
    Unk_sub_DllField_0006CF10_temp_r0 *temp_r0;

    if (arg0->m_590 != 0) {
        if (sub_DllField_0009B49C() == 0) {
            sub_DllField_00000858(arg0->m_590);
        }
    }
    if ((arg0->m_5cc != 0) && ((temp_r0 = (Unk_sub_DllField_0006CF10_temp_r0 *)(arg0->m_e0.m_430), (temp_r0 == 0)) || (temp_r0->m_0->m_10(temp_r0) == 0))) {
        sub_DllField_0000D9FC(arg0->m_5cc, arg1_c);
    }
}
