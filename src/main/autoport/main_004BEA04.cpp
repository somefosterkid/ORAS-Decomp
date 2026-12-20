//! 0x004BEC08 sub_main_004BEC08
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_004C058C(...);
extern "C" void sub_main_004BEC08(u8 *param_1,undefined4 param_2)
{
  uint uVar1;
  int *piVar2;
  undefined8 uVar3;
  
  uVar3 = sub_main_004C058C(*(undefined4 *)(param_1 + 4));
  uVar1 = (uint)((ulonglong)uVar3 >> 0x20);
  piVar2 = *(int **)(param_1 + 8);
  if (piVar2 != (int *)0x0) {
    uVar1 = (uint)*(byte *)(piVar2 + 1);
  }
  if (piVar2 == (int *)0x0 || uVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x004bea44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(u8 **)piVar2 + 0x50))(piVar2,param_2,(int)uVar3);
  return;
}

