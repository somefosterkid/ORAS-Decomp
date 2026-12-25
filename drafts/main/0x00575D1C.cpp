//! 0x00575D1C sub_main_00575D1C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00575D1C(uint *param_1,uint *param_2,int param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  
  if (0x10 < (int)param_2 - (int)param_1 >> 3) {
    while (param_3 != 0) {
      uVar9 = *param_1;
      uVar13 = param_2[-2];
      uVar7 = param_1[(((int)param_2 - (int)param_1 >> 3) / 2) * 2];
      uVar12 = uVar9;
      if (uVar9 < uVar7) {
        uVar12 = uVar7;
        uVar7 = uVar9;
      }
      puVar4 = param_2;
      puVar11 = param_1;
      if ((uVar13 <= uVar12) && (uVar12 = uVar7, uVar7 < uVar13)) {
        uVar12 = uVar13;
      }
      while( true ) {
        uVar7 = *puVar11;
        while (uVar7 < uVar12) {
          puVar11 = puVar11 + 2;
          uVar7 = *puVar11;
        }
        do {
          puVar5 = puVar4;
          puVar4 = puVar5 + -2;
        } while (uVar12 < *puVar4);
        if (puVar4 <= puVar11) break;
        uVar9 = puVar5[-1];
        uVar7 = *puVar11;
        uVar13 = puVar11[1];
        *puVar11 = *puVar4;
        puVar11[1] = uVar9;
        *puVar4 = uVar7;
        puVar5[-1] = uVar13;
        puVar11 = puVar11 + 2;
      }
      param_3 = param_3 / 2;
      sub_main_00575D1C(puVar11,param_2,param_3);
      param_2 = puVar11;
      if ((int)puVar11 - (int)param_1 >> 3 < 0x11) {
        return;
      }
    }
    iVar1 = (int)param_2 - (int)param_1 >> 3;
    if (1 < iVar1) {
      iVar10 = (iVar1 + -2) / 2;
      do {
        uVar12 = param_1[iVar10 * 2];
        uVar7 = (param_1 + iVar10 * 2)[1];
        iVar3 = iVar10;
        while( true ) {
          iVar8 = iVar3 * 2;
          iVar6 = iVar8 + 2;
          if (iVar1 <= iVar6) break;
          if (param_1[iVar6 * 2] < (param_1 + iVar6 * 2)[-2]) {
            iVar6 = iVar8 + 1;
          }
          uVar9 = (param_1 + iVar6 * 2)[1];
          param_1[iVar3 * 2] = param_1[iVar6 * 2];
          (param_1 + iVar3 * 2)[1] = uVar9;
          iVar3 = iVar6;
        }
        if (iVar6 == iVar1) {
          iVar2 = iVar3 * 2;
          uVar9 = param_1[iVar6 * 2 + -1];
          iVar3 = iVar8 + 1;
          param_1[iVar2] = param_1[iVar6 * 2 + -2];
          (param_1 + iVar2)[1] = uVar9;
        }
        while (iVar8 = (iVar3 + -1) / 2, iVar10 < iVar3) {
          uVar9 = param_1[iVar8 * 2];
          if (uVar12 <= uVar9) break;
          (param_1 + iVar3 * 2)[1] = (param_1 + iVar8 * 2)[1];
          param_1[iVar3 * 2] = uVar9;
          iVar3 = iVar8;
        }
        param_1[iVar3 * 2] = uVar12;
        (param_1 + iVar3 * 2)[1] = uVar7;
        if (iVar10 == 0) break;
        iVar10 = iVar10 + -1;
      } while( true );
    }
    while (1 < iVar1) {
      if (param_1 != param_2) {
        uVar9 = param_1[1];
        puVar11 = param_2 + -2;
        uVar12 = *puVar11;
        uVar7 = param_2[-1];
        *puVar11 = *param_1;
        param_2[-1] = uVar9;
        iVar10 = 0;
        iVar1 = (int)puVar11 - (int)param_1 >> 3;
        iVar8 = 2;
        iVar3 = iVar10;
        if (2 < iVar1) {
          do {
            iVar10 = iVar8;
            if (param_1[iVar8 * 2] < (param_1 + iVar8 * 2)[-2]) {
              iVar10 = iVar8 + -1;
            }
            uVar9 = (param_1 + iVar10 * 2)[1];
            param_1[iVar3 * 2] = param_1[iVar10 * 2];
            (param_1 + iVar3 * 2)[1] = uVar9;
            iVar8 = iVar10 * 2 + 2;
            iVar3 = iVar10;
          } while (iVar8 < iVar1);
        }
        if (iVar8 == iVar1) {
          uVar9 = param_1[iVar8 * 2 + -1];
          param_1[iVar10 * 2] = param_1[iVar8 * 2 + -2];
          (param_1 + iVar10 * 2)[1] = uVar9;
          iVar10 = iVar8 + -1;
        }
        while (iVar1 = (iVar10 + -1) / 2, 0 < iVar10) {
          uVar9 = param_1[iVar1 * 2];
          if (uVar12 <= uVar9) break;
          uVar13 = (param_1 + iVar1 * 2)[1];
          param_1[iVar10 * 2] = uVar9;
          (param_1 + iVar10 * 2)[1] = uVar13;
          iVar10 = iVar1;
        }
        param_1[iVar10 * 2] = uVar12;
        (param_1 + iVar10 * 2)[1] = uVar7;
      }
      param_2 = param_2 + -2;
      iVar1 = (int)param_2 - (int)param_1 >> 3;
    }
  }
  return;
}

