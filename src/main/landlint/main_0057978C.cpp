//! 0x0057978C sub_main_0057978C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" unsigned long long sub_main_0057978C(u32 param_1)
{
  u32 lo = ~((int)param_1 >> 0x1f);
  return ((unsigned long long)(lo ^ 0x80000000) << 32) | lo;
}

