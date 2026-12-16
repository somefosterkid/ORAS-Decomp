//! DllField:0x0005F148 sub_DllField_0005F148
#include "types.h"
#include "DllField/sub_DllField_00001048.h"
#include "DllField/Unk_sub_DllField_0005F148_Arg1.h"
#include "DllField/Unk_sub_DllField_0005F148_Ret1_C_1C.h"
#include "DllField/Unk_sub_DllField_0005F148_Ret1_C.h"
#include "DllField/Unk_sub_DllField_0005F148_Ret1.h"
#include "DllField/Unk_sub_DllField_0005F148_Ret2.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_00003270(...);
extern "C" u8 *sub_DllField_00088E74(...);



extern "C" s32 sub_DllField_0005F148(s32 arg0, Unk_sub_DllField_0005F148_Arg1 *arg1) {
    s32 temp_r5;
    u16 temp_r4;
    u16 temp_r6;

    temp_r6 = (u16) arg1->m_4;
    temp_r4 = (u16) arg1->m_8;
    temp_r5 = ((Unk_sub_DllField_0005F148_Ret1 *)sub_DllField_00001048())->m_c->m_1c->m_0 + 0x19C00 + 0x1DC;
    sub_DllField_00003270(temp_r5, temp_r6, temp_r4, ((Unk_sub_DllField_0005F148_Ret2 *)sub_DllField_00088E74(temp_r4))->m_5);
    return 0;
}
