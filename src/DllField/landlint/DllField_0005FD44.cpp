//! DllField:0x0005FD44 sub_DllField_0005FD44
#include "types.h"
#include "DllField/sub_DllField_00001048.h"
#include "DllField/Unk_sub_DllField_0005FD44_Arg1.h"
#include "DllField/Unk_sub_DllField_0005FD44_temp_r4.h"
#include "DllField/Unk_sub_DllField_0005FD44_Ret1_C_48.h"
#include "DllField/Unk_sub_DllField_0005FD44_Ret1_C.h"
#include "DllField/Unk_sub_DllField_0005FD44_Ret1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_00000420(...);
extern "C" s32 sub_DllField_00003320(...);



extern "C" s32 sub_DllField_0005FD44(s32 arg0, Unk_sub_DllField_0005FD44_Arg1 *arg1) {
    u16 temp_r5;
    u16 temp_r6;
    Unk_sub_DllField_0005FD44_temp_r4 *temp_r4;

    temp_r6 = (u16) arg1->m_4;
    temp_r5 = (u16) arg1->m_8;
    temp_r4 = ((Unk_sub_DllField_0005FD44_Ret1 *)sub_DllField_00001048())->m_c->m_48->m_1a0;
    if (temp_r4 == 0) {
        sub_DllField_00000420(0, 0, 0);
    }
    sub_DllField_00003320(temp_r4->m_2c, temp_r6, temp_r5);
    return 0;
}
