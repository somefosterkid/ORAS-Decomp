//@flags: thumb5
//! 0x00103C1A sub_main_00103C1A
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" int sub_main_00303690(int);
extern "C" u32 sub_main_00103C1A(u32 param_1,u32 param_2)
{
  int iVar1;
  
  iVar1 = sub_main_00303690(param_2);
  if (iVar1 << 0x1c < 0) {
    return param_2 | 0x20;
  }
  return param_2;
}

