//! 0x00443098 sub_main_00443098
#include "types.h"
extern "C" u32 sub_main_00443098(u32 param_1)
{
  u32 v = param_1 / 100;
  if (v == 0 || v > 200) {
    v = 1;
  }
  return v;
}
