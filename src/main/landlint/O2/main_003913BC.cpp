//@flags: O2
//! 0x003913BC sub_main_003913BC
#include "types.h"
#include "proto/sub_main_0012BB30.h"
#include "main/sub_main_003A8064.h"
#include "main/Unk_sub_main_003913BC_temp_r5_0.h"
#include "main/Unk_sub_main_003913BC_temp_r5.h"
#include "main/Unk_sub_main_003913BC_Arg1.h"
#include "main/Unk_sub_main_003913BC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






//! 0x003913BC sub_main_003913BC
extern "C" void sub_main_003913BC(Unk_sub_main_003913BC_Arg0 *arg0, Unk_sub_main_003913BC_Arg1 *arg1) {
    s32 var_r0;
    Unk_sub_main_003913BC_temp_r5 *temp_r5;

    temp_r5 = arg1->m_0;
    int k62 = 8;
    var_r0 = sub_main_0012BB30(temp_r5, k62, temp_r5->m_0->m_1c((u8 **)temp_r5), 1);
    if (var_r0 != 0) {
        var_r0 = sub_main_003A8064(var_r0, arg1->m_0, arg1->m_4);
    }
    arg0->m_c = var_r0;
}
