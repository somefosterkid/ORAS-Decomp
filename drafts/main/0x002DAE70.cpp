//! 0x002DAE70 sub_main_002DAE70
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_002DAE70(uint *param_1,uint *param_2,int param_3)
{
  uint uVar1;
  
  uVar1 = *param_2;
  if (param_3 != 0) {
    uVar1 = uVar1 & 0xffffff | (uint)*(byte *)((int)param_2 + 3) << 0x18;
  }
  else {
    uVar1 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
            (uint)*(byte *)((int)param_2 + 3);
  }
  *param_1 = uVar1;
  uVar1 = param_2[1];
  if (param_3 != 0) {
    uVar1 = uVar1 & 0xffffff | (uint)*(byte *)((int)param_2 + 7) << 0x18;
  }
  else {
    uVar1 = (uint)*(byte *)((int)param_2 + 7) |
            uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8;
  }
  param_1[1] = uVar1;
  return;
}

