//! DllField:0x000456D8 sub_DllField_000456D8
#include "types.h"
#include "DllField/sub_DllField_00000EB0.h"
#include "DllField/sub_DllField_00001F00.h"
#include "DllField/sub_DllField_0008212C.h"
#include "DllField/sub_DllField_000822C8.h"
#include "DllField/Unk_sub_DllField_000456D8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






extern "C" s32 sub_DllField_000456D8(Unk_sub_DllField_000456D8_Arg0 *arg0) {
    s32 var_r5;

    if (sub_DllField_000822C8(arg0->m_a) != 0) {
        var_r5 = 0x14;
    } else {
        var_r5 = 0xE;
    }
    sub_DllField_00001F00(arg0->m_0, 0x6A);
    sub_DllField_00000EB0(arg0->m_0, 1, 0);
    sub_DllField_0008212C(arg0, arg0->m_a, var_r5, 0, 0, 1);
    return 1;
}
