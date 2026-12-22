//! 0x003A8504 sub_main_003A8504
#include "MathTypes.h"
//! 0x003A8504 sub_main_003A8504
extern "C" void sub_main_003A8504(Mtx34 *p) {
    Mtx34* p_c3 = p;
    f32 a = p_c3->m[0][0];
    f32 x = -p_c3->m[0][2];
    f32 y = -p_c3->m[1][2];
    f32 z = -p_c3->m[2][2];
    f32 b = p_c3->m[1][0];
    f32 c = p_c3->m[2][0];
    p_c3->m[0][2] = a; p_c3->m[1][2] = b; p_c3->m[2][2] = c;
    p_c3->m[0][0] = x; p_c3->m[1][0] = y; p_c3->m[2][0] = z;
}
