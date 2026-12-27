//~ 0x00365CD0 sub_main_00365CD0
#include "types.h"

extern "C" u32 *sub_main_00365CD0(u32 *param_1)
{
  u32 uVar1;

  *param_1 = 0;
  uVar1 = 0;
  param_1[1] = 0;
  do {
    param_1[uVar1] = 0;
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 2);
  return param_1;
}
