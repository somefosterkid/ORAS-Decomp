//! DllField:0x00010DBC sub_DllField_00010DBC
#include "types.h"
#include "proto/sub_DllField_00000858.h"
#include "DllField/Unk_sub_DllField_00010DBC_temp_r0_0.h"
#include "DllField/Unk_sub_DllField_00010DBC_temp_r0.h"
#include "DllField/Unk_sub_DllField_00010DBC_temp_r4_44.h"
#include "DllField/Unk_sub_DllField_00010DBC_temp_r4.h"
#include "DllField/Unk_sub_DllField_00010DBC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_0000FEB0(...);


extern "C" s32 sub_DllField_00010DBC(Unk_sub_DllField_00010DBC_Arg0 *arg0, s32 af_p1) {
    s32 temp_r5;
    Unk_sub_DllField_00010DBC_temp_r0 *temp_r0;
    Unk_sub_DllField_00010DBC_temp_r4 *temp_r4;

    temp_r4 = arg0->m_24;
    temp_r5 = sub_DllField_0000FEB0(temp_r4, af_p1);
    temp_r0 = temp_r4->m_10;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_20(temp_r0);
    }
    sub_DllField_00000858(temp_r4->m_44->m_14);
    if (temp_r5 != 0) {
        return 0;
    }
    return 1;
}
