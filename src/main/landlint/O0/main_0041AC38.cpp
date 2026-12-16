//@flags: O0
//! 0x0041AC38 sub_main_0041AC38
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" u32 * sub_main_0052B308(void);
extern "C" void sub_main_0041AC38(void)
{
  sub_main_0052B308();
  return;
}

