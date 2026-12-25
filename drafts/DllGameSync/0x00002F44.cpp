//! DllGameSync:0x00002F44 sub_DllGameSync_00002F44
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_DllGameSync_00002F44(u8 *param_1)
{
  undefined4 uVar1;
  uint uVar2;
  
  if (*(char *)(param_1 + 0xbc) == '\x02') {
    uVar2 = (uint)*(ushort *)(*(int *)(param_1 + 0xdc) + 0x1a4);
    if (((uint)*(ushort *)(param_1 + 0x126) == -((int)(uVar2 << 0x1d) >> 0x1f)) &&
       ((uint)*(ushort *)(param_1 + 0x128) == -((int)(uVar2 << 0x1c) >> 0x1f))) {
      uVar1 = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0xc4) = 6;
      *(undefined1 *)(param_1 + 200) = 1;
      *(undefined4 *)(param_1 + 0x13c) = 0;
      uVar1 = 0x15;
    }
  }
  else {
    uVar1 = 3;
  }
  return uVar1;
}

