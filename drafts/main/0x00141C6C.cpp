//! 0x00141C6C sub_main_00141C6C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_003024B4(int, int);
extern int data_0061E0C8;
extern int data_00688020;
extern "C" undefined4 sub_main_00141C6C(s32 unused1, s32 unused, uint param_1, undefined4 param_2)
{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  
  iVar2 = data_00688020;
  piVar7 = *(int **)(*(int *)(data_0061E0C8 + 8) + (param_1 & 0x1ff) * 4 + 8);
  if (piVar7 != (int *)0x0) {
    do {
      puVar1 = (uint *)(piVar7 + 1);
      if (*puVar1 != param_1) {
        piVar7 = (int *)*piVar7;
      }
    } while (*puVar1 != param_1 && piVar7 != (int *)0x0);
  }
  uVar8 = 0;
  if (piVar7[8] != 0) {
    do {
      if ((*(char *)&piVar7[0x109]) == '\0') {
        uVar3 = piVar7[10];
        if (uVar8 < uVar3) {
          iVar6 = *(int *)(piVar7[7] + uVar8 * 0xc + 4);
          iVar4 = *(int *)(*(int *)(piVar7[0x105] + 0x10) + piVar7[0x106] * 0xe8 + 0xe0);
          goto LAB_00141798;
        }
LAB_001417a0:
        iVar6 = *(int *)(iVar2 + (uVar8 - uVar3) * 0xc + 8);
      }
      else if (uVar8 < (uint)piVar7[9]) {
        iVar6 = *(int *)(*(int *)(piVar7[0x105] + 0x10) + piVar7[0x106] * 0xe8 + 0xe0) +
                *(int *)(piVar7[7] + uVar8 * 0xc + 4);
      }
      else {
        uVar3 = piVar7[10];
        if (uVar3 <= uVar8) goto LAB_001417a0;
        iVar6 = *(int *)(piVar7[7] + uVar8 * 0xc + 4);
        iVar4 = *(int *)(*(int *)(piVar7[0x105] + 0x10) + piVar7[0x107] * 0xe8 + 0xe0);
LAB_00141798:
        iVar6 = iVar6 + iVar4;
      }
      iVar4 = sub_main_003024B4(param_2,iVar6);
    } while ((iVar4 != 0) && (uVar8 = uVar8 + 1, uVar8 < (uint)piVar7[8]));
  }
  if (piVar7[8] == uVar8) {
    uVar5 = 0xffffffff;
  }
  else {
    uVar5 = *(undefined4 *)(piVar7[7] + uVar8 * 0xc);
  }
  
}

