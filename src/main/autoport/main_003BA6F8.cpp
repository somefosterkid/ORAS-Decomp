//! 0x003BA9F0 sub_main_003BA9F0
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_003BA9F0(undefined4 param_1,int *param_2,int param_3,uint param_4)
{
  uint uVar1;
  
  uVar1 = (param_4 & 0x7ff) >> 3;
  (**(code **)(*(u8 **)param_2 + 4))(param_2,param_3,uVar1);
  if (param_4 + uVar1 * -8 != 0) {
                    /* WARNING: Could not recover jumptable at 0x003ba74c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(u8 **)param_2 + 4))(param_2,param_3 + uVar1,1);
    return;
  }
  return;
}

