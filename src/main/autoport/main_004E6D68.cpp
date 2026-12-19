//! 0x004E6F6C sub_main_004E6F6C
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_004E6F6C(u8 *param_1)

{
  undefined4 uVar1;
  u8 *iVar2;
  u8 *iVar3;
  
  iVar2 = *(u8 **)(param_1 + 0x2c);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = *(u8 **)(iVar2 + 8);
  }
  if ((iVar2 != 0 && iVar3 != 0) && (*(int *)(iVar3 + 0xc) == *(int *)(param_1 + 0x20))) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

