//! DllField:0x00037AC4 sub_DllField_00037AC4
#include "types.h"

extern "C" u32 *sub_DllField_00001DF8(u8 *a0);

extern "C" void sub_DllField_00037AC4(u8 *param_1)
{
    u32 *p = sub_DllField_00001DF8(param_1 + 0x10);
    p[-2] = 0xffffffff;
    p[-3] = 8;
    p[-4] = 0xffff;
    p[-1] = 0xffffffff;
    p[89] = 0;
}
