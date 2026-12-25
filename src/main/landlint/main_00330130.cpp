//! 0x00330130 sub_main_00330130
#include "types.h"
#include "main/sub_main_00180360.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void *sub_main_00330130(void *param_1)
{
  sub_main_00180360(param_1);
  return param_1;
}

