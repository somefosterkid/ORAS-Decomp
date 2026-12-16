//! DllField:0x00070584 sub_DllField_00070584
#include "types.h"
#include "DllField/Unk_sub_DllField_00070584_Arg0_18.h"
#include "DllField/Unk_sub_DllField_00070584_temp_r0_0.h"
#include "DllField/Unk_sub_DllField_00070584_temp_r0.h"
#include "DllField/Unk_sub_DllField_00070584_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_000005C8(...);
extern "C" s32 sub_DllField_00003A88(...);
extern "C" s32 sub_DllField_00003AF0(...);
extern "C" s32 sub_DllField_00003D88(...);
extern "C" s32 sub_DllField_00003D90(...);
extern "C" s32 sub_DllField_00003D98(...);
extern "C" s32 sub_DllField_00003DA0(...);
extern "C" s32 sub_DllField_00003DA8(...);
extern "C" s32 sub_DllField_00003DB0(...);
extern "C" s32 sub_DllField_00003DB8(...);
extern "C" s32 sub_DllField_00070FB4(...);
extern "C" s32 sub_DllField_00071008(...);












extern "C" void sub_DllField_00070584(Unk_sub_DllField_00070584_Arg0 *arg0, s32 arg1) {
    s32 temp_r6;
    Unk_sub_DllField_00070584_temp_r0 *temp_r0;

    temp_r6 = sub_DllField_000005C8(arg0->m_18->m_38);
    if (arg0->m_48 != 0) {
        sub_DllField_00003D88();
        temp_r0 = arg0->m_48;
        if (temp_r0 != 0) {
            temp_r0->m_0->m_8(temp_r0);
            arg0->m_48 = 0;
        }
    }
    sub_DllField_00003A88(arg0->m_24, 1);
    sub_DllField_00003D90();
    sub_DllField_00071008(arg0->m_5C, 0);
    sub_DllField_00070FB4(arg0->m_5C);
    sub_DllField_00003D98(arg0->m_18->m_24, arg1);
    sub_DllField_00003DA0(temp_r6, arg0->m_18->m_1C);
    sub_DllField_00003DA8(arg0->m_24, 1, 5);
    sub_DllField_00003AF0(arg0->m_24, 1);
    if (arg1 != 0) {
        sub_DllField_00003DB0(arg0->m_24);
    }
    sub_DllField_00003DB8(arg0->m_4C);
}
