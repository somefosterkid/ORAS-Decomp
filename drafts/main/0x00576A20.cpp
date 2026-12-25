//! 0x00576A20 sub_main_00576A20
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00576A20(undefined4 *param_1,undefined4 *param_2,int param_3)
{
  undefined4 *param_1_c = param_1;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  bool bVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  
  if (0x10 < (int)param_2 - (int)param_1_c >> 4) {
    while (param_3 != 0) {
      uVar8 = param_1_c[2];
      uVar14 = param_2[-2];
      uVar7 = param_1_c[(((int)param_2 - (int)param_1_c >> 4) / 2) * 4 + 2];
      uVar12 = uVar8;
      if (uVar8 < uVar7) {
        uVar12 = uVar7;
        uVar7 = uVar8;
      }
      puVar4 = param_2;
      puVar11 = param_1_c;
      if ((uVar14 <= uVar12) && (uVar12 = uVar7, uVar7 < uVar14)) {
        uVar12 = uVar14;
      }
      while( true ) {
        uVar7 = puVar11[2];
        while (uVar7 < uVar12) {
          uVar7 = puVar11[6];
          puVar11 = puVar11 + 4;
        }
        do {
          puVar5 = puVar4;
          puVar4 = puVar5 + -4;
          uVar7 = puVar5[-2];
        } while (uVar12 < uVar7);
        if (puVar4 <= puVar11) break;
        uVar13 = puVar5[-3];
        uVar16 = puVar5[-1];
        uVar18 = puVar11[1];
        uVar19 = puVar11[2];
        uVar9 = puVar11[3];
        uVar15 = *puVar11;
        *puVar11 = *puVar4;
        puVar11[1] = uVar13;
        puVar11[2] = uVar7;
        puVar11[3] = uVar16;
        *puVar4 = uVar15;
        puVar5[-3] = uVar18;
        puVar5[-2] = uVar19;
        puVar5[-1] = uVar9;
        puVar11 = puVar11 + 4;
      }
      param_3 = param_3 / 2;
      sub_main_00576A20(puVar11,param_2,param_3);
      param_2 = puVar11;
      if ((int)puVar11 - (int)param_1_c >> 4 < 0x11) {
        return;
      }
    }
    iVar1 = (int)param_2 - (int)param_1_c >> 4;
    if (1 < iVar1) {
      iVar10 = (iVar1 + -2) / 2;
      do {
        puVar11 = param_1_c + iVar10 * 4;
        uVar9 = *puVar11;
        uVar13 = puVar11[1];
        uVar12 = puVar11[2];
        uVar15 = puVar11[3];
        iVar2 = iVar10;
        while( true ) {
          iVar3 = iVar2 * 2;
          iVar6 = iVar3 + 2;
          if (iVar1 <= iVar6) break;
          if ((uint)param_1_c[iVar6 * 4 + 2] < (uint)param_1_c[iVar6 * 4 + -2]) {
            iVar6 = iVar3 + 1;
          }
          puVar11 = param_1_c + iVar6 * 4;
          uVar16 = puVar11[1];
          uVar18 = puVar11[2];
          uVar19 = puVar11[3];
          puVar4 = param_1_c + iVar2 * 4;
          *puVar4 = *puVar11;
          puVar4[1] = uVar16;
          puVar4[2] = uVar18;
          puVar4[3] = uVar19;
          iVar2 = iVar6;
        }
        if (iVar6 == iVar1) {
          puVar11 = param_1_c + iVar2 * 4;
          uVar16 = param_1_c[iVar6 * 4 + -3];
          uVar18 = param_1_c[iVar6 * 4 + -2];
          uVar19 = param_1_c[iVar6 * 4 + -1];
          iVar2 = iVar3 + 1;
          *puVar11 = param_1_c[iVar6 * 4 + -4];
          puVar11[1] = uVar16;
          puVar11[2] = uVar18;
          puVar11[3] = uVar19;
        }
        while (iVar3 = (iVar2 + -1) / 2, iVar10 < iVar2) {
          puVar11 = param_1_c + iVar3 * 4;
          uVar7 = puVar11[2];
          if (uVar12 <= uVar7) break;
          uVar16 = puVar11[1];
          puVar4 = param_1_c + iVar2 * 4;
          uVar18 = puVar11[3];
          *puVar4 = *puVar11;
          puVar4[1] = uVar16;
          puVar4[2] = uVar7;
          puVar4[3] = uVar18;
          iVar2 = iVar3;
        }
        puVar11 = param_1_c + iVar2 * 4;
        bVar17 = iVar10 != 0;
        *puVar11 = uVar9;
        puVar11[1] = uVar13;
        if (bVar17) {
          iVar10 = iVar10 + -1;
        }
        puVar11[2] = uVar12;
        puVar11[3] = uVar15;
      } while (bVar17);
    }
    while (1 < iVar1) {
      if (param_1_c != param_2) {
        uVar9 = param_1_c[1];
        uVar13 = param_1_c[2];
        uVar15 = param_1_c[3];
        puVar11 = param_2 + -4;
        uVar12 = param_2[-2];
        uVar16 = param_2[-1];
        uVar18 = *puVar11;
        uVar19 = param_2[-3];
        *puVar11 = *param_1_c;
        param_2[-3] = uVar9;
        param_2[-2] = uVar13;
        param_2[-1] = uVar15;
        iVar10 = 0;
        iVar1 = (int)puVar11 - (int)param_1_c >> 4;
        iVar3 = 2;
        iVar2 = iVar10;
        if (2 < iVar1) {
          do {
            iVar10 = iVar3;
            if ((uint)param_1_c[iVar3 * 4 + 2] < (uint)param_1_c[iVar3 * 4 + -2]) {
              iVar10 = iVar3 + -1;
            }
            puVar11 = param_1_c + iVar10 * 4;
            uVar15 = puVar11[3];
            puVar4 = param_1_c + iVar2 * 4;
            uVar9 = puVar11[1];
            uVar13 = puVar11[2];
            *puVar4 = *puVar11;
            puVar4[3] = uVar15;
            iVar3 = iVar10 * 2 + 2;
            puVar4[1] = uVar9;
            puVar4[2] = uVar13;
            iVar2 = iVar10;
          } while (iVar3 < iVar1);
        }
        if (iVar3 == iVar1) {
          uVar9 = param_1_c[iVar3 * 4 + -3];
          puVar11 = param_1_c + iVar10 * 4;
          uVar13 = param_1_c[iVar3 * 4 + -2];
          uVar15 = param_1_c[iVar3 * 4 + -1];
          *puVar11 = param_1_c[iVar3 * 4 + -4];
          puVar11[1] = uVar9;
          puVar11[2] = uVar13;
          puVar11[3] = uVar15;
          iVar10 = iVar3 + -1;
        }
        while (iVar1 = (iVar10 + -1) / 2, 0 < iVar10) {
          puVar11 = param_1_c + iVar1 * 4;
          if (uVar12 <= (uint)puVar11[2]) break;
          uVar15 = puVar11[3];
          uVar9 = *puVar11;
          uVar13 = puVar11[1];
          puVar4 = param_1_c + iVar10 * 4;
          puVar4[2] = puVar11[2];
          puVar4[3] = uVar15;
          *puVar4 = uVar9;
          puVar4[1] = uVar13;
          iVar10 = iVar1;
        }
        puVar11 = param_1_c + iVar10 * 4;
        *puVar11 = uVar18;
        puVar11[1] = uVar19;
        puVar11[2] = uVar12;
        puVar11[3] = uVar16;
      }
      param_2 = param_2 + -4;
      iVar1 = (int)param_2 - (int)param_1_c >> 4;
    }
  }
  return;
}

