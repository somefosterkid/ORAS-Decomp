//! 0x0014FD24 sub_main_0014FD24
#include "types.h"

extern "C" int sub_main_00169024(int, int, int);
extern "C" int sub_main_0014FD24(u8 param_1,u16 param_2,u16 param_3,u16 param_4,u32 param_5)
{
  return sub_main_00169024((u16)((param_3 + param_2 * 2 + (param_4 >> 2)) * param_1 / 100 + 5), param_5, 2);
}
