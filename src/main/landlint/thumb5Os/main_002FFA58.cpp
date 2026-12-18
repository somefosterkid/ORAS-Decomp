//@flags: thumb5Os
//! 0x002FFA58 sub_main_002FFA58
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" int sub_main_00300BE8(void);
extern "C" u32 sub_main_002FFA58(u32 param_1)
{
  sub_main_00300BE8();
  return param_1;
}

