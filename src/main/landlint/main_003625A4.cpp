//! 0x003625A4 sub_main_003625A4
#include "types.h"
#include "main/Unk_main_struct_0033D7D8.h"
#include "main/Unk_main_struct_003625A4.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" void *sub_main_00111B94(void *, s16 *, s32, s32);
#include "proto/sub_main_001235A8.h"


extern "C" void sub_main_003625A4(Unk_main_struct_003625A4 *arg0, Unk_main_struct_0033D7D8 *arg1, s16 arg2, s16 arg3) {
    s16 sp0[2];
    void *var_r0;

    sp0[0] = arg2;
    sp0[1] = arg3;
    var_r0 = sub_main_001235A8(4, arg1->m_4);
    if (var_r0 != 0) {
        var_r0 = sub_main_00111B94(var_r0, &sp0[0], arg1->m_c, arg1->m_10);
    }
    arg0->m_8 = var_r0;
}
