//! 0x00186E44 sub_main_00186E44
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_main_00186E44(int param_1,int param_2,int param_3)
{
  *(u8 *)(param_1 + param_2 * 2 + param_3) = 0;
  return 1;
}

