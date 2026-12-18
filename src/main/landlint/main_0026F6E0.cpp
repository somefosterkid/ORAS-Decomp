//! 0x0026F6E0 sub_main_0026F6E0
#include "types.h"
#include "main/sub_main_001712AC.h"
#include "main/sub_main_00171F48.h"
#include "main/sub_main_0022E4B4.h"
#include "main/sub_main_0022E988.h"
#include "main/sub_main_0029F5F8.h"
#include "main/Unk_sub_main_0026F6E0_Ret1_40.h"
#include "main/Unk_sub_main_0026F6E0_Ret1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;







extern u8 data_0066AB78[];





extern "C" void sub_main_0026F6E0(void *arg0) {
    s32 temp_r4;

    if (((Unk_sub_main_0026F6E0_Ret1 *)sub_main_001712AC(&data_0066AB78, 4, sub_main_00171F48()))->m_40->m_14 == 0x40) {
        sub_main_0029F5F8(arg0);
    }
    temp_r4 = ((Unk_sub_main_0026F6E0_Ret1 *)sub_main_001712AC(&data_0066AB78, 4, sub_main_00171F48()))->m_24;
    if (sub_main_0022E988(temp_r4) != 0) {
        sub_main_0022E4B4(temp_r4);
    }
}
