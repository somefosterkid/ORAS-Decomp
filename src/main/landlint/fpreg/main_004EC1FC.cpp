//@flags: fpreg
//! 0x004EC1FC sub_main_004EC1FC
#include "types.h"
#include "main/Unk_main_struct_00402734_A1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "proto/sub_main_0011F074.h"
extern "C" s32 sub_main_004EB490(u8 *, u16);
extern "C" s32 sub_main_004EC59C(s32, s32, s32);



extern "C" u16 sub_main_004EC1FC(Unk_main_struct_00402734_A1 *arg0, s32 arg1, s32 arg2) {
    int var_r4;
    u16 var_r5;

    var_r5 = 0;
    if (arg0->m_4 != 0x2F120F17) {
        sub_main_0011F074(0, 0, 0);
    }
    var_r4 = 1;
    do {
        if ((sub_main_004EB490((u8 *)arg0, var_r4) != 0) && (sub_main_004EC59C(arg1, var_r4, arg2) != 0)) {
            var_r5 += 1;
        }
        var_r4 += 1;
    } while ((s32) var_r4 <= 0x2D1);
    return var_r5;
}
