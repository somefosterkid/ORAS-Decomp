//! 0x0016D7C4 sub_main_0016D7C4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0016E210(...);
extern int data_00616D88;
extern u32 * data_0016D9D8;
extern "C" void sub_main_0016D7C4(s32 unused2, s32 unused1, s32 unused, uint param_1, uint param_2)
{
  uint *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  bool bVar11;
  
  iVar4 = data_00616D88;
  iVar9 = *(int *)(data_00616D88 + 8);
  piVar5 = *(int **)(iVar9 + (param_1 & 0x1ff) * 4 + 8);
  if (piVar5 != (int *)0x0) {
    do {
      puVar1 = (uint *)(piVar5 + 1);
      if (*puVar1 != param_1) {
        piVar5 = (int *)*piVar5;
      }
    } while (*puVar1 != param_1 && piVar5 != (int *)0x0);
  }
  *(undefined1 *)(piVar5 + 5) = 1;
  if (param_2 == 0xffffffff) {
    piVar5[2] = 0;
    return;
  }
  iVar9 = iVar9 + (param_2 & 0x1ff) * 4;
  piVar10 = (int *)(iVar9 + 0x808);
  iVar3 = *piVar10;
  if (iVar3 != 0) {
    do {
      bVar11 = *(uint *)(iVar3 + 8) != param_2;
      if (bVar11) {
        iVar3 = *(int *)(iVar3 + 0x18);
      }
    } while (bVar11 && iVar3 != 0);
  }
  if (*(int *)(iVar3 + 0xc) == 0x8b31) {
    *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + -1;
    piVar5[3] = 0;
    if (*(int *)(iVar3 + 0x10) != 0) {
      return;
    }
    cVar2 = *(char *)(iVar3 + 0x14);
  }
  else {
    if (*(int *)(iVar3 + 0xc) != 0x6001) {
      return;
    }
    *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + -1;
    piVar5[4] = 0;
    if (*(int *)(iVar3 + 0x10) != 0) {
      return;
    }
    cVar2 = *(char *)(iVar3 + 0x14);
  }
  if (cVar2 == '\0') {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  piVar6 = *(int **)(iVar9 + 0x808);
  piVar5 = (int *)0x0;
  piVar7 = piVar6;
  piVar8 = piVar6;
  if (piVar6 != (int *)0x0) {
    do {
      piVar8 = piVar7;
      if (piVar7[2] == param_2) break;
      piVar8 = (int *)piVar7[6];
      piVar5 = piVar7;
      piVar7 = piVar8;
    } while (piVar8 != (int *)0x0);
    if (piVar5 != (int *)0x0) {
      piVar5[6] = piVar8[6];
      goto LAB_0016d974;
    }
  }
  *piVar10 = piVar6[6];
LAB_0016d974:
  if (param_2 < *(uint *)(iVar4 + 4)) {
    *(uint *)(iVar4 + 4) = param_2;
  }
  iVar4 = *piVar8;
  if (iVar4 != 0) {
    iVar9 = *(int *)(iVar4 + 0x18) + -1;
    *(int *)(iVar4 + 0x18) = iVar9;
    if (iVar9 == 0) {
      sub_main_0016E210(*piVar8);
    }
  }
  if ((code *)*data_0016D9D8 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0016d9c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*data_0016D9D8)(0x10000,0x100,0,piVar8);
  return;
}

