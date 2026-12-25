//! 0x001690C8 sub_main_001690C8
#include "types.h"
extern "C" u16 sub_main_001690C8(u16 param_1, u8 param_2, u16 param_3, u16 param_4, u16 param_5)
{
  if (param_1 == 0x124) {
    return 1;
  }
  return (u16)((param_4 + param_3 * 2 + (param_5 >> 2)) * param_2 / 100 + param_2 + 10);
}
