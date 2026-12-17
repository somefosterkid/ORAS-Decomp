//@flags: thumb
//! 0x00105FEA sub_main_00105FEA
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_00105FEA(int *param_1,int param_2)
{
  *param_1 = *param_1 + param_2;
  return;
}

