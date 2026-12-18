//@flags: O2
//! 0x002B2DB4 sub_main_002B2DB4
#include "types.h"
#include "main/sub_main_00217A20.h"
#include "main/Unk_sub_main_002B2DB4_Arg1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00204FA4(void *a0);



//! 0x002B2DB4 sub_main_002B2DB4
extern "C" void sub_main_002B2DB4(void *arg0, Unk_sub_main_002B2DB4_Arg1 *arg1) {
    Unk_sub_main_002B2DB4_Arg1 *arg1_t74 ;
    arg1_t74 = arg1;
    if (arg1->m_65 == 0) {
        sub_main_00204FA4(arg1);
    }
    sub_main_00217A20(arg0, arg1_t74->m_60);
}
