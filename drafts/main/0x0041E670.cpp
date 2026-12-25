//@flags: fpreg
//! 0x0041E670 sub_main_0041E670
#include "types.h"
extern "C" void sub_main_00354B68(void *, u32, u32, u32, u32);
extern "C" void sub_main_00354D34(void *, void *, void *, u32, void *, int, u32);
extern "C" void sub_main_00354DCC(void *, void *, void *, u32, u32, int, u32);
extern "C" const int data_0057C648[];
extern "C" void sub_main_0041E670(void **obj, u32 n, int kind, u32 a, u32 b, u32 c)
{
    
    if (obj[5] == 0) {
        sub_main_00354DCC(obj[2], obj[3], obj[4], n, 0x5c, data_0057C648[kind], 1);
    } else {
        sub_main_00354D34(obj[2], obj[3], obj[4], n, obj[5], data_0057C648[kind], 1);
    }
    sub_main_00354B68(obj[2], n, a, b, c);
    u8 *bits = static_cast<u8 *>(obj[6]);
    if (bits != 0) {
        bits[n >> 3] |= 1 << (n & 7);
    }
}
