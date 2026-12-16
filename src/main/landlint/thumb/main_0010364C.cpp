//@flags: thumb
//! 0x0010364C sub_main_0010364C
#include "types.h"
#include "main/sub_main_00302EF4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_0010364C(void)
{
  sub_main_00302EF4();
  return;
}

