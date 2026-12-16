//! DllField:0x000D99D4 sub_DllField_000D99D4
#include "types.h"
#include "DllField/sub_DllField_00000330.h"
#include "DllField/sub_DllField_00000D88.h"
#include "DllField/Unk_sub_DllField_000D99D4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" u32 sub_DllField_00000EC0(...);



extern "C" u32 sub_DllField_000D99D4(Unk_sub_DllField_000D99D4_Arg0 *arg0) {
    u32 var_r0;

    if (sub_DllField_00000D88(arg0->m_8, 0xAA0) != 0) {
        return 9U;
    }
    var_r0 = sub_DllField_00000EC0(arg0->m_4);
    if (var_r0 >= 9U) {
        sub_DllField_00000330(0, 0, 0);
        var_r0 = 0;
    }
    return var_r0;
}
