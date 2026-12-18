//@flags: thumb5Os
//! 0x00103E10 sub_main_00103E10
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_main_00103E10(u32 param_1,u32 param_2,int param_3,int param_4,u32 param_5)
{
  u32 uVar1;
  
  uVar1 = param_4 - param_3;
  if (param_5 <= (u32)(param_4 - param_3)) {
    uVar1 = param_5;
  }
  return uVar1;
}

