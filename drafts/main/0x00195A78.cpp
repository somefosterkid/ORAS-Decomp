//! 0x00195A78 sub_main_00195A78
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
static inline bool SCARRY4(s32 a, s32 b) { s32 r = (s32)((u32)a + (u32)b); return ((a ^ r) & (b ^ r)) < 0; }

extern "C" longlong sub_main_00195A78(s32 unused, int param_1, uint param_2, uint param_3)
{
  uint uVar1;
  uint uVar2;
  char in_OV;
  bool bVar3;
  bool bVar4;
  
  uVar2 = 0x7ff;
  uVar1 = param_2 >> 0x14 & 0x7ff;
  bVar3 = uVar1 == 0;
  if (!bVar3) {
    uVar2 = uVar1 ^ 0x7ff;
    bVar3 = uVar2 == 0;
  }
  bVar4 = bVar3;
  if (!bVar3) {
    in_OV = SBORROW4(uVar2,param_3);
    bVar4 = uVar2 == param_3;
  }
  bVar3 = !bVar3 && (int)(uVar2 - param_3) < 0;
  if (!bVar4 && bVar3 == (bool)in_OV) {
    in_OV = SCARRY4(param_3,uVar1);
    bVar3 = (int)(param_3 + uVar1) < 0;
    bVar4 = param_3 + uVar1 == 0;
  }
  if (!bVar4 && bVar3 == (bool)in_OV) {
    return ((ulonglong)(param_2 + param_3 * 0x100000) << 32 | (ulonglong)(u32)(param_1));
  }
  if (uVar1 == 0) {
    if (param_1 != 0 || (param_2 & 0x7fffffff) != 0) {
      param_2 = 0;
    }
    return (ulonglong)param_2 << 0x20;
  }
  if (uVar2 == 0) {
    if (param_1 == 0 && (param_2 & 0xfffff) == 0) {
      return ((ulonglong)(param_2) << 32 | (ulonglong)(u32)(param_1));
    }
    return 0x7ff8000000000000;
  }
  if ((int)param_3 < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = param_2 & 0x80000000 | 0x7ff00000;
  }
  return (ulonglong)uVar1 << 0x20;
}

