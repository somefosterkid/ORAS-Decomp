//! 0x0033ACC0 sub_main_0033ACC0
#include "types.h"
#include "main/Unk_main_struct_0033ACC0.h"
#include "main/Unk_main_struct_0033ACC0_10.h"
#include "main/sub_main_0014EA9C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" void sub_main_0033ACC0(Unk_main_struct_0033ACC0 *arg0, u32 arg1) {
    Unk_main_struct_0033ACC0_10 *temp_r0;

    if (arg1 >= 2U) {
        sub_main_0014EA9C(0, 0, 0);
        return;
    }
    temp_r0 = arg0->m_10[arg1];
    if (temp_r0 != 0) {
        temp_r0->vf1();
        arg0->m_10[arg1] = 0;
    }
}
