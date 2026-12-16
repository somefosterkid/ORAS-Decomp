//! DllField:0x000AF218 sub_DllField_000AF218
#include "types.h"
#include "DllField/Unk_sub_DllField_000AF218_Arg0.h"
#include "DllField/Unk_sub_DllField_000AF218_Ret1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" u8 *sub_DllField_00001300(...);
extern "C" s32 sub_DllField_00002C88(...);
extern "C" u16 *sub_DllField_00003A68(...);
extern "C" s32 sub_DllField_00073D84(...);
extern "C" s32 sub_DllField_0007412C(...);





extern "C" s32 sub_DllField_000AF218(Unk_sub_DllField_000AF218_Arg0 *arg0, s32 arg1, s32 arg2) {
    s32 var_r3;
    s32 var_r6;

    if (((Unk_sub_DllField_000AF218_Ret1 *)sub_DllField_00001300(arg0->m_98, 0x54))->m_b7 & 1) {
        var_r6 = 1;
    } else {
        var_r6 = 0;
    }
    if (arg1 != 0) {
        var_r3 = 1;
    } else {
        var_r3 = 0;
    }
    sub_DllField_0007412C(arg0, 0, 0x54, var_r3);
    if ((arg1 == 1) && (arg2 != 0)) {
        sub_DllField_00002C88(arg0->m_d0, 0, *sub_DllField_00003A68(arg0->m_110));
        sub_DllField_00073D84(arg0, 0, 0x2D, 0x12, 0x80);
    }
    if ((var_r6 == 0) && (arg1 == 1)) {
        return 0;
    }
    return 1;
}
