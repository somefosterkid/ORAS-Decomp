//@flags: O0
//! 0x00308614 sub_main_00308614
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" u32 * sub_main_00308620(void);
extern "C" void sub_main_00308614(void)
{
  sub_main_00308620();
  return;
}

