//! DllField:0x000742A8 sub_DllField_000742A8
#include "types.h"
#include "proto/sub_DllField_00003F80.h"
#include "DllField/sub_DllField_00000330.h"
#include "DllField/Unk_sub_DllField_000742A8_Arg0_4.h"
#include "DllField/Unk_sub_DllField_000742A8_Arg0.h"
#include "DllField/Unk_sub_DllField_000742A8_temp_r4.h"
#include "DllField/Unk_sub_DllField_000742A8_temp_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" u8 *sub_DllField_00074310(...);



extern "C" void sub_DllField_000742A8(Unk_sub_DllField_000742A8_Arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    Unk_sub_DllField_000742A8_temp_r0 *temp_r0;
    Unk_sub_DllField_000742A8_temp_r4 *temp_r4;

    temp_r4 = (Unk_sub_DllField_000742A8_temp_r4 *)sub_DllField_00074310(arg0, arg1, arg2, arg3);
    temp_r0 = (Unk_sub_DllField_000742A8_temp_r0 *)sub_DllField_00074310(arg0, arg3, arg4);
    if ((temp_r4 != 0) && (temp_r0 != 0)) {
        sub_DllField_00003F80(arg0->m_4->m_0, temp_r4->m_10, temp_r0->m_10, 0x10000);
        return;
    }
    sub_DllField_00000330(0, 0, 0);
}
