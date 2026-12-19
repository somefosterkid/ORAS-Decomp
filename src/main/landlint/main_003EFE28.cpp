//! 0x003EFE28 sub_main_003EFE28
#include "types.h"
extern "C" void sub_main_00371478(int, f32 *);
extern "C" s32 sub_main_003EFE28(void) {
    f32 c[4];
    c[0] = 1.0f;
    c[1] = 1.0f;
    c[2] = 1.0f;
    c[3] = 1.0f;
    sub_main_00371478(0, c);
    return 1;
}
