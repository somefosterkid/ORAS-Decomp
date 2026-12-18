//@flags: thumb5
//! 0x00103C8E sub_main_00103C8E
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" u32 sub_main_00303690(int);
extern "C" bool sub_main_00103C8E(u32 param_1,u32 param_2,u32 param_3)
{
  u32 uVar1;
  
  uVar1 = sub_main_00303690(param_3);
  return (uVar1 & param_2) != 0;
}

