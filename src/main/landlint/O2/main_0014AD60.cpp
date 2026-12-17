//@flags: O2
//! 0x0014AD60 sub_main_0014AD60
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_0014AD60(u32 *param_1)
{
  ((u32 * *)param_1)[1] = param_1 + 1;
  *param_1 = 0;
  ((u32 * *)param_1)[2] = param_1 + 1;
  param_1[3] = 1;
  return;
}

