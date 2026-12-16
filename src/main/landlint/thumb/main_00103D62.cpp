//@flags: thumb
//! 0x00103D62 sub_main_00103D62
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_main_00103D62(void)
{
  return 1;
}

