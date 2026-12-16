//! DllField:0x00048E98 sub_DllField_00048E98
#include "types.h"
#include "DllField/sub_DllField_00001F00.h"
#include "DllField/sub_DllField_000822C8.h"
#include "DllField/Unk_sub_DllField_00048E98_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_00049C94(...);
extern "C" s32 sub_DllField_000821D8(...);




extern "C" s32 sub_DllField_00048E98(Unk_sub_DllField_00048E98_Arg0 *arg0) {
    s32 var_r5;
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = sub_DllField_000822C8(arg0->m_a);
    temp_r0 = sub_DllField_000821D8(arg0);
    if (temp_r5 & temp_r0) {
        var_r5 = 7;
    } else if ((temp_r0 | temp_r5) != 0) {
        var_r5 = 6;
    } else {
        var_r5 = 4;
    }
    sub_DllField_00001F00(arg0->m_0, 0x19);
    sub_DllField_00049C94(arg0, arg0->m_a, var_r5, 0, 0);
    return 1;
}
