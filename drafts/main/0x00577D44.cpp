//! 0x00577D44 sub_main_00577D44
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00577D44(uint *param_1,uint *param_2,int param_3)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  
  if (0x10 < (int)param_2 - (int)param_1 >> 2) {
    while (param_3 != 0) {
      uVar11 = param_2[-1];
      uVar2 = *param_1;
      uVar7 = param_1[((int)param_2 - (int)param_1 >> 2) / 2];
      uVar10 = uVar2;
      if (uVar2 < uVar7) {
        uVar10 = uVar7;
        uVar7 = uVar2;
      }
      puVar6 = param_2;
      puVar9 = param_1;
      if ((uVar11 <= uVar10) && (uVar10 = uVar7, uVar7 < uVar11)) {
        uVar10 = uVar11;
      }
      while( true ) {
        uVar7 = *puVar9;
        while (uVar7 < uVar10) {
          puVar9 = puVar9 + 1;
          uVar7 = *puVar9;
        }
        do {
          puVar6 = puVar6 + -1;
        } while (uVar10 < *puVar6);
        if (puVar6 <= puVar9) break;
        uVar7 = *puVar9;
        *puVar9 = *puVar6;
        *puVar6 = uVar7;
        puVar9 = puVar9 + 1;
      }
      param_3 = param_3 / 2;
      sub_main_00577D44(puVar9,param_2,param_3);
      param_2 = puVar9;
      if ((int)puVar9 - (int)param_1 >> 2 < 0x11) {
        return;
      }
    }
    iVar1 = (int)param_2 - (int)param_1 >> 2;
    if (1 < iVar1) {
      iVar8 = (iVar1 + -2) / 2;
      do {
        uVar10 = param_1[iVar8];
        iVar3 = iVar8;
        while( true ) {
          iVar5 = iVar3 * 2;
          iVar4 = iVar5 + 2;
          if (iVar1 <= iVar4) break;
          if (param_1[iVar4] < param_1[iVar5 + 1]) {
            iVar4 = iVar5 + 1;
          }
          param_1[iVar3] = param_1[iVar4];
          iVar3 = iVar4;
        }
        if (iVar4 == iVar1) {
          param_1[iVar3] = param_1[iVar5 + 1];
          iVar3 = iVar5 + 1;
        }
        while ((iVar5 = (iVar3 + -1) / 2, iVar8 < iVar3 && (param_1[iVar5] < uVar10))) {
          param_1[iVar3] = param_1[iVar5];
          iVar3 = iVar5;
        }
        bVar12 = iVar8 != 0;
        if (bVar12) {
          iVar8 = iVar8 + -1;
        }
        param_1[iVar3] = uVar10;
      } while (bVar12);
    }
    while (1 < iVar1) {
      if (param_1 != param_2) {
        uVar10 = param_2[-1];
        iVar1 = (int)param_2 + (-4 - (int)param_1) >> 2;
        param_2[-1] = *param_1;
        iVar8 = 0;
        iVar5 = 2;
        iVar3 = iVar8;
        if (2 < iVar1) {
          do {
            iVar8 = iVar5;
            if (param_1[iVar5] < param_1[iVar5 + -1]) {
              iVar8 = iVar5 + -1;
            }
            param_1[iVar3] = param_1[iVar8];
            iVar5 = iVar8 * 2 + 2;
            iVar3 = iVar8;
          } while (iVar5 < iVar1);
        }
        if (iVar5 == iVar1) {
          param_1[iVar8] = param_1[iVar5 + -1];
          iVar8 = iVar5 + -1;
        }
        while ((iVar1 = (iVar8 + -1) / 2, 0 < iVar8 && (param_1[iVar1] < uVar10))) {
          param_1[iVar8] = param_1[iVar1];
          iVar8 = iVar1;
        }
        param_1[iVar8] = uVar10;
      }
      param_2 = param_2 + -1;
      iVar1 = (int)param_2 - (int)param_1 >> 2;
    }
  }
  return;
}

