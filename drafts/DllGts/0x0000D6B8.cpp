//@flags: O2
//! DllGts:0x0000D6B8 sub_DllGts_0000D6B8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_0000018C(...);
extern "C" undefined4 * sub_DllGts_000001C4(...);
extern "C" int sub_DllGts_00000AD4(...);
extern "C" int sub_DllGts_00000ADC(...);
extern "C" int sub_DllGts_00000AE4(...);
extern "C" int sub_DllGts_00000AEC(...);
extern int data_0000DA10;
extern undefined4 data_0000DA14;
extern undefined4 data_0000DA18;
extern undefined4 data_0000DA1C;
extern undefined4 data_0000DA20[];
extern "C" undefined4 * sub_DllGts_0000D6B8(undefined4 *param_1,undefined4 param_2)
{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  uVar2 = data_0000DA14;
  *param_1 = data_0000DA10;
  param_1[4] = 0;
  param_1[2] = uVar2;
  param_1[7] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  iVar4 = sub_DllGts_00000AE4(param_1 + 0xc);
  iVar4 = sub_DllGts_00000AE4(iVar4 + 8);
  uVar3 = data_0000DA1C;
  uVar2 = data_0000DA18;
  *(undefined4 *)(iVar4 + 0x10) = 0x14;
  *(undefined4 *)(iVar4 + 0xc) = 0;
  *(undefined4 *)(iVar4 + 8) = uVar2;
  *(undefined4 *)(iVar4 + -0x38) = uVar3;
  sub_DllGts_00000ADC(iVar4 + -0x30,param_2);
  iVar7 = *(int *)(iVar4 + -0x14);
  if (*(int *)(iVar4 + -0x18) != iVar7) {
    *(uint *)(iVar4 + -0x14) = iVar7 - (iVar7 - *(int *)(iVar4 + -0x18) & 0xfffffffcU);
  }
  puVar11 = *(undefined4 **)(iVar4 + -0x18);
  puVar5 = *(undefined4 **)(iVar4 + -0x14);
  iVar7 = (int)puVar5 - (int)puVar11 >> 2;
  if ((uint)(*(int *)(iVar4 + -0x10) - (int)puVar11 >> 2) < iVar7 + 0x10U) {
    uVar8 = iVar7 + 0x10;
    uVar1 = *(int *)(iVar4 + -0x14) - (int)puVar11 >> 2;
    uVar12 = uVar1 + (uVar1 >> 1) + (uVar1 >> 3);
    if (uVar12 < uVar1 + 0x20) {
      uVar12 = uVar1 + 0x20;
    }
    if (uVar12 <= uVar8) {
      uVar12 = uVar8;
    }
    puVar6 = (undefined4 *)sub_DllGts_000001C4(uVar12 << 2);
    puVar9 = puVar6;
    for (puVar5 = *(undefined4 **)(iVar4 + -0x18); puVar5 != puVar11; puVar5 = puVar5 + 1) {
      if (puVar9 != (undefined4 *)0x0) {
        *puVar9 = *puVar5;
      }
      puVar9 = puVar9 + 1;
    }
    iVar7 = 0x10;
    puVar5 = (undefined4 *)(((int)puVar11 - *(int *)(iVar4 + -0x18) & 0xfffffffcU) + (int)puVar6);
    do {
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = 0;
      }
      iVar7 = iVar7 + -1;
      puVar5 = puVar5 + 1;
    } while (iVar7 != 0);
    puVar9 = *(undefined4 **)(iVar4 + -0x14);
    puVar5 = puVar6 + ((int)puVar11 - *(int *)(iVar4 + -0x18) >> 2) + 0x10;
    for (; puVar11 != puVar9; puVar11 = puVar11 + 1) {
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = *puVar11;
      }
      puVar5 = puVar5 + 1;
    }
    iVar7 = *(int *)(iVar4 + -0x18);
    iVar10 = *(int *)(iVar4 + -0x14);
    sub_DllGts_0000018C(param_1);
    *(undefined4 **)(iVar4 + -0x10) = puVar6 + uVar12;
    *(undefined4 **)(iVar4 + -0x14) = puVar6 + (iVar10 - iVar7 >> 2) + 0x10;
    *(undefined4 **)(iVar4 + -0x18) = puVar6;
  }
  else {
    *(undefined4 **)(iVar4 + -0x14) = puVar5 + 0x10;
    if (puVar11 + 0x10 >= puVar5) {
      puVar9 = puVar5;
      for (iVar7 = 0x10 - ((int)puVar5 - (int)puVar11 >> 2); iVar7 != 0; iVar7 = iVar7 + -1) {
        if (puVar9 != (undefined4 *)0x0) {
          *puVar9 = 0;
        }
        puVar9 = puVar9 + 1;
      }
      puVar6 = puVar11 + 0x10;
      for (puVar9 = puVar11; puVar9 != puVar5; puVar9 = puVar9 + 1) {
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = *puVar9;
        }
        puVar6 = puVar6 + 1;
      }
      iVar7 = (int)puVar5 - (int)puVar11;
      if (0 < iVar7 >> 2) {
        puVar5 = puVar11 + -1;
        if (iVar7 * 0x20000000 < 0) {
          *puVar11 = 0;
          puVar5 = puVar11;
        }
        for (iVar7 = iVar7 >> 3; iVar7 != 0; iVar7 = iVar7 + -1) {
          puVar5[1] = 0;
          puVar5 = puVar5 + 2;
          *puVar5 = 0;
        }
      }
    } else {
      puVar9 = puVar5 + -0x10;
      puVar6 = puVar5;
      do {
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = *puVar9;
        }
        puVar9 = puVar9 + 1;
        puVar6 = puVar6 + 1;
      } while (puVar9 != puVar5);
      puVar9 = puVar5 + -0x10;
      iVar7 = (int)puVar9 - (int)puVar11;
      if (0 < iVar7 >> 2) {
        if (iVar7 * 0x20000000 < 0) {
          puVar9 = puVar5 + -0x11;
          puVar5 = puVar5 + -1;
          *puVar5 = *puVar9;
        }
        for (iVar7 = iVar7 >> 3; iVar7 != 0; iVar7 = iVar7 + -1) {
          puVar5[-1] = puVar9[-1];
          puVar9 = puVar9 + -2;
          puVar5 = puVar5 + -2;
          *puVar5 = *puVar9;
        }
      }
      puVar11 = puVar11 + -1;
      iVar7 = 8;
      do {
        puVar11[1] = 0;
        iVar7 = iVar7 + -1;
        puVar11 = puVar11 + 2;
        *puVar11 = 0;
      } while (iVar7 != 0);
    }
  }
  puVar11 = data_0000DA20;
  *(undefined1 *)(iVar4 + -0xc) = 6;
  *(undefined1 *)(iVar4 + -0xb) = 1;
  sub_DllGts_00000AEC(iVar4 + -8,*puVar11);
  sub_DllGts_00000AEC(iVar4,*puVar11);
  uStack_30 = uVar2;
  uStack_2c = 0;
  uStack_28 = 0x14;
  sub_DllGts_00000AD4(iVar4 + 8,&uStack_30);
  return (undefined4 *)(iVar4 + -0x38);
}

