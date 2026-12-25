//! 0x0014FDF4 sub_main_0014FDF4
#include "types.h"
#include "main/sub_main_0014FDF4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" int sub_main_00169024(int, int, int);
extern "C" s32 sub_main_0014FDF4(u8 param_1,u16 param_2,u16 param_3,u16 param_4,u32 param_5)
{
  return sub_main_00169024((u16)((param_3 + param_2 * 2 + (param_4 >> 2)) * param_1 / 100 + 5), param_5, 3);
}
