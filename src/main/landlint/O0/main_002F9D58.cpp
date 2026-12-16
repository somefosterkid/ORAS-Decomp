//@flags: O0
//! 0x002F9D58 sub_main_002F9D58
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" u32 * sub_main_002F9D64(void);
extern "C" void sub_main_002F9D58(void)
{
  sub_main_002F9D64();
  return;
}

