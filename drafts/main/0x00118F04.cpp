//@flags: O2
//! 0x00118F04 sub_main_00118F04
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }

extern "C" void sub_main_00118F04(uint *param_1,uint *param_2)
{
  uint *param_2_c = param_2;
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar8 = param_2_c[1];
  uVar3 = param_2_c[1];
  lVar2 = (ulonglong)uVar8 * 0xd7b634db +
          ((ulonglong)(((int)uVar8 >> 0x1f) * -0x2849cb25) << 32 | (ulonglong)(u32)((int)((ulonglong)*param_2_c * 0xd7b634db >> 0x20)));
  lVar1 = (ulonglong)*param_2_c * 0x431bde82;
  uVar7 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar6 = (uint)((ulonglong)uVar8 * 0x431bde82);
  uVar4 = (int)((ulonglong)lVar1 >> 0x20) + (uint)(u32)(((u64)(u32)((uint)lVar1) + (u32)((uint)lVar2)) >> 32);
  iVar5 = ((int)uVar4 >> 0x1f) + ((int)uVar7 >> 0x1f) + (uint)(u32)(((u64)(u32)(uVar4) + (u32)(uVar7)) >> 32) +
          ((int)uVar8 >> 0x1f) * 0x431bde82 + (int)((ulonglong)uVar8 * 0x431bde82 >> 0x20) +
          (uint)(u32)(((u64)(u32)(uVar4 + uVar7) + (u32)(uVar6)) >> 32);
  uVar4 = uVar4 + uVar7 + uVar6 >> 0x12 | iVar5 * 0x4000;
  uVar6 = uVar4 + -((int)uVar3 >> 0x1f);
  uVar7 = *param_1;
  *param_1 = uVar6 + uVar7;
  param_1[1] = (iVar5 >> 0x12) + (uint)(u32)(((u64)(u32)(uVar4) + (u32)(-((int)uVar3 >> 0x1f))) >> 32) + param_1[1] +
               (uint)(u32)(((u64)(u32)(uVar6) + (u32)(uVar7)) >> 32);
  return;
}

