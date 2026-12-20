//@flags: fpregO2
//! 0x003FEE80 sub_main_003FEE80
#include "types.h"
#include "main/Unk_sub_main_003FEE80_temp_r0.h"
#include "main/Unk_sub_main_003FEE80_Arg0_34.h"
#include "main/Unk_sub_main_003FEE80_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "Unk_MainState.h"

extern "C" void sub_main_003FEE80(Unk_sub_main_003FEE80_Arg0 *arg0, s16 arg1, s16 arg2, s16 arg3, s32 arg4) {
    Unk_sub_main_003FEE80_temp_r0 *temp_r0;
  s32 arg4_l = arg4;

    if (arg0->m_34 == 0) {
        sub_00126174(0, 0, 0);
    }
    temp_r0 = arg0->m_34->m_90;
    temp_r0->m_74 = arg1;
    temp_r0->m_76 = arg2;
    temp_r0->m_78 = arg3;
    temp_r0->m_7a = (s16) arg4_l;
}
