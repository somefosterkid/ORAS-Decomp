//@flags: O2
//! DllFriendEntry:0x00001B5C sub_DllFriendEntry_00001B5C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern "C" longlong sub_DllFriendEntry_00000388(int, int, int);
extern "C" longlong sub_DllFriendEntry_00001B5C(uint *param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 param_5)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  longlong lVar9;
  
  uVar6 = *param_1;
  uVar7 = param_1[1];
  lVar9 = (ulonglong)param_3 * (ulonglong)uVar7 +
          ((ulonglong)(((int)uVar7 >> 0x1f) * param_3) << 32 | (ulonglong)(u32)((int)((ulonglong)param_3 * (ulonglong)uVar6 >> 0x20)));
  uVar1 = (uint)((ulonglong)lVar9 >> 0x20);
  uVar5 = (uint)((ulonglong)param_4 * (ulonglong)uVar7);
  uVar4 = uVar6 * ((int)param_4 >> 0x1f) + (int)((ulonglong)param_4 * (ulonglong)uVar6 >> 0x20) +
          (uint)(u32)(((u64)(u32)((uint)((ulonglong)param_4 * (ulonglong)uVar6)) + (u32)((uint)lVar9)) >> 32);
  iVar3 = uVar7 * ((int)param_4 >> 0x1f) +
          ((int)uVar7 >> 0x1f) * param_4 + (int)((ulonglong)param_4 * (ulonglong)uVar7 >> 0x20) +
          ((int)uVar1 >> 0x1f) + ((int)uVar4 >> 0x1f) + (uint)(u32)(((u64)(u32)(uVar1) + (u32)(uVar4)) >> 32) +
          (uint)(u32)(((u64)(u32)(uVar1 + uVar4) + (u32)(uVar5)) >> 32);
  uVar2 = uVar1 + uVar4 + uVar5;
  if ((int)param_4 < 0) {
    bVar8 = (u32)(((u64)(u32)(uVar2) + (u32)(uVar6)) >> 32);
    uVar2 = uVar2 + uVar6;
    iVar3 = iVar3 + uVar7 + (uint)bVar8;
  }
  lVar9 = sub_DllFriendEntry_00000388(uVar2,iVar3,param_5);
  return lVar9 + (ulonglong)(uint)-((int)param_1[1] >> 0x1f);
}

