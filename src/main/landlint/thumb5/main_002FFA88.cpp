//@flags: thumb5
//! 0x002FFA88 sub_main_002FFA88
#include "types.h"
#include "main/sub_main_00300BDC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void data_002FFA59(void *);
extern "C" void ** sub_main_002FFA88(void **param_1)
{
  sub_main_00300BDC(*param_1,data_002FFA59);
  return param_1;
}

