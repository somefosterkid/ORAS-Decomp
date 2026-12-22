//@flags: fpregO2
//! 0x00419620 sub_main_00419620
// twin of 0x004195F4 sub_main_004195F4 (tools/g6/twinxfer.py, distance 4)
#include "types.h"
extern "C" u32 sub_main_0036130C(u8 *);
extern "C" void sub_main_0041965C(u8 *, u32, u32, u32);
extern "C" void sub_main_00419620(u8 *a, u8 *b, u32 c, u32 d) {
    u8 *a_c = a;
    sub_main_0041965C(a_c, sub_main_0036130C(b), c, d);
}