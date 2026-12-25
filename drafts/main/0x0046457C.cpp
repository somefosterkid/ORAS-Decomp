//! 0x0046457C sub_main_0046457C
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }

extern "C" void sub_main_0046457C(u8 *param_1,uint param_2)
{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  
  armintr_svc40();
  uVar3 = (ulonglong)param_1 * 3 +
          ((ulonglong)
           (uint)(((int)param_2 >> 0x1f) * -0x452cb512 +
                 (int)((ulonglong)param_2 * 0xbad34aee >> 0x20)) << 0x20 |
          (ulonglong)param_2 * 0xbad34aee & 0xffffffff) +
          ((ulonglong)(param_2 * 3) << 32 | (ulonglong)(u32)((int)((ulonglong)param_1 * 0xbad34aee >> 0x20)));
  uVar9 = (uint)(uVar3 >> 0x20);
  iVar1 = (int)uVar9 >> 0x1f;
  lVar4 = (ulonglong)uVar9 * 0x68fd3d1d +
          ((ulonglong)(iVar1 * 0x68fd3d1d) << 32 | (ulonglong)(u32)((int)((uVar3 & 0xffffffff) * 0x68fd3d1d >> 0x20)));
  lVar2 = (uVar3 & 0xffffffff) * 0x12533fe;
  uVar10 = (uint)((ulonglong)lVar4 >> 0x20);
  uVar7 = (uint)((ulonglong)uVar9 * 0x12533fe);
  uVar5 = (int)((ulonglong)lVar2 >> 0x20) + (uint)CARRY4((uint)lVar4,(uint)lVar2);
  uVar6 = uVar5 + uVar10;
  iVar8 = iVar1 * 0x12533fe + (int)((ulonglong)uVar9 * 0x12533fe >> 0x20) +
          ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar5,uVar10) + (uint)CARRY4(uVar6,uVar7);
  uVar5 = iVar8 * 0x10 | uVar6 + uVar7 >> 0x1c;
  *(uint *)(param_1 + 0x210) = uVar5 + -iVar1;
  *(uint *)(param_1 + 0x214) = (iVar8 >> 0x1c) + (uint)CARRY4(uVar5,-iVar1);
  return;
}

