//! 0x004FF5DC sub_main_004FF5DC
#include "types.h"
#include "main/sub_main_00303F80.h"

extern s32 data_0061E440;
extern s32 sub_main_00100000;
extern s32 sub_main_001FC3FC;

extern "C" void sub_main_004FF5DC(void) {
    data_0061E440 = 0;
    { u8 *base = (u8 *)&data_0061E440; sub_main_00303F80(base, &sub_main_001FC3FC, &sub_main_00100000); }
}
