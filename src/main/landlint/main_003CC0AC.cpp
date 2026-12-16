//! 0x003CC0AC sub_main_003CC0AC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern u8 data_005826C0[];
extern "C" u32 sub_main_003CC0AC(u32 param_1,u16 *param_2)
{
  if (0x33 <= param_1) {
    *param_2 = 0x218;
    return 0;
  }
  *param_2 = *(u16 *)(data_005826C0 + param_1 * 0x48);
  return 1;
}

