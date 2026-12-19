//! 0x004E48FC sub_main_004E48FC
#include "types.h"
extern "C" bool sub_main_004E48FC(u8 *arg0, u32 arg1)
{
  for (u32 i = 0; i < 8; i += 2) {
    if (arg0[0xb5 + i] == arg1 || arg0[0xb6 + i] == arg1) {
      return true;
    }
  }
  return false;
}
