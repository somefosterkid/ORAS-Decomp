//@flags: O2
//! 0x0041E51C sub_main_0041E51C
#include "types.h"
#include "main/sub_main_00354EEC.h"
#include "main/Unk_sub_main_0041E51C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "main/sub_main_0014EA9C.h"



extern s32 data_0057C648;

extern "C" void sub_main_0041E51C(Unk_sub_main_0041E51C_Arg0 *arg0, u32 arg1, s32 arg2) {
    Unk_sub_main_0041E51C_Arg0 *arg0_c = arg0;
    u8 *temp_r0;

    if (arg0_c->m_4 != 0) {
        sub_main_00354EEC(arg0_c->m_8, arg0_c->m_10, arg1, 0x5C, (&data_0057C648)[arg2], 1);
        temp_r0 = arg0_c->m_18;
        if (temp_r0 != 0) {
            temp_r0[arg1 >> 3] = temp_r0[arg1 >> 3] & ((1 << (arg1 & 7)) ^ 0xFF);
        }
        return;
    }
    sub_main_0014EA9C(0, 0, 0);
}
