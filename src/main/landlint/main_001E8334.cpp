//! 0x001E8334 sub_main_001E8334
#include "types.h"
#include "gdata/main.h"

extern "C" u32 sub_main_001E8334(u32 value)
{
  u32 i;

  if (value < 5) {
    i = 0;
    do {
      if (data_0058870C[i] == value) {
        return i;
      }
      if (data_0058870C[i + 1] == value) {
        return i + 1;
      }
      i = i + 2;
    } while ((int)i < 0x18);
  }
  return 0;
}
