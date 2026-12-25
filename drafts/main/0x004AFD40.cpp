//! 0x004AFD40 sub_main_004AFD40
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" bool sub_main_004AFD40(uint param_1)
{
  uint uVar1;
  bool bVar2;
  
  uVar1 = *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18);
  bVar2 = *(uint *)(param_1 + 0x24) <= uVar1;
  if (bVar2) {
    param_1 = *(uint *)(param_1 + 0x28);
  }
  return bVar2 && uVar1 <= param_1;
}

