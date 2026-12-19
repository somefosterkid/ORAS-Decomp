//! DllPssAssistPower:0x000020B0 sub_DllPssAssistPower_000020B0
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_DllPssAssistPower_000020B0(uint param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x94);
  if (piVar1 != (int *)0x0) {
    param_1 = (uint)*(byte *)(param_1 + 0xad);
  }
  if (piVar1 != (int *)0x0 && param_1 != 1) {
    if (param_2 == 0x32) {
      (**(code **)(*(u8 **)piVar1 + 0xc))(piVar1,0);
      return 0;
    }
    if (param_2 == 0x45) {
      (**(code **)(*(u8 **)piVar1 + 0xc))(piVar1,1);
      return 0;
    }
    if (param_2 == 0x4f) {
      (**(code **)(*(u8 **)piVar1 + 0xc))(piVar1,2);
      return 0;
    }
  }
  return 1;
}

