//! 0x005765BC sub_main_005765BC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_005765BC(undefined4 *param_1,undefined4 *param_2,int param_3)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  bool bVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  
  if (0x10 < (int)param_2 - (int)param_1 >> 4) {
    while (param_3 != 0) {
      uVar6 = param_1[1];
      uVar13 = param_1[(((int)param_2 - (int)param_1 >> 4) / 2) * 4 + 1];
      uVar8 = param_2[-3];
      uVar12 = uVar6;
      if (uVar6 < uVar13) {
        uVar12 = uVar13;
        uVar13 = uVar6;
      }
      puVar3 = param_2;
      puVar11 = param_1;
      if ((uVar8 <= uVar12) && (uVar12 = uVar13, uVar13 < uVar8)) {
        uVar12 = uVar8;
      }
      while( true ) {
        uVar13 = puVar11[1];
        while (uVar13 < uVar12) {
          uVar13 = puVar11[5];
          puVar11 = puVar11 + 4;
        }
        do {
          puVar4 = puVar3;
          puVar3 = puVar4 + -4;
          uVar13 = puVar4[-3];
        } while (uVar12 < uVar13);
        if (puVar3 <= puVar11) break;
        uVar9 = *puVar11;
        uVar14 = puVar11[1];
        uVar15 = puVar11[2];
        uVar18 = puVar4[-2];
        uVar19 = puVar4[-1];
        uVar17 = puVar11[3];
        *puVar11 = *puVar3;
        puVar11[1] = uVar13;
        puVar11[2] = uVar18;
        puVar11[3] = uVar19;
        *puVar3 = uVar9;
        puVar4[-3] = uVar14;
        puVar4[-2] = uVar15;
        puVar4[-1] = uVar17;
        puVar11 = puVar11 + 4;
      }
      param_3 = param_3 / 2;
      sub_main_005765BC(puVar11,param_2,param_3);
      param_2 = puVar11;
      if ((int)puVar11 - (int)param_1 >> 4 < 0x11) {
        return;
      }
    }
    iVar1 = (int)param_2 - (int)param_1 >> 4;
    if (1 < iVar1) {
      iVar10 = (iVar1 + -2) / 2;
      do {
        puVar11 = param_1 + iVar10 * 4;
        uVar9 = *puVar11;
        uVar12 = puVar11[1];
        uVar14 = puVar11[2];
        uVar15 = puVar11[3];
        iVar2 = iVar10;
        while( true ) {
          iVar7 = iVar2 * 2;
          iVar5 = iVar7 + 2;
          if (iVar1 <= iVar5) break;
          if ((uint)param_1[iVar5 * 4 + 1] < (uint)param_1[iVar5 * 4 + -3]) {
            iVar5 = iVar7 + 1;
          }
          puVar11 = param_1 + iVar5 * 4;
          uVar17 = puVar11[1];
          uVar18 = puVar11[2];
          uVar19 = puVar11[3];
          puVar3 = param_1 + iVar2 * 4;
          *puVar3 = *puVar11;
          puVar3[1] = uVar17;
          puVar3[2] = uVar18;
          puVar3[3] = uVar19;
          iVar2 = iVar5;
        }
        if (iVar5 == iVar1) {
          puVar11 = param_1 + iVar2 * 4;
          uVar17 = param_1[iVar5 * 4 + -3];
          uVar18 = param_1[iVar5 * 4 + -2];
          uVar19 = param_1[iVar5 * 4 + -1];
          iVar2 = iVar7 + 1;
          *puVar11 = param_1[iVar5 * 4 + -4];
          puVar11[1] = uVar17;
          puVar11[2] = uVar18;
          puVar11[3] = uVar19;
        }
        while (iVar7 = (iVar2 + -1) / 2, iVar10 < iVar2) {
          puVar11 = param_1 + iVar7 * 4;
          uVar13 = puVar11[1];
          if (uVar12 <= uVar13) break;
          puVar3 = param_1 + iVar2 * 4;
          uVar17 = puVar11[2];
          uVar18 = puVar11[3];
          *puVar3 = *puVar11;
          puVar3[1] = uVar13;
          puVar3[2] = uVar17;
          puVar3[3] = uVar18;
          iVar2 = iVar7;
        }
        puVar11 = param_1 + iVar2 * 4;
        bVar16 = iVar10 != 0;
        *puVar11 = uVar9;
        puVar11[1] = uVar12;
        if (bVar16) {
          iVar10 = iVar10 + -1;
        }
        puVar11[2] = uVar14;
        puVar11[3] = uVar15;
      } while (bVar16);
    }
    while (1 < iVar1) {
      if (param_1 != param_2) {
        uVar9 = param_1[1];
        uVar14 = param_1[2];
        uVar15 = param_1[3];
        uVar12 = param_2[-3];
        uVar18 = param_2[-4];
        uVar17 = param_2[-2];
        uVar19 = param_2[-1];
        param_2[-4] = *param_1;
        param_2[-3] = uVar9;
        param_2[-2] = uVar14;
        param_2[-1] = uVar15;
        iVar10 = 0;
        iVar1 = (int)(param_2 + -4) - (int)param_1 >> 4;
        iVar7 = 2;
        iVar2 = iVar10;
        if (2 < iVar1) {
          do {
            iVar10 = iVar7;
            if ((uint)param_1[iVar7 * 4 + 1] < (uint)param_1[iVar7 * 4 + -3]) {
              iVar10 = iVar7 + -1;
            }
            puVar11 = param_1 + iVar10 * 4;
            uVar9 = puVar11[1];
            uVar14 = puVar11[2];
            uVar15 = puVar11[3];
            puVar3 = param_1 + iVar2 * 4;
            iVar7 = iVar10 * 2 + 2;
            *puVar3 = *puVar11;
            puVar3[1] = uVar9;
            puVar3[2] = uVar14;
            puVar3[3] = uVar15;
            iVar2 = iVar10;
          } while (iVar7 < iVar1);
        }
        if (iVar7 == iVar1) {
          puVar11 = param_1 + iVar10 * 4;
          uVar9 = param_1[iVar7 * 4 + -3];
          uVar14 = param_1[iVar7 * 4 + -2];
          uVar15 = param_1[iVar7 * 4 + -1];
          *puVar11 = param_1[iVar7 * 4 + -4];
          puVar11[1] = uVar9;
          puVar11[2] = uVar14;
          puVar11[3] = uVar15;
          iVar10 = iVar7 + -1;
        }
        while (iVar1 = (iVar10 + -1) / 2, 0 < iVar10) {
          puVar11 = param_1 + iVar1 * 4;
          uVar13 = puVar11[1];
          if (uVar12 <= uVar13) break;
          uVar9 = *puVar11;
          uVar14 = puVar11[2];
          puVar3 = param_1 + iVar10 * 4;
          puVar3[3] = puVar11[3];
          *puVar3 = uVar9;
          puVar3[1] = uVar13;
          puVar3[2] = uVar14;
          iVar10 = iVar1;
        }
        puVar11 = param_1 + iVar10 * 4;
        *puVar11 = uVar18;
        puVar11[1] = uVar12;
        puVar11[2] = uVar17;
        puVar11[3] = uVar19;
      }
      param_2 = param_2 + -4;
      iVar1 = (int)param_2 - (int)param_1 >> 4;
    }
  }
  return;
}

