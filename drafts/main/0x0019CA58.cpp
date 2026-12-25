//! 0x0019CA58 sub_main_0019CA58
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { if (!((u32)(a + b) < a)) return 0; return 1; }

extern "C" void sub_main_0019CA58(uint *param_1,uint *param_2,int param_3,uint param_4)
{
  bool bVar1;
  longlong lVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  
  uVar3 = 0;
  iVar5 = param_3 + -4;
  if (3 < param_3) {
    uVar9 = *param_1;
    uVar8 = *param_2;
    puVar4 = param_2 + 1;
    iVar6 = iVar5;
    do {
      lVar2 = (ulonglong)uVar8 * (ulonglong)param_4 +
              (ulonglong)((ulonglong)(CARRY4(uVar9,uVar3)) << 32 | (ulonglong)(u32)(uVar9 + uVar3));
      uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
      uVar9 = *puVar4;
      *param_1 = (uint)lVar2;
      lVar2 = (ulonglong)uVar9 * (ulonglong)param_4 +
              (ulonglong)((ulonglong)(CARRY4(param_1[1],uVar3)) << 32 | (ulonglong)(u32)(param_1[1] + uVar3));
      uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
      uVar8 = puVar4[1];
      param_1[1] = (uint)lVar2;
      lVar2 = (ulonglong)uVar8 * (ulonglong)param_4 +
              (ulonglong)((ulonglong)(CARRY4(param_1[2],uVar3)) << 32 | (ulonglong)(u32)(param_1[2] + uVar3));
      uVar9 = (uint)lVar2;
      uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
      uVar7 = puVar4[2];
      puVar10 = param_1 + 3;
      param_1[2] = uVar9;
      lVar2 = (ulonglong)uVar7 * (ulonglong)param_4 +
              (ulonglong)((ulonglong)(CARRY4(param_1[3],uVar3)) << 32 | (ulonglong)(u32)(param_1[3] + uVar3));
      uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
      iVar5 = iVar6 + -4;
      param_2 = puVar4 + 3;
      if (3 < iVar6) {
        uVar9 = param_1[4];
        param_2 = puVar4 + 4;
        uVar8 = puVar4[3];
      }
      param_1 = param_1 + 4;
      *puVar10 = (uint)lVar2;
      puVar4 = param_2;
      bVar1 = 3 < iVar6;
      iVar6 = iVar5;
    } while (bVar1);
  }
  iVar6 = iVar5 + 4;
  if (iVar5 + 4 != 0 && -5 < iVar5) {
    do {
      lVar2 = (ulonglong)*param_2 * (ulonglong)param_4 +
              (ulonglong)((ulonglong)(CARRY4(*param_1,uVar3)) << 32 | (ulonglong)(u32)(*param_1 + uVar3));
      uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
      iVar5 = iVar6 + -1;
      *param_1 = (uint)lVar2;
      bVar1 = 0 < iVar6;
      param_2 = param_2 + 1;
      iVar6 = iVar5;
      param_1 = param_1 + 1;
    } while (iVar5 != 0 && bVar1);
    return;
  }
  return;
}

