//@flags: thumb5
//! 0x00103D02 sub_main_00103D02
#include "types.h"
#include "main/sub_main_003036A8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_main_00103D02(u32 param_1, u32 param_2, u32 param_3)
{
  int iVar1;
  
  iVar1 = sub_main_003036A8(param_2);
  if (iVar1 != 0) {
    return param_2 & 0xff;
  }
  return param_3;
}

