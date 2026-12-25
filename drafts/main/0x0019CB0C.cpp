//! 0x0019CB0C sub_main_0019CB0C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { if (!((u32)(a + b) < a)) return 0; return 1; }

extern "C" void sub_main_0019CB0C(s32 unused, longlong *param_1, uint *param_2, int param_3, uint param_4)
{
  longlong lVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  bool bVar13;
  bool bVar14;
  
  uVar2 = 0;
  while (3 < param_3) {
    lVar1 = (ulonglong)*param_2 * (ulonglong)param_4;
    uVar10 = (uint)((ulonglong)lVar1 >> 0x20);
    puVar3 = param_2 + 2;
    puVar4 = param_2 + 3;
    uVar8 = (uint)((ulonglong)param_2[1] * (ulonglong)param_4);
    uVar9 = (uint)((ulonglong)param_2[1] * (ulonglong)param_4 >> 0x20);
    param_2 = param_2 + 4;
    uVar12 = *puVar4;
    uVar6 = (uint)((ulonglong)*puVar3 * (ulonglong)param_4);
    uVar7 = (uint)((ulonglong)*puVar3 * (ulonglong)param_4 >> 0x20);
    bVar13 = CARRY4(uVar8,uVar10) || CARRY4(uVar8 + uVar10,(uint)CARRY4((uint)lVar1,uVar2));
    uVar10 = (uint)((ulonglong)uVar12 * (ulonglong)param_4);
    *param_1 = lVar1 + ((ulonglong)(uVar8) << 32 | (ulonglong)(u32)(uVar2));
    bVar14 = CARRY4(uVar6,uVar9) || CARRY4(uVar6 + uVar9,(uint)bVar13);
    piVar11 = (int *)((int)param_1 + 0xc);
    *(uint *)(param_1 + 1) = uVar6 + uVar9 + (uint)bVar13;
    uVar2 = (int)((ulonglong)uVar12 * (ulonglong)param_4 >> 0x20) +
            (uint)(CARRY4(uVar10,uVar7) || CARRY4(uVar10 + uVar7,(uint)bVar14));
    param_1 = param_1 + 2;
    *piVar11 = uVar10 + uVar7 + (uint)bVar14;
    param_3 = param_3 + -4;
  }
  if (param_3 != 0 && -5 < param_3 + -4) {
    do {
      lVar1 = (ulonglong)param_4 * (ulonglong)*param_2 + (ulonglong)uVar2;
      uVar2 = (uint)((ulonglong)lVar1 >> 0x20);
      iVar5 = param_3 + -1;
      bVar13 = 0 < param_3;
      param_2 = param_2 + 1;
      param_3 = iVar5;
      param_1 = (longlong *)((int)param_1 + 4);
    } while (iVar5 != 0 && bVar13);
    return;
  }
  return;
}

