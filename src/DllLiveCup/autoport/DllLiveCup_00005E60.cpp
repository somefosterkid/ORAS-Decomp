//! DllLiveCup:0x00005E60 sub_DllLiveCup_00005E60
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_DllLiveCup_00005E60(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 == 1) {
    uVar2 = 2;
  }
  else {
    if (iVar1 != 3) {
      if ((iVar1 == 0xc || iVar1 == 0xf) || iVar1 == 0x12) {
        *(undefined1 *)(param_1 + 0x38) = 1;
        *(undefined1 *)(param_1 + 0x39) = 0x12;
      }
      return;
    }
    uVar2 = 0;
  }
  *(undefined4 *)(param_1 + 0x34) = uVar2;
  return;
}

