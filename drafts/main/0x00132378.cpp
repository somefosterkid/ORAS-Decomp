//! 0x00132378 sub_main_00132378
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" uint sub_main_00132378(uint *param_1)
{
  uint *param_1_c = param_1;
  uint uVar1;
  
  uVar1 = (*param_1_c & 0xffffff | (uint)*(byte *)((int)param_1_c + 3) << 0x18) >> 8;
  if (uVar1 == 0) {
    uVar1 = param_1_c[1] & 0xffffff | (uint)*(byte *)((int)param_1_c + 7) << 0x18;
  }
  return uVar1;
}

