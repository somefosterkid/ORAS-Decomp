//! 0x001904E8 sub_main_001904E8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_001904E8(u8 *param_1,int *param_2)
{
  int iVar1;
  uint uVar7;
  int aiStack_38 [5];
  int iVar8_s;
  
  if (*(char *)(param_1 + 0x56) == '\0') {
    return;
  }
  uVar7 = 0;
  aiStack_38[0] = *param_2;
  aiStack_38[1] = param_2[1];
  aiStack_38[2] = param_2[2];
  aiStack_38[3] = param_2[3];
  iVar1 = *(int *)(param_1 + 0x40);
  if (*(char *)(param_1 + 0x55) != '\0') {
    do {
      u8 *iVar8;
      uint uVar5;
      int *piVar4;
      int *piVar3;
      int iVar2;
      iVar8 = param_1 + uVar7 * 4;
      uVar5 = 0;
      iVar2 = *(int *)(iVar8 + 0x2c);
      piVar3 = (int *)aiStack_38[uVar7];
      piVar4 = (int *)(*(int *)(iVar8 + 0x1c) + iVar1 * 0x280);
      do {
        int iVar9;
        int iVar6;
        iVar9 = *piVar4;
        iVar6 = iVar9;
        if (iVar9 < 0) {
          iVar6 = -iVar9;
        }
        uVar5 = uVar5 + 1;
        iVar6 = iVar6 * *(int *)(param_1 + 0x44) >> 7;
        if (iVar9 < 0) {
          iVar6 = -iVar6;
        }
        iVar2 = *(int *)(param_1 + 0x4c) * iVar2 + *(int *)(param_1 + 0x48) * (*piVar3 - iVar6) >> 7
        ;
        *piVar4 = iVar2;
        *piVar3 = iVar9;
        piVar3 = piVar3 + 1;
        piVar4 = piVar4 + 1;
      } while (uVar5 < 0xa0);
      *(int *)(iVar8_s + 0x2c) = iVar2;
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(byte *)(param_1 + 0x55));
  }
  uVar7 = *(int *)(param_1 + 0x40) + 1;
  *(uint *)(param_1 + 0x40) = uVar7;
  if (*(uint *)(param_1 + 0x3c) <= uVar7) {
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}

