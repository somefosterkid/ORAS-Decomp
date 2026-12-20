//@flags: fpregO2
//! 0x004195F4 sub_main_004195F4
#include "types.h"
extern "C" u32 sub_main_0036130C(u8 *);
extern "C" void sub_main_0041965C(u8 *, u32, u32, u32);
//! 0x004195F4 sub_main_004195F4
extern "C" void sub_main_004195F4(u8 *a, u8 *b, u32 c) {
    u8 *a_c = a;
    sub_main_0041965C(a_c, sub_main_0036130C(b), 0, c);
}
