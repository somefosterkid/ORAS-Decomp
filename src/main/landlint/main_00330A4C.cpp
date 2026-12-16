//! 0x00330A4C sub_main_00330A4C
#include "types.h"
#include "main/Unk_sub_main_00330A4C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_0012403C(...);
extern "C" s32 sub_main_00146078(...);
extern "C" s32 sub_main_0032AF70(...);
extern "C" s32 sub_main_0033147C(...);




extern "C" void sub_main_00330A4C(Unk_sub_main_00330A4C_Arg0 *arg0) {
    s32 temp_r0;

    if (arg0->m_190 != 0) {
        temp_r0 = arg0->m_120;
        if (temp_r0 & ~1) {
            if (temp_r0 & 1) {
                sub_main_00146078();
            }
            sub_main_0012403C(arg0->m_120 & ~1);
            arg0->m_120 = 0;
        }
        sub_main_0033147C(&arg0->m_13c);
        arg0->m_190 = 0U;
    }
    sub_main_0032AF70(arg0);
}
