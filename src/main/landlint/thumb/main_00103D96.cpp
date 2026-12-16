//@flags: thumb
//! 0x00103D96 sub_main_00103D96
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_main_00103D96(u32 param_1,u32 param_2,u32 param_3,u32 param_4, u32 *param_5)
{
  *param_5 = param_3;
  return 3;
}

