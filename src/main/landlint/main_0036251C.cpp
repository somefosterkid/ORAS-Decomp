//! 0x0036251C sub_main_0036251C
#include "types.h"
#include "main/Unk_sub_main_0036251C_temp_r0_0.h"
#include "main/Unk_sub_main_0036251C_temp_r0.h"
#include "main/Unk_sub_main_0036251C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_main_00120D7C(...);
extern "C" s32 sub_main_001EF26C(...);



extern "C" void sub_main_0036251C(Unk_sub_main_0036251C_Arg0 *arg0) {
    Unk_sub_main_0036251C_temp_r0 *temp_r0;

    if (arg0->m_2c != 0) {
        sub_main_001EF26C();
        _ZdlPv();
        arg0->m_2c = 0;
    }
    if (arg0->m_30 != 0) {
        sub_main_00120D7C();
        _ZdlPv();
        arg0->m_30 = 0;
    }
    temp_r0 = arg0->m_28;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_4(temp_r0);
        arg0->m_28 = 0;
    }
}
