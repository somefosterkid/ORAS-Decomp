//@flags: thumb
//! 0x00102008 sub_main_00102008
#include "types.h"
#include "main/sub_main_00300C54.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_00102008(void)
{
  sub_main_00300C54();
  return;
}

