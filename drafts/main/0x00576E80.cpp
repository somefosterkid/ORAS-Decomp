//@flags: fpreg
//! 0x00576E80 sub_main_00576E80
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00576E80(uint *param_1,uint *param_2,int param_3)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint *puVar14;
  bool bVar15;
  
  if (0x10 < (int)param_2 - (int)param_1 >> 2) {
    while (param_3 != 0) {
      uVar9 = *param_1;
      uVar7 = param_1[((int)param_2 - (int)param_1 >> 2) / 2];
      uVar1 = uVar9 & 0x3fff;
      uVar12 = param_2[-1] & 0x3fff;
      uVar2 = uVar7 & 0x3fff;
      uVar8 = uVar9;
      uVar3 = uVar2;
      if (uVar1 < uVar2) {
        uVar8 = uVar7;
        uVar7 = uVar9;
        uVar3 = uVar1;
        uVar1 = uVar2;
      }
      if ((uVar12 <= uVar1) && (uVar8 = uVar7, uVar3 < uVar12)) {
        uVar8 = param_2[-1];
      }
      puVar5 = param_2;
      puVar14 = param_1;
      while( true ) {
        for (; (*puVar14 & 0x3fff) < (uVar8 & 0x3fff); puVar14 = puVar14 + 1) {
        }
        do {
          puVar5 = puVar5 + -1;
        } while ((uVar8 & 0x3fff) < (*puVar5 & 0x3fff));
        if (puVar5 <= puVar14) break;
        uVar12 = *puVar14;
        *puVar14 = *puVar5;
        *puVar5 = uVar12;
        puVar14 = puVar14 + 1;
      }
      param_3 = param_3 / 2;
      sub_main_00576E80(puVar14,param_2,param_3);
      param_2 = puVar14;
      if ((int)puVar14 - (int)param_1 >> 2 < 0x11) {
        return;
      }
    }
    iVar11 = (int)param_2 - (int)param_1 >> 2;
    if (1 < iVar11) {
      iVar13 = (iVar11 + -2) / 2;
      do {
        uVar12 = param_1[iVar13];
        iVar4 = iVar13;
        while( true ) {
          iVar10 = iVar4 * 2;
          iVar6 = iVar10 + 2;
          if (iVar11 <= iVar6) break;
          if (param_1[iVar6] << 0x12 < (param_1 + iVar6)[-1] << 0x12) {
            iVar6 = iVar10 + 1;
          }
          param_1[iVar4] = param_1[iVar6];
          iVar4 = iVar6;
        }
        if (iVar6 == iVar11) {
          puVar5 = param_1 + iVar4;
          iVar4 = iVar10 + 1;
          *puVar5 = param_1[iVar10 + 1];
        }
        while ((iVar10 = (iVar4 + -1) / 2, iVar13 < iVar4 &&
               ((param_1[iVar10] & 0x3fff) < (uVar12 & 0x3fff)))) {
          param_1[iVar4] = param_1[iVar10];
          iVar4 = iVar10;
        }
        bVar15 = iVar13 != 0;
        if (bVar15) {
          iVar13 = iVar13 + -1;
        }
        param_1[iVar4] = uVar12;
      } while (bVar15);
    }
    while (1 < iVar11) {
      if (param_1 != param_2) {
        uVar12 = param_2[-1];
        iVar11 = (int)param_2 + (-4 - (int)param_1) >> 2;
        param_2[-1] = *param_1;
        iVar13 = 0;
        iVar10 = 2;
        iVar4 = iVar13;
        if (2 < iVar11) {
          do {
            iVar13 = iVar10;
            if (param_1[iVar10] << 0x12 < (param_1 + iVar10)[-1] << 0x12) {
              iVar13 = iVar10 + -1;
            }
            iVar10 = iVar13 * 2 + 2;
            param_1[iVar4] = param_1[iVar13];
            iVar4 = iVar13;
          } while (iVar10 < iVar11);
        }
        if (iVar10 == iVar11) {
          puVar5 = param_1 + iVar13;
          iVar13 = iVar10 + -1;
          *puVar5 = param_1[iVar10 + -1];
        }
        while ((iVar11 = (iVar13 + -1) / 2, 0 < iVar13 &&
               ((param_1[iVar11] & 0x3fff) < (uVar12 & 0x3fff)))) {
          param_1[iVar13] = param_1[iVar11];
          iVar13 = iVar11;
        }
        param_1[iVar13] = uVar12;
      }
      param_2 = param_2 + -1;
      iVar11 = (int)param_2 - (int)param_1 >> 2;
    }
  }
  return;
}

