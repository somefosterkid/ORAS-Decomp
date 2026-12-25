//! 0x002FF438 sub_main_002FF438
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }

extern "C" undefined8 sub_main_002FF438(s32 unused1, s32 unused, uint param_1, uint param_2)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = param_1 >> 2 | param_2 << 0x1e;
  uVar2 = param_2 - ((param_2 >> 2) + (uint)(param_1 < uVar3));
  uVar1 = param_1 - uVar3;
  uVar4 = uVar1 >> 4 | uVar2 * 0x10000000;
  uVar3 = uVar1 + uVar4;
  uVar2 = uVar2 + (uVar2 >> 4) + (uint)(u32)(((u64)(u32)(uVar1) + (u32)(uVar4)) >> 32);
  uVar4 = uVar3 >> 8 | uVar2 * 0x1000000;
  uVar1 = uVar3 + uVar4;
  uVar2 = uVar2 + (uVar2 >> 8) + (uint)(u32)(((u64)(u32)(uVar3) + (u32)(uVar4)) >> 32);
  uVar4 = uVar1 >> 0x10 | uVar2 * 0x10000;
  uVar3 = uVar1 + uVar4;
  uVar1 = uVar2 + (uVar2 >> 0x10) + (uint)(u32)(((u64)(u32)(uVar1) + (u32)(uVar4)) >> 32);
  uVar2 = uVar1 + (u32)(((u64)(u32)(uVar3) + (u32)(uVar1)) >> 32);
  uVar3 = uVar3 + uVar1 >> 3 | uVar2 * 0x20000000;
  uVar1 = uVar2 >> 3;
  undefined8 ret = ((ulonglong)(uVar1 + (0xfffffffe < uVar3)) << 32 | (ulonglong)(u32)(uVar3 + 1));
  if (!(-1 < (int)((param_2 - (param_1 < 10)) -
                (((uVar1 << 2 | (uVar2 & 7) >> 1) + uVar1 + (uint)(u32)(((u64)(u32)(uVar3) + (u32)(uVar3 * 4)) >> 32)) * 2 +
                 (uint)(u32)(((u64)(u32)(uVar3 * 5) + (u32)(uVar3 * 5)) >> 32) + (uint)(param_1 - 10 < uVar3 * 10))))) {

    ret = ((ulonglong)(uVar1) << 32 | (ulonglong)(u32)(uVar3));
  }
  return ((ulonglong)(uVar1) << 32 | (ulonglong)(u32)(uVar3));
}

