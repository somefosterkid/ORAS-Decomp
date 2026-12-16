//! 0x0034D964 sub_main_0034D964
#include "types.h"
#include "main/sub_main_0014EA9C.h"
#include "main/Unk_sub_main_0034D964_Arg0.h"
#include "main/Unk_sub_main_0034D964_temp_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" u8 *sub_main_004C9138(...);


extern "C" void sub_main_0034D964(Unk_sub_main_0034D964_Arg0 *arg0, s32 arg1, s32 arg2) {
    Unk_sub_main_0034D964_temp_r0 *temp_r0;

    if (arg0->m_8 != 0) {
        temp_r0 = (Unk_sub_main_0034D964_temp_r0 *)sub_main_004C9138(arg0->m_8, arg1);
        temp_r0->m_b7 = (u8) ((temp_r0->m_b7 & 0xFE) | arg2);
        return;
    }
    sub_main_0014EA9C(0, 0, 0);
}
