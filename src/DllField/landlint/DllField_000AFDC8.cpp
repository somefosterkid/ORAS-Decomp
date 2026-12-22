//! DllField:0x000AFDC8 sub_DllField_000AFDC8
#include "types.h"
#include "DllField/sub_DllField_000008A0.h"
#include "DllField/sub_DllField_00003A00.h"
#include "proto/sub_DllField_0007412C.h"
#include "DllField/Unk_sub_DllField_000AFDC8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;








//! DllField:0x000AFDC8 sub_DllField_000AFDC8
extern "C" s32 sub_DllField_000AFDC8(Unk_sub_DllField_000AFDC8_Arg0 *arg0, s32 arg1) {
    void *temp_r0;

    temp_r0 = arg0->m_c0;
    if ((arg1 == 1) && (arg0->m_f0 != 0x86)) {
        int k71 = 5;
        sub_DllField_00003A00(temp_r0, k71, 1);
        sub_DllField_0007412C(arg0, 0, 0x19, 1);
    } else {
        int k62 = 5;
        sub_DllField_000008A0(temp_r0, k62, 1);
        sub_DllField_0007412C(arg0, 0, 0x19, 0);
    }
    return 1;
}
