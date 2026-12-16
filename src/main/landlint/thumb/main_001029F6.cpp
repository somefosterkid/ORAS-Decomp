//@flags: thumb
//! 0x001029F6 sub_main_001029F6
#include "types.h"
#include "main/sub_main_00102F30.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_001029F6(void)
{
  sub_main_00102F30();
  return;
}

