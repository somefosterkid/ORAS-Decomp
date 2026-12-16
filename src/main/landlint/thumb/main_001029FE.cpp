//@flags: thumb
//! 0x001029FE sub_main_001029FE
#include "types.h"
#include "main/sub_main_00102FAC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_001029FE(void)
{
  sub_main_00102FAC();
  return;
}

