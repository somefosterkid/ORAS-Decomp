//@flags: thumb5
//! 0x00100B2C sub_main_00100B2C
#include "types.h"
#include "main/sub_main_00100AD4.h"
#include "main/sub_main_002FFB5E.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" void sub_main_00100B2C(u32 param_1, u32 param_2, u32 *param_3)
{
  u32 uVar1;
  
  uVar1 = sub_main_002FFB5E(*param_3,param_1);
  sub_main_00100AD4(param_1,param_2,uVar1,0);
  return;
}

