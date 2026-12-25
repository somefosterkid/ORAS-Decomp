//! 0x0033CA4C sub_main_0033CA4C
#include "types.h"
#include "main/g6t4591_objs.h"
#include "proto/sub_main_0011F074.h"
#include "main/sub_main_00362B00.h"
#include "main/sub_main_003613D0.h"

extern "C" void sub_main_0033CA4C(Unk_main_0033CA4C *arg0, s32 arg1, u32 arg2, void *arg3, Unk_main_V3 *arg4) {
    s32 var_r4;
    const u32 *temp_r5;
    if (arg1 != 0) {
        sub_main_0011F074(0, 0, 0);
    }
    var_r4 = 0;
    temp_r5 = data_0057C214[arg1];
    do {
        sub_00361A10(arg0->m_5C, 0, temp_r5[var_r4], arg2);
        var_r4 += 1;
    } while (var_r4 < 2);
    if (arg3 != 0) {
        sub_main_00362B00(arg0->m_5C, 0, temp_r5[1], arg3);
    }
    if (arg4 != 0) {
        sub_003613D0(arg0->m_5C, 0, temp_r5[0], arg4);
    }
}
