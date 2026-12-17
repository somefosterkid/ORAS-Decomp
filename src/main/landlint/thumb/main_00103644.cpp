//@flags: thumb
//! 0x00103644 sub_main_00103644
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void sub_main_0010364C(void);
extern "C" void sub_main_00103644(void)
{
  sub_main_0010364C();
  return;
}

