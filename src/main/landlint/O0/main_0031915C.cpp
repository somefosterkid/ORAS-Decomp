//@flags: O0
//! 0x0031915C sub_main_0031915C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" u32 * sub_main_00319168(void);
extern "C" void sub_main_0031915C(void)
{
  sub_main_00319168();
  return;
}

