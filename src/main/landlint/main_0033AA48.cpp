//! 0x0033AA48 sub_main_0033AA48
#include "types.h"
#include "proto/sub_main_00391D9C.h"
#include "main/Unk_main_struct_0033AA48.h"
#include "main/Unk_sub_main_0033AA48_temp_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" void sub_main_0033AA48(Unk_main_struct_0033AA48 *arg0, s32 arg1) {
    Unk_sub_main_0033AA48_temp_r0 *temp_r0;
    sub_main_00391D9C(arg0->m_18, arg0->m_8[arg1]);
    temp_r0 = arg0->m_8[arg1];
    if (temp_r0 != 0) {
        temp_r0->m_0->m_4(temp_r0);
        arg0->m_8[arg1] = 0;
    }
}
