//! DllField:0x0009245C sub_DllField_0009245C
#include "types.h"
#include "DllField/Unk_sub_DllField_0009245C_Arg0_78.h"
#include "DllField/Unk_sub_DllField_0009245C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_00000640(s32, int, s32 *, int, int);
extern "C" s32 sub_DllField_000006B0(s32 *, s32, s32);
extern "C" s32 sub_DllField_000006B8(s32 *);



extern "C" void sub_DllField_0009245C(Unk_sub_DllField_0009245C_Arg0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp8[4];
    s32 sp18[4];
    s32 var_r3;

    sub_DllField_000006B0(sp8, arg1, arg0->m_78->m_4);
    sub_DllField_000006B0(sp18, arg2, arg0->m_78->m_4);
    if (arg3 == 0) {
        var_r3 = 0;
    } else if (arg3 == 1) {
        var_r3 = 1;
    } else {
        var_r3 = 2;
    }
    sub_DllField_00000640(arg0->m_5c, 0, sp8, var_r3, 0);
    sub_DllField_00000640(arg0->m_5c, 1, sp18, 0, 0);
    sub_DllField_000006B8(sp18);
    sub_DllField_000006B8(sp8);
}
