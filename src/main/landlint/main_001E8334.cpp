//! 0x001E8334 sub_main_001E8334
#include "types.h"
#include "gdata/main.h"

extern "C" u32 sub_main_001E8334(u32 param_1,u32 param_2,u32 param_3)
{
  u32 uVar1;

  if (param_1 < 5) {
    uVar1 = 0;
    do {
      if (data_0058870C[uVar1] == param_1) {
        return uVar1;
      }
      if (data_0058870C[uVar1 + 1] == param_1) {
        return uVar1 + 1;
      }
      uVar1 = uVar1 + 2;
    } while ((int)uVar1 < 0x18);
  }
  return 0;
}
