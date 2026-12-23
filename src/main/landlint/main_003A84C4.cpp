//! 0x003A84C4 sub_main_003A84C4
#include "types.h"
extern "C" void sub_main_003A84C4(f32 (*m)[4]) {
    f32 a0 = m[0][1], b0 = m[0][2];
    f32 a1 = m[1][1], b1 = m[1][2];
    f32 a2 = m[2][1], b2 = m[2][2];
    m[0][1] = b0; m[0][2] = -a0;
    m[1][1] = b1; m[1][2] = -a1;
    m[2][1] = b2; m[2][2] = -a2;
}
