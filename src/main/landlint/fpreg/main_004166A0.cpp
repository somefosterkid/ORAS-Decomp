//@flags: fpreg
//! 0x004166A0 sub_main_004166A0
#include "types.h"
#include "main/sub_main_00411090.h"
#include "main/sub_main_004110E4.h"

extern "C" s32 sub_main_0040B6DC(s32, int);
extern "C" s32 sub_main_0040BBE4(s32, int);

extern s32 data_0062ACA8;
extern s32 data_0062F84C;

extern "C" void sub_main_004166A0(void) {
    s32 temp_r4;

    sub_main_00411090(data_0062ACA8);
    temp_r4 = data_0062F84C;
    if ((sub_main_0040B6DC(temp_r4, 1) == 0) || (sub_main_0040BBE4(temp_r4, 1) == 0)) {
        sub_main_004110E4(data_0062ACA8, 2, 6);
    }
}
