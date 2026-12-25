//! 0x00258558 sub_main_00258558
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_00258558(u8 *param_1,u8 *param_2)
{
  u16 sVar1;
  ushort sVar2;
  undefined4 uVar3;
  bool bVar4;
  
  sVar1 = *(ushort *)(param_2 + 0x98);
  sVar2 = *(ushort *)(param_1 + 0x32);
  bVar4 = sVar1 != sVar2;
  if (bVar4) {
    sVar2 = *(ushort *)(param_1 + 0x34);
  }
  if ((bVar4 && sVar1 != sVar2) && (sVar1 != *(ushort *)(param_1 + 0x36))) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}

