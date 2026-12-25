//@flags: O2
//! 0x0016D060 sub_main_0016D060
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern undefined4 data_00616D88[];
extern int data_00616DA4[];
extern u32 data_0061E3DC[];
extern "C" void sub_main_0016F290(undefined4 *param_1);
extern "C" void sub_main_0016D060(int param_1,int param_2)
{
  uint *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  int iVar10;
  code *pcVar11;
  
  puVar3 = data_00616D88;
  piVar2 = data_00616DA4;
  iVar10 = 0;
  puVar9 = (uint *)*data_0061E3DC;
  if (0 < param_1) {
    do {
      uVar4 = *(uint *)(param_2 + iVar10 * 4);
      if (uVar4 != 0) {
        iVar6 = *piVar2;
        puVar7 = (uint *)0x0;
        puVar8 = *(uint **)(iVar6 + (uVar4 & 0x1ff) * 4);
        if (puVar8 != (uint *)0x0) {
LAB_0016d12c:
          if (*puVar8 < uVar4) goto code_r0x0016d138;
          if ((puVar8 != (uint *)0x0) && (*puVar8 == uVar4)) {
            if (puVar9[0x178] != uVar4) {
              if (puVar9[0x177] == uVar4) {
                *puVar9 = *puVar9 | 2;
                puVar9[0x177] = 0;
                *(undefined4 *)(iVar6 + 0x808) = 0;
              }
              if (puVar9[0x176] == *(uint *)(param_2 + iVar10 * 4)) {
                *puVar9 = *puVar9 | 2;
                puVar9[0x176] = 0;
                *(undefined4 *)(iVar6 + 0x80c) = 0;
              }
              iVar5 = 0;
              do {
                if (puVar9[iVar5 * 6 + 0x11a] == *(uint *)(param_2 + iVar10 * 4)) {
                  *(undefined4 *)(iVar6 + iVar5 * 4 + 0x810) = 0;
                }
                if (puVar9[iVar5 * 6 + 0x120] == *(uint *)(param_2 + iVar10 * 4)) {
                  *(undefined4 *)(iVar6 + iVar5 * 4 + 0x814) = 0;
                }
                iVar5 = iVar5 + 2;
              } while (iVar5 < 0x10);
              uVar4 = *(uint *)(param_2 + iVar10 * 4);
              if (uVar4 < (uint)piVar2[1]) {
                piVar2[1] = uVar4;
              }
              if (!(puVar7 == (uint *)0x0)) {
                puVar7[3] = puVar8[3];
              } else {
                *(undefined4 *)(iVar6 + (uVar4 & 0x1ff) * 4) =
                     *(undefined4 *)(*(int *)(iVar6 + (uVar4 & 0x1ff) * 4) + 0xc);
              }
              if (puVar8[1] == 0) {
                if (puVar8[2] != 0) {
                  sub_main_0016F290(puVar8);
                  if ((code *)*puVar3 == (code *)0x0) goto LAB_0016d2cc;
                  (*(code *)*puVar3)(0x10000,0x100,0,puVar8[2]);
                }
                pcVar11 = (code *)*puVar3;
joined_r0x0016d27c:
                if (pcVar11 != (code *)0x0) {
                  (*pcVar11)(0x10000,0x100,0,puVar8);
                }
              }
              else if (puVar8[1] == 1) {
                if (puVar8[2] != 0) {
                  if ((code *)*puVar3 == (code *)0x0) goto LAB_0016d2cc;
                  (*(code *)*puVar3)(0x10000,0x100,0);
                }
                pcVar11 = (code *)*puVar3;
                goto joined_r0x0016d27c;
              }
            } else {
              *(uint *)(iVar6 + 0x804) = uVar4;
            }
          }
        }
      }
LAB_0016d2cc:
      iVar10 = iVar10 + 1;
    } while (iVar10 < param_1);
  }
  return;
code_r0x0016d138:
  puVar1 = puVar8 + 3;
  puVar7 = puVar8;
  puVar8 = (uint *)*puVar1;
  if ((uint *)*puVar1 == (uint *)0x0) goto LAB_0016d2cc;
  goto LAB_0016d12c;
}

