//! 0x0016AE38 sub_main_0016AE38
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" bool sub_main_0016AE38(u8 *param_1)
{
  byte bVar1;
  byte bVar2;
  
  bVar2 = 0;
  if ((*(int *)(param_1 + 8) != 0) &&
     (bVar1 = *(byte *)(*(int *)(param_1 + 8) + 0x18), bVar2 = bVar1 & 1, (bVar1 & 1) != 0)) {
    bVar2 = 1;
  }
  return bVar2;
}

