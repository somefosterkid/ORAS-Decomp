//! DllField:0x0004223C sub_DllField_0004223C
#include "types.h"
#include "DllField/sub_DllField_00000330.h"
#include "DllField/Unk_sub_DllField_0004223C_temp_r0.h"
#include "DllField/Unk_sub_DllField_0004223C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_00002038(...);
extern "C" u8 *sub_DllField_00081040(...);



extern "C" void sub_DllField_0004223C(Unk_sub_DllField_0004223C_Arg0 *arg0, u32 arg1) {
    Unk_sub_DllField_0004223C_temp_r0 *temp_r0;

    if (arg1 < 0xFFFFU) {
        temp_r0 = (Unk_sub_DllField_0004223C_temp_r0 *)sub_DllField_00081040(arg0, arg1);
        if (temp_r0 != 0) {
            if (temp_r0->m_5 != 0) {
                sub_DllField_00002038(arg0->m_3c, arg1);
                return;
            }
            sub_DllField_00002038(arg0->m_38, arg1);
            return;
        }
        return;
    }
    sub_DllField_00000330(0, 0, 0);
}
