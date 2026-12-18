//@flags: thumb5
//! 0x00103BC0 sub_main_00103BC0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_main_00103BC0(u32 param_1,u32 param_2)
{
  return param_2;
}

