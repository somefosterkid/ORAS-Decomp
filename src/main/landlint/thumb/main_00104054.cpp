//@flags: thumb
//! 0x00104054 sub_main_00104054
#include "types.h"
#include "proto/sub_main_00303DA4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_00104054(void)
{
  sub_main_00303DA4();
  return;
}

