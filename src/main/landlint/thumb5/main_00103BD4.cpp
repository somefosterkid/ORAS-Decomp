//@flags: thumb5
//! 0x00103BD4 sub_main_00103BD4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_main_00103BD4(u32 param_1,u32 param_2)
{
  return param_2;
}

