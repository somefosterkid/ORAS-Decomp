//! 0x00150010 sub_main_00150010
#include "types.h"
typedef u32 undefined4;
extern "C" u32 sub_main_00169100(undefined4 param_1, u32 param_2);
extern "C" u8 sub_main_00150010(undefined4 param_1, u8 param_2)
{
  if (param_2 > 3) {
    param_2 = 3;
  }
  u8 v = sub_main_00169100(param_1, 5);
  return (u8)(v + (u32)(v * param_2 * 20) / 100);
}
