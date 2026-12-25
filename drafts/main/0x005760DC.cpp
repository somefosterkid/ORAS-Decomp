//! 0x005760DC sub_main_005760DC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_005760DC(uint *param_1,uint *param_2,int param_3)
{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  uint uVar17;
  uint uVar18;
  
  if ((int)param_2 - (int)param_1 >> 4 < 0x11) {
    return;
  }
  do {
    if (param_3 == 0) {
      iVar1 = (int)param_2 - (int)param_1 >> 4;
      if (1 < iVar1) {
        iVar12 = (iVar1 + -2) / 2;
        do {
          puVar3 = param_1 + iVar12 * 4;
          uVar5 = *puVar3;
          uVar8 = puVar3[1];
          uVar9 = puVar3[2];
          uVar11 = puVar3[3];
          iVar2 = iVar12;
          while( true ) {
            iVar7 = iVar2 * 2;
            iVar6 = iVar7 + 2;
            if (iVar1 <= iVar6) break;
            puVar3 = param_1 + iVar6 * 4;
            if (puVar3[1] <= puVar3[-3] && (uint)(puVar3[-4] <= *puVar3) <= puVar3[1] - puVar3[-3])
            {
              iVar6 = iVar7 + 1;
            }
            puVar3 = param_1 + iVar6 * 4;
            uVar13 = puVar3[1];
            uVar15 = puVar3[2];
            uVar14 = puVar3[3];
            puVar10 = param_1 + iVar2 * 4;
            *puVar10 = *puVar3;
            puVar10[1] = uVar13;
            puVar10[2] = uVar15;
            puVar10[3] = uVar14;
            iVar2 = iVar6;
          }
          if (iVar6 == iVar1) {
            puVar3 = param_1 + iVar2 * 4;
            uVar13 = param_1[iVar6 * 4 + -3];
            uVar15 = param_1[iVar6 * 4 + -2];
            uVar14 = param_1[iVar6 * 4 + -1];
            iVar2 = iVar7 + 1;
            *puVar3 = param_1[iVar6 * 4 + -4];
            puVar3[1] = uVar13;
            puVar3[2] = uVar15;
            puVar3[3] = uVar14;
          }
          while ((iVar7 = (iVar2 + -1) / 2, iVar12 < iVar2 &&
                 (puVar3 = param_1 + iVar7 * 4,
                 puVar3[1] <= uVar8 && (uint)(uVar5 <= *puVar3) <= puVar3[1] - uVar8))) {
            uVar13 = puVar3[1];
            uVar15 = puVar3[2];
            uVar14 = puVar3[3];
            puVar10 = param_1 + iVar2 * 4;
            *puVar10 = *puVar3;
            puVar10[1] = uVar13;
            puVar10[2] = uVar15;
            puVar10[3] = uVar14;
            iVar2 = iVar7;
          }
          puVar3 = param_1 + iVar2 * 4;
          bVar16 = iVar12 != 0;
          *puVar3 = uVar5;
          puVar3[1] = uVar8;
          if (bVar16) {
            iVar12 = iVar12 + -1;
          }
          puVar3[2] = uVar9;
          puVar3[3] = uVar11;
        } while (bVar16);
      }
      do {
        if (iVar1 < 2) {
          return;
        }
        if (param_1 != param_2) {
          uVar8 = param_2[-4];
          uVar9 = param_2[-3];
          uVar5 = param_1[1];
          uVar11 = param_1[2];
          uVar13 = param_1[3];
          uVar15 = param_2[-2];
          uVar14 = param_2[-1];
          param_2[-4] = *param_1;
          param_2[-3] = uVar5;
          param_2[-2] = uVar11;
          param_2[-1] = uVar13;
          iVar12 = 0;
          iVar1 = (int)(param_2 + -4) - (int)param_1 >> 4;
          iVar7 = 2;
          iVar2 = iVar12;
          if (2 < iVar1) {
            do {
              puVar3 = param_1 + iVar7 * 4;
              iVar12 = iVar7;
              if (puVar3[1] <= puVar3[-3] && (uint)(puVar3[-4] <= *puVar3) <= puVar3[1] - puVar3[-3]
                 ) {
                iVar12 = iVar7 + -1;
              }
              puVar3 = param_1 + iVar12 * 4;
              uVar5 = puVar3[1];
              uVar11 = puVar3[2];
              uVar13 = puVar3[3];
              puVar10 = param_1 + iVar2 * 4;
              iVar7 = iVar12 * 2 + 2;
              *puVar10 = *puVar3;
              puVar10[1] = uVar5;
              puVar10[2] = uVar11;
              puVar10[3] = uVar13;
              iVar2 = iVar12;
            } while (iVar7 < iVar1);
          }
          if (iVar7 == iVar1) {
            puVar3 = param_1 + iVar12 * 4;
            uVar5 = param_1[iVar7 * 4 + -3];
            uVar11 = param_1[iVar7 * 4 + -2];
            uVar13 = param_1[iVar7 * 4 + -1];
            iVar12 = iVar7 + -1;
            *puVar3 = param_1[iVar7 * 4 + -4];
            puVar3[1] = uVar5;
            puVar3[2] = uVar11;
            puVar3[3] = uVar13;
          }
          while (iVar1 = (iVar12 + -1) / 2, 0 < iVar12) {
            puVar3 = param_1 + iVar1 * 4;
            uVar5 = puVar3[1];
            if (uVar9 < uVar5 || uVar5 - uVar9 < (uint)(uVar8 <= *puVar3)) break;
            uVar13 = puVar3[2];
            uVar11 = puVar3[3];
            puVar10 = param_1 + iVar12 * 4;
            *puVar10 = *puVar3;
            puVar10[3] = uVar11;
            puVar10[1] = uVar5;
            puVar10[2] = uVar13;
            iVar12 = iVar1;
          }
          puVar3 = param_1 + iVar12 * 4;
          *puVar3 = uVar8;
          puVar3[1] = uVar9;
          puVar3[2] = uVar15;
          puVar3[3] = uVar14;
        }
        param_2 = param_2 + -4;
        iVar1 = (int)param_2 - (int)param_1 >> 4;
      } while( true );
    }
    uVar9 = *param_1;
    uVar15 = param_1[1];
    uVar13 = param_2[-4];
    puVar3 = param_1 + (((int)param_2 - (int)param_1 >> 4) / 2) * 4;
    uVar8 = *puVar3;
    uVar5 = puVar3[1];
    uVar11 = param_2[-3];
    if (uVar5 < uVar15 || uVar15 - uVar5 < (uint)(uVar8 <= uVar9)) {
      puVar10 = param_1;
      if ((uVar11 < uVar15 || uVar15 - uVar11 < (uint)(uVar13 <= uVar9)) &&
         (puVar10 = puVar3, uVar5 <= uVar11 && (uint)(uVar13 <= uVar8) <= uVar5 - uVar11))
      goto LAB_0057630c;
    }
    else {
      puVar10 = puVar3;
      if ((uVar11 < uVar5 || uVar5 - uVar11 < (uint)(uVar13 <= uVar8)) &&
         (puVar10 = param_1, uVar15 <= uVar11 && (uint)(uVar13 <= uVar9) <= uVar15 - uVar11)) {
LAB_0057630c:
        puVar10 = param_2 + -4;
      }
    }
    uVar5 = puVar10[1];
    uVar8 = *puVar10;
    puVar3 = param_2;
    puVar10 = param_1;
    while( true ) {
      while( true ) {
        uVar9 = *puVar10;
        uVar11 = puVar10[1];
        if (uVar5 < uVar11 || uVar11 - uVar5 < (uint)(uVar8 <= uVar9)) break;
        puVar10 = puVar10 + 4;
      }
      do {
        puVar4 = puVar3;
        puVar3 = puVar4 + -4;
      } while (uVar5 <= puVar4[-3] && (uint)(*puVar3 <= uVar8) <= uVar5 - puVar4[-3]);
      if (puVar3 <= puVar10) break;
      uVar13 = puVar4[-3];
      uVar15 = puVar4[-2];
      uVar14 = puVar4[-1];
      uVar17 = puVar10[2];
      uVar18 = puVar10[3];
      *puVar10 = *puVar3;
      puVar10[1] = uVar13;
      puVar10[2] = uVar15;
      puVar10[3] = uVar14;
      *puVar3 = uVar9;
      puVar4[-3] = uVar11;
      puVar4[-2] = uVar17;
      puVar4[-1] = uVar18;
      puVar10 = puVar10 + 4;
    }
    param_3 = param_3 / 2;
    sub_main_005760DC(puVar10,param_2,param_3);
    param_2 = puVar10;
    if ((int)puVar10 - (int)param_1 >> 4 < 0x11) {
      return;
    }
  } while( true );
}

