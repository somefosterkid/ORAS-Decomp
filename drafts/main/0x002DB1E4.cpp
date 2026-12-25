//! 0x002DB1E4 sub_main_002DB1E4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }

extern "C" undefined8 sub_main_002DB1E4(s32 unused1, s32 unused, uint *param_1, uint param_2)
{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  
  lVar1 = (ulonglong)*param_1 * (ulonglong)param_1[2];
  uVar3 = (uint)lVar1;
  uVar2 = param_1[2] * param_1[1] + param_1[3] * *param_1 + (int)((ulonglong)lVar1 >> 0x20) +
          param_1[5] + (uint)CARRY4(uVar3,param_1[4]);
  param_1[1] = uVar2;
  *param_1 = uVar3 + param_1[4];
  lVar1 = (ulonglong)uVar2 << 0x20;
  if (param_2 != 0) {
    lVar1 = (ulonglong)param_2 * (ulonglong)uVar2;
  }
  return ((ulonglong)((int)lVar1) << 32 | (ulonglong)(u32)((int)((ulonglong)lVar1 >> 0x20)));
}

