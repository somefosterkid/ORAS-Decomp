//@flags: O2
//! 0x0016FF10 sub_main_0016FF10
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" uint sub_main_0016FF10(int param_1,int *param_2,int *param_3,int *param_4)
{
  int param_1_c = param_1;
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  
  iVar8 = param_2[3];
  iVar2 = param_3[2];
  iVar9 = *param_3;
  iVar3 = ((uint)(param_3[1]) % (uint)(param_2[2]));
  uVar4 = ((uint)(iVar2 - iVar9) % (uint)(iVar3));
  iVar2 = param_2[1];
  uVar5 = (1 << (sbyte)iVar8) - 1;
  uVar6 = 0;
  if (uVar5 != 0) {
    do {
      uVar10 = uVar6 + uVar5 >> 1;
      if (*(uint *)(iVar2 + uVar10 * 4) <= uVar4) {
        uVar6 = uVar10 + 1;
        uVar10 = uVar5;
      }
      uVar5 = uVar10;
    } while (uVar6 < uVar5);
  }
  uVar5 = *(uint *)(iVar2 + uVar6 * 4);
  while (uVar4 < uVar5) {
    uVar6 = uVar6 - 1;
    uVar5 = *(uint *)(iVar2 + uVar6 * 4);
  }
  uVar6 = uVar6 & 0xffff;
  iVar8 = 0;
  *param_3 = *(int *)(iVar2 + uVar6 * 4) * iVar3 + iVar9;
  param_3[1] = *(int *)(*param_2 + uVar6 * 4) * iVar3;
  uVar5 = 1 << (sbyte)param_2[3];
  uVar4 = *(int *)(*param_2 + uVar6 * 4) + 1;
  *(uint *)(*param_2 + uVar6 * 4) = uVar4;
  param_2[2] = param_2[2] + 1;
  if (uVar6 + 1 < uVar5) {
    uVar10 = (uVar5 - uVar6) - 1;
    uVar4 = 0;
    if (0 < (int)uVar10) {
      if ((uVar7 = ~((uVar5 - uVar6) - 2) & 1) == 1) {
        iVar2 = uVar6 * 4 + 4;
        *(int *)(param_2[1] + iVar2) = *(int *)(param_2[1] + iVar2) + 1;
      }
      uVar4 = (uint)(uVar7 == 1);
      for (; uVar7 < uVar10; uVar7 = uVar7 + 2) {
        iVar2 = (uVar6 + uVar4) * 4 + 4;
        *(int *)(param_2[1] + iVar2) = *(int *)(param_2[1] + iVar2) + 1;
        iVar2 = (uVar6 + uVar4 + 1) * 4 + 4;
        uVar4 = uVar4 + 2;
        *(int *)(param_2[1] + iVar2) = *(int *)(param_2[1] + iVar2) + 1;
      }
    }
  }
  if (0xffff < (uint)param_2[2]) {
    uVar10 = *(uint *)*param_2;
    if (1 < uVar10) {
      *(uint *)*param_2 = uVar10 >> 1;
    }
    uVar10 = 1;
    *(undefined4 *)param_2[1] = 0;
    if (1 < uVar5) {
      uVar4 = 0xfffffffc;
    }
    param_2[2] = *(int *)*param_2;
    if (1 < uVar5) {
      do {
        uVar7 = *(uint *)(*param_2 + uVar10 * 4);
        if (1 < uVar7) {
          *(uint *)(*param_2 + uVar10 * 4) = uVar7 >> 1;
        }
        iVar2 = uVar4 + uVar10 * 4;
        *(int *)(param_2[1] + uVar10 * 4) =
             *(int *)(*param_2 + iVar2) + *(int *)(param_2[1] + iVar2);
        iVar2 = uVar10 * 4;
        uVar10 = uVar10 + 1;
        param_2[2] = param_2[2] + *(int *)(*param_2 + iVar2);
      } while (uVar10 < uVar5);
    }
  }
  if ((uint)param_3[1] < 0x1000000) {
    iVar2 = param_3[2];
    do {
      iVar3 = param_3[1];
      param_3[2] = iVar2 * 0x100;
      bVar1 = *(byte *)(param_1_c + iVar8);
      param_3[1] = iVar3 << 8;
      iVar2 = iVar2 * 0x100 + (uint)bVar1;
      param_3[2] = iVar2;
      iVar8 = iVar8 + 1;
      *param_3 = *param_3 << 8;
    } while ((uint)(iVar3 << 8) < 0x1000000);
  }
  *param_4 = iVar8;
  return uVar6;
}

