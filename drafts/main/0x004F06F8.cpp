//! 0x004F06F8 sub_main_004F06F8
#include "types.h"
extern "C" void sub_main_0027E110(u8 *obj, int a, int b, int c, int *d);
extern "C" void sub_main_004F06F8(u8 *obj, int a, int b, int c, int d)
{
    sub_main_0027E110(obj + 8, a, b, c, &d);
}
