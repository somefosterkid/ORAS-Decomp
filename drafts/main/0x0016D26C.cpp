//@flags: O2
//! 0x0016D26C sub_main_0016D26C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001534C4(...);
extern "C" void sub_main_0016E3C4(...);
extern u32 data_0016D7B8[];
extern int data_0016D7BC[];
extern u32 data_0016D7C0[];
extern "C" void sub_main_0016D26C(int param_1, int param_2) {
  s32 k0 = 0;
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  code *pcVar10;
  int iVar11;
  
  iVar8 = k0;
  puVar5 = (uint *)*data_0016D7B8;
  iVar11 = param_2;
  if (0 < param_1) {
    do {
      uVar2 = *(uint *)(param_2 + iVar8 * 4);
      if (uVar2 != 0) {
        iVar1 = *data_0016D7BC;
        piVar6 = *(int **)(iVar1 + (uVar2 & 0x1ff) * 4 + 0x10);
        piVar9 = (int *)0x0;
        if (piVar6 != (int *)0x0) {
LAB_0016d338:
          piVar7 = piVar6;
          if ((uint)piVar7[2] < uVar2) goto code_r0x0016d344;
          if ((piVar7 != (int *)0x0) && (piVar7[2] == uVar2)) {
            if (*piVar7 == 0) goto LAB_0016d7b4;
            iVar3 = piVar7[1];
            if (iVar3 == 0) {
              if (puVar5[0x17] == uVar2) {
                puVar5[0x17] = k0;
                if (*(int **)(iVar1 + 0x8a8) == (int *)0x0) {
                  iVar3 = *(int *)(iVar1 + 8);
                }
                else {
                  iVar3 = **(int **)(iVar1 + 0x8a8);
                }
                *(undefined4 *)(iVar3 + 4) = k0;
                *(undefined4 *)(iVar1 + 0x810) = k0;
                if ((char)puVar5[0x41] != '\0') {
                  *puVar5 = *puVar5 | 0x400;
                }
              }
              if (puVar5[0x18] == *(uint *)(param_2 + iVar8 * 4)) {
                puVar5[0x18] = k0;
                if (*(int **)(iVar1 + 0x8a8) == (int *)0x0) {
                  iVar3 = *(int *)(iVar1 + 8);
                }
                else {
                  iVar3 = **(int **)(iVar1 + 0x8a8);
                }
                *(undefined4 *)(iVar3 + 8) = k0;
                *(undefined4 *)(iVar1 + 0x814) = k0;
                if (*(char *)((int)puVar5 + 0x105) != '\0') {
                  *puVar5 = *puVar5 | 0x800;
                }
              }
              if (puVar5[0x19] == *(uint *)(param_2 + iVar8 * 4)) {
                puVar5[0x19] = k0;
                if (*(int **)(iVar1 + 0x8a8) == (int *)0x0) {
                  iVar3 = *(int *)(iVar1 + 8);
                }
                else {
                  iVar3 = **(int **)(iVar1 + 0x8a8);
                }
                *(undefined4 *)(iVar3 + 0xc) = k0;
                *(undefined4 *)(iVar1 + 0x818) = k0;
                if (*(char *)((int)puVar5 + 0x106) != '\0') {
                  *puVar5 = *puVar5 | 0x1000;
                }
              }
              iVar1 = *piVar7;
              sub_main_001534C4(iVar1 + 0x34);
              sub_main_0016E3C4(*(undefined4 *)(iVar1 + 0x2c),iVar1 + 0x34);
              pcVar10 = (code *)*data_0016D7C0;
joined_r0x0016d494:
              if (pcVar10 == (code *)0x0) goto LAB_0016d5ec;
              goto LAB_0016d5dc;
            }
            if (iVar3 == 1) {
              if (puVar5[0x1a] == uVar2) {
                puVar5[0x1a] = k0;
                if (*(int **)(iVar1 + 0x8a8) == (int *)0x0) {
                  iVar3 = *(int *)(iVar1 + 8);
                }
                else {
                  iVar3 = **(int **)(iVar1 + 0x8a8);
                }
                *(undefined4 *)(iVar3 + 0x10) = k0;
                *(undefined4 *)(iVar1 + 0x81c) = k0;
                if (*(char *)((int)puVar5 + 0x107) != '\0') {
                  *puVar5 = *puVar5 | 0x400;
                }
              }
              if (puVar5[0x1b] == *(uint *)(param_2 + iVar8 * 4)) {
                puVar5[0x1b] = k0;
                if (*(int **)(iVar1 + 0x8a8) == (int *)0x0) {
                  iVar3 = *(int *)(iVar1 + 8);
                }
                else {
                  iVar3 = **(int **)(iVar1 + 0x8a8);
                }
                *(undefined4 *)(iVar3 + 0x14) = k0;
                *(undefined4 *)(iVar1 + 0x820) = k0;
                if ((char)puVar5[0x42] != '\0') {
                  *puVar5 = *puVar5 | 0x800;
                }
              }
              if (puVar5[0x1c] == *(uint *)(param_2 + iVar8 * 4)) {
                puVar5[0x1c] = k0;
                if (*(int **)(iVar1 + 0x8a8) == (int *)0x0) {
                  iVar3 = *(int *)(iVar1 + 8);
                }
                else {
                  iVar3 = **(int **)(iVar1 + 0x8a8);
                }
                *(undefined4 *)(iVar3 + 0x18) = k0;
                *(undefined4 *)(iVar1 + 0x824) = k0;
                if (*(char *)((int)puVar5 + 0x109) != '\0') {
                  *puVar5 = *puVar5 | 0x1000;
                }
              }
              iVar3 = *piVar7;
              iVar1 = k0;
              do {
                iVar4 = iVar3 + iVar1 * 0x44;
                sub_main_001534C4(iVar4 + 0x34);
                sub_main_0016E3C4(*(undefined4 *)(iVar3 + 0x2c),iVar4 + 0x34);
                iVar1 = iVar1 + 1;
              } while (iVar1 < 6);
              pcVar10 = (code *)*data_0016D7C0;
              if (pcVar10 != (code *)0x0) {
LAB_0016d5dc:
                (*pcVar10)(0x10000,0x100,k0);
              }
LAB_0016d5ec:
              *piVar7 = k0;
LAB_0016d7b4:
              piVar6 = data_0016D7BC;
              uVar2 = *(uint *)(param_2 + iVar8 * 4);
              if (uVar2 < (uint)data_0016D7BC[1]) {
                data_0016D7BC[1] = uVar2;
              }
              if (piVar9 == (int *)0x0) {
                iVar1 = *piVar6 + (uVar2 & 0x1ff) * 4;
                *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(*(int *)(iVar1 + 0x10) + 0xc);
              }
              else {
                piVar9[3] = piVar7[3];
              }
              if ((code *)*data_0016D7C0 != (code *)0x0) {
                (*(code *)*data_0016D7C0)(0x10000,0x100,k0,piVar7);
              }
              goto LAB_0016d7fc;
            }
            if (iVar3 != 2) {
              if (iVar3 == 3) {
                iVar3 = k0;
                do {
                  if (puVar5[iVar3 + 0x1d] == *(uint *)(param_2 + iVar8 * 4)) {
                    puVar5[iVar3 + 0x1d] = k0;
                    if (*(int **)(iVar1 + 0x8a8) == (int *)0x0) {
                      iVar4 = *(int *)(iVar1 + 8);
                    }
                    else {
                      iVar4 = **(int **)(iVar1 + 0x8a8);
                    }
                    *(undefined4 *)(iVar4 + iVar3 * 4 + 0x1c) = k0;
                    *(undefined4 *)(iVar1 + iVar3 * 4 + 0x828) = k0;
                  }
                  iVar3 = iVar3 + 1;
                } while (iVar3 < 0x20);
                iVar1 = k0;
                do {
                  if (puVar5[iVar1 + 0x43] == *(uint *)(param_2 + iVar8 * 4)) {
                    puVar5[iVar1 + 0x43] = k0;
                    puVar5[iVar1 + 100] = k0;
                    *puVar5 = *puVar5 | 0x4000;
                  }
                  iVar1 = iVar1 + 1;
                } while (iVar1 < 0x21);
                iVar1 = *piVar7;
                if ((*(int *)(iVar1 + 0x804) != 0) && ((code *)*data_0016D7C0 != (code *)0x0)) {
                  (*(code *)*data_0016D7C0)(0x10000,0x100,k0,*(int *)(iVar1 + 0x804),param_1,iVar11);
                }
                if ((*(int *)(iVar1 + 0x808) != 0) && ((code *)*data_0016D7C0 != (code *)0x0)) {
                  (*(code *)*data_0016D7C0)(0x10000,0x100,k0);
                }
                if ((*(int *)(iVar1 + 0x80c) != 0) && ((code *)*data_0016D7C0 != (code *)0x0)) {
                  (*(code *)*data_0016D7C0)(0x10000,0x100,k0);
                }
                if ((*(int *)(iVar1 + 0x810) != 0) && ((code *)*data_0016D7C0 != (code *)0x0)) {
                  (*(code *)*data_0016D7C0)(0x10000,0x100,k0);
                }
                if ((*(int *)(iVar1 + 0x814) != 0) && ((code *)*data_0016D7C0 != (code *)0x0)) {
                  (*(code *)*data_0016D7C0)(0x10000,0x100,k0);
                }
                if (*(int *)(iVar1 + 0x818) == 0) {
LAB_0016d78c:
                  if ((code *)*data_0016D7C0 != (code *)0x0) {
                    (*(code *)*data_0016D7C0)(0x10000,0x100,k0,iVar1);
                  }
                }
                else if ((code *)*data_0016D7C0 != (code *)0x0) {
                  (*(code *)*data_0016D7C0)(0x10000,0x100,k0);
                  goto LAB_0016d78c;
                }
                *piVar7 = k0;
              }
              goto LAB_0016d7b4;
            }
            if (puVar5[0x3d] != uVar2) {
              pcVar10 = (code *)*data_0016D7C0;
              goto joined_r0x0016d494;
            }
            *(uint *)(iVar1 + 0xc) = uVar2;
          }
        }
      }
LAB_0016d7fc:
      iVar8 = iVar8 + 1;
    } while (iVar8 < param_1);
  }
  return;
code_r0x0016d344:
  piVar6 = (int *)piVar7[3];
  piVar9 = piVar7;
  if ((int *)piVar7[3] == (int *)0x0) goto LAB_0016d7fc;
  goto LAB_0016d338;
}
