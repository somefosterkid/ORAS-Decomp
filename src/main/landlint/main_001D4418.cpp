//! 0x001D4418 sub_main_001D4418
#include "types.h"
#include "main/sub_main_002C386C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_main_001D4418(void)
{
  sub_main_002C386C();
  return 0;
}

