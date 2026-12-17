//! 0x001D2968 sub_main_001D2968
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern u8 data_005F6754[];
extern "C" void sub_main_001D2968(u32 param_1)
{
  *(u32 *)(data_005F6754 + 0x10) = param_1;
  return;
}

