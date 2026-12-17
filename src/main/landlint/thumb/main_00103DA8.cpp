//@flags: thumb
//! 0x00103DA8 sub_main_00103DA8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_main_00103DA8(void)
{
  return 1;
}

