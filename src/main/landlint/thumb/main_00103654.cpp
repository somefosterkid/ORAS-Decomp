//@flags: thumb
//! 0x00103654 sub_main_00103654
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void sub_main_0010365C(void);
extern "C" void sub_main_00103654(void)
{
  sub_main_0010365C();
  return;
}

