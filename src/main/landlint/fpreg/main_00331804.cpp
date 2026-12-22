//@flags: fpreg
//! 0x00331804 sub_main_00331804
#include "types.h"
#include "main/sub_main_002C3184.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_00331804(u32 param_1, u32 param_2, u32 param_3, u8 *param_4)
{
  u32 uVar1;
  u16 auStack_3c[14];
  
  uVar1 = 0;
  while (uVar1 < param_3) {
      sub_main_002C3184(param_4,auStack_3c,param_2,param_1,0xe);
      uVar1 = uVar1 + 0xe;
      param_4 = param_4 + 8;
  }
  return;
}

