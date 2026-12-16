//! DllField:0x000E203C sub_DllField_000E203C
#include "types.h"
#include "DllField/sub_DllField_00003308.h"
#include "DllField/Unk_sub_DllField_000E203C_Arg1_0_8B4_4.h"
#include "DllField/Unk_sub_DllField_000E203C_Arg1_0_8B4.h"
#include "DllField/Unk_sub_DllField_000E203C_Arg1_0.h"
#include "DllField/Unk_sub_DllField_000E203C_arg1_sC.h"
#include "DllField/Unk_sub_DllField_000E203C_Arg1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s16 sub_DllField_00000BF8(s32 a0);



extern "C" void sub_DllField_000E203C(s32 arg0, Unk_sub_DllField_000E203C_Arg1 *arg1) {
    s16 var_r0;

    Unk_sub_DllField_000E203C_arg1_sC *arg1_sC = &arg1->m_c;
    var_r0 = sub_DllField_00003308((arg1->m_0->m_8b4->m_4->m_0 + 132096));
    if (var_r0 != 0) {
        var_r0 = sub_DllField_00000BF8(0xB4);
    }
    arg1_sC->m_0 = var_r0;
}
