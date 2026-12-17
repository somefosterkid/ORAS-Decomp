//@flags: fpregO2
//! 0x00419A28 sub_main_00419A28
#include "types.h"
#include "proto/sub_main_00128768.h"
#include "main/sub_main_003A67D0.h"
#include "main/Unk_sub_main_00419A28_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






extern s32 data_0058B904;
extern s32 data_0058B914;
extern s32 data_0058B924;
extern s32 data_0058B934;

//! 0x00419A28 sub_main_00419A28
extern "C" void sub_main_00419A28(Unk_sub_main_00419A28_Arg0 *arg0, s32 arg1, s16 arg2) {
    int k19 = 0x30;
    s32 var_r5;

    var_r5 = 1;
    arg0->m_ec = arg2;
    if ((sub_main_00128768() == 1) || (sub_main_00128768() == 8)) {
        var_r5 = 0;
    }
    if (arg2 != 0) {
        if (var_r5 != 0) {
            sub_main_003A67D0(arg0, (&data_0058B924)[arg1], *(s32 *)((u8 *)&data_0058B924 + k19 + (arg1 * 4)));
            return;
        }
        sub_main_003A67D0(arg0, (&data_0058B924)[arg1], (&data_0058B934)[arg1]);
        return;
    }
    if (var_r5 != 0) {
        int k4 = 0x40;
        sub_main_003A67D0(arg0, (&data_0058B904)[arg1], *(s32 *)((u8 *)&data_0058B904 + k4 + (arg1 * 4)));
        return;
    }
    sub_main_003A67D0(arg0, (&data_0058B904)[arg1], (&data_0058B914)[arg1]);
}
