//@flags: fpreg
//! 0x004782C4 sub_main_004782C4
#include "types.h"

extern "C" s32 sub_main_0011EAF4(s32, s32, int, void *, s32, s32);
extern "C" s32 sub_main_0011FCC4(int);
extern "C" s32 sub_main_001235A8(u32 size, void* heap);

extern s32 data_005F493C[4];

extern "C" void sub_main_004782C4(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r4;

    if (arg1 == 0) {
        return;
    }
    var_r4 = 0;
    if (arg1 == 2) {
        var_r4 = 1;
    }
    var_r0 = sub_main_001235A8(0x28, arg0);
    if (var_r0 != 0) {
        temp_r1 = sub_main_0011FCC4(8);
        var_r0 = sub_main_0011EAF4(var_r0, temp_r1, 0x5A, arg0, var_r4, 5);
    }
    data_005F493C[0] = var_r0;
    var_r0_2 = sub_main_001235A8(0x28, arg0);
    if (var_r0_2 != 0) {
        temp_r1_2 = sub_main_0011FCC4(8);
        var_r0_2 = sub_main_0011EAF4(var_r0_2, temp_r1_2, 0x55, arg0, var_r4, 5);
    }
    data_005F493C[1] = var_r0_2;
    var_r0_3 = sub_main_001235A8(0x28, arg0);
    if (var_r0_3 != 0) {
        temp_r1_3 = sub_main_0011FCC4(8);
        var_r0_3 = sub_main_0011EAF4(var_r0_3, temp_r1_3, 0x57, arg0, var_r4, 5);
    }
    data_005F493C[2] = var_r0_3;
    var_r0_4 = sub_main_001235A8(0x28, arg0);
    if (var_r0_4 != 0) {
        temp_r1_4 = sub_main_0011FCC4(8);
        var_r0_4 = sub_main_0011EAF4(var_r0_4, temp_r1_4, 0x56, arg0, var_r4, 5);
    }
    data_005F493C[3] = var_r0_4;
}
