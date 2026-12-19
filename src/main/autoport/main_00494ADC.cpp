//! 0x00494CE0 sub_main_00494CE0
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00494CE0(int *param_1,undefined4 param_2)
{
  int iVar1;
  
  iVar1 = (**(code **)(*(u8 **)param_1 + 0x10))(param_1);
  if (iVar1 == 0) {
    return;
  }
  iVar1 = (**(code **)(*(u8 **)param_1 + 0x14))(param_1);
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*(u8 **)param_1 + 0x18))(param_1,param_2);
    if (iVar1 != 0) {
      return;
    }
    (**(code **)(*(u8 **)param_1 + 0x48))(param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x00494b5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(u8 **)param_1 + 0x44))(param_1,0,param_2);
  return;
}

