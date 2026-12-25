//! 0x00290ADC sub_main_00290ADC
#include "types.h"
extern "C" void sub_main_0027E110(u8 *obj, int a, int b, int c, int *d);
extern "C" void sub_main_00290ADC(u8 *obj, int a, int b, int c, int d)
{
    sub_main_0027E110(obj + 0x18, a, b, c, &d);
}
