//! DllField:0x0005F5C8 sub_DllField_0005F5C8
#include "types.h"
#include "DllField/sub_DllField_00001048.h"
#include "DllField/Unk_sub_DllField_0005F5C8_Arg1.h"
#include "DllField/Unk_sub_DllField_0005F5C8_Ret1_C_1C.h"
#include "DllField/Unk_sub_DllField_0005F5C8_Ret1_C.h"
#include "DllField/Unk_sub_DllField_0005F5C8_Ret1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_000032A0(...);


extern "C" s32 sub_DllField_0005F5C8(s32 arg0, Unk_sub_DllField_0005F5C8_Arg1 *arg1) {
    u16 temp_r4;
    u16 temp_r5;

    temp_r5 = (u16) arg1->m_4;
    temp_r4 = (u16) arg1->m_8;
    sub_DllField_000032A0(((Unk_sub_DllField_0005F5C8_Ret1 *)sub_DllField_00001048())->m_c->m_1c->m_0 + 0x1BC00 + 0x2B4, temp_r5, temp_r4);
    return 0;
}
