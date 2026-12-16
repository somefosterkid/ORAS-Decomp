//! 0x004B9358 sub_main_004B9358
#include "types.h"
#include "main/sub_main_00303370.h"
#include "main/sub_main_004B7A6C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" u32 sub_main_004B9358(u32 param_1, u32 param_2)
{
  u32 param_2_c = param_2;
  u32 uVar1;
  u32 uVar2;
  
  uVar1 = sub_main_004B7A6C(param_1, param_2);
  uVar2 = sub_main_00303370(param_2_c);
  return uVar2 & uVar1;
}

