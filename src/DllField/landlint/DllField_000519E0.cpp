//! DllField:0x000519E0 sub_DllField_000519E0
#include "types.h"
#include "DllField/sub_DllField_00000310.h"
#include "DllField/sub_DllField_000004A8.h"
#include "DllField/sub_DllField_00000740.h"
#include "DllField/sub_DllField_00000B10.h"
#include "DllField/sub_DllField_00000B18.h"
#include "DllField/sub_DllField_00000B20.h"
#include "DllField/sub_DllField_00000E08.h"
#include "DllField/sub_DllField_00002268.h"
#include "DllField/Unk_sub_DllField_000519E0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


















extern "C" s32 sub_DllField_000519E0(Unk_sub_DllField_000519E0_Arg0 *arg0) {
    s32 temp_r4;
    s32 temp_r4_c;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r0;

    temp_r4 = arg0->m_c;
    temp_r4_c = temp_r4;
    temp_r7 = sub_DllField_00000B20(sub_DllField_000004A8(temp_r4_c), 0);
    temp_r6 = sub_DllField_00000B18(sub_DllField_000004A8(temp_r4_c), 0);
    temp_r5 = sub_DllField_00000B10(sub_DllField_000004A8(temp_r4_c), 0);
    temp_r4_2 = sub_DllField_00002268(sub_DllField_000004A8(temp_r4_c), 0);
    if ((sub_DllField_00000310(temp_r7, 0x10, 0) != 0) || (sub_DllField_00000310(temp_r7, 0x20, 0) != 0) || (sub_DllField_00000E08(temp_r5) != 0) || (sub_DllField_00000E08(temp_r6) != 0) || (var_r0 = sub_DllField_00000740(temp_r4_2), (var_r0 != 0))) {
        var_r0 = 1;
    }
    return var_r0;
}
