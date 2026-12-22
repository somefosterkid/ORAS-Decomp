//! 0x00579704 sub_main_00579704
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" unsigned long long sub_main_00579704(u32 param_1,u32 param_2)
{
  u32 lo = ~((int)param_2 >> 0x1f);
  return ((unsigned long long)(lo ^ 0x80000000) << 32) | lo;
}

