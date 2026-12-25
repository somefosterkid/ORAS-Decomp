//! 0x004AD17C sub_main_004AD17C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0015E8A0(...);
extern "C" uint sub_main_0015EC24(...);
extern "C" void sub_main_0030182C(...);
extern "C" void sub_main_00577D44(...);
static void sub_main_004AD17C_body(uint *param_1, u8 *param_2, s32 k0) {
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  uint *puStack_60;
  uint *puStack_5c;
  uint *puStack_58;
  uint auStack_48 [9];
  
  puStack_60 = (uint *)0x0;
  puStack_5c = (uint *)0x0;
  puStack_58 = (uint *)0x0;
  uVar11 = k0;
  iVar12 = k0;
  for (piVar10 = (int *)**(int **)(param_2 + 0x14); puVar2 = puStack_5c, puVar7 = puStack_60,
      piVar10 != (int *)*(int *)(param_2 + 0x14); piVar10 = (int *)*piVar10) {
    auStack_48[0] = piVar10[0x25];
    if (puStack_5c == puStack_58) {
      sub_main_0015E8A0(&puStack_60,puStack_5c,auStack_48);
      puVar7 = puStack_5c;
    }
    else {
      puVar7 = puStack_5c + 1;
      if (puStack_5c != (uint *)0x0) {
        *puStack_5c = auStack_48[0];
      }
    }
    puStack_5c = puVar7;
    uVar11 = uVar11 + 1;
    iVar12 = iVar12 + piVar10[0x25];
  }
  uVar15 = 0xffffffff;
  if (uVar11 == 0) {
    if (puStack_60 != (uint *)0x0) {
      if ((code *)puStack_60[-2] == (code *)0x0) {
        sub_main_0030182C();
      }
      else {
        (*(code *)puStack_60[-2])();
      }
    }
    *param_1 = k0;
    param_1[1] = k0;
    param_1[2] = k0;
    param_1[3] = k0;
    return;
  }
  if (puStack_60 != puStack_5c) {
    iVar8 = (int)puStack_5c - (int)puStack_60 >> 2;
    sub_main_00577D44(puStack_60,puStack_5c,iVar8);
    puVar1 = puVar7;
    if (!(iVar8 < 0x11)) {
      puVar14 = puVar7 + 0x10;
      while (puVar4 = puVar1 + 1, puVar4 != puVar14) {
        uVar13 = *puVar4;
        puVar3 = puVar4;
        if (uVar13 < *puVar7) {
          iVar8 = (int)puVar4 - (int)puVar7;
          if (0 < iVar8 >> 2) {
            puVar6 = puVar1 + 2;
            if (iVar8 * 0x20000000 < 0) {
              *puVar4 = *puVar1;
              puVar3 = puVar1;
              puVar6 = puVar4;
            }
            for (iVar8 = iVar8 >> 3; iVar8 != 0; iVar8 = iVar8 + -1) {
              puVar6[-1] = puVar3[-1];
              puVar3 = puVar3 + -2;
              puVar6 = puVar6 + -2;
              *puVar6 = *puVar3;
            }
          }
          *puVar7 = uVar13;
          puVar1 = puVar4;
        }
        else {
          while( true ) {
            uVar9 = puVar3[-1];
            if (uVar9 <= uVar13) break;
            *puVar3 = uVar9;
            puVar3 = puVar3 + -1;
          }
          *puVar3 = uVar13;
          puVar1 = puVar4;
        }
      }
      for (; puVar14 != puVar2; puVar14 = puVar14 + 1) {
        uVar13 = *puVar14;
        puVar7 = puVar14;
        while( true ) {
          uVar9 = puVar7[-1];
          if (uVar9 <= uVar13) break;
          *puVar7 = uVar9;
          puVar7 = puVar7 + -1;
        }
        *puVar7 = uVar13;
      }
    }
    else {
      while (puVar14 = puVar1 + 1, puVar14 != puVar2) {
        uVar13 = *puVar14;
        puVar4 = puVar14;
        if (uVar13 < *puVar7) {
          iVar8 = (int)puVar14 - (int)puVar7;
          if (0 < iVar8 >> 2) {
            puVar3 = puVar1 + 2;
            if (iVar8 * 0x20000000 < 0) {
              *puVar14 = *puVar1;
              puVar4 = puVar1;
              puVar3 = puVar14;
            }
            for (iVar8 = iVar8 >> 3; iVar8 != 0; iVar8 = iVar8 + -1) {
              puVar3[-1] = puVar4[-1];
              puVar4 = puVar4 + -2;
              puVar3 = puVar3 + -2;
              *puVar3 = *puVar4;
            }
          }
          *puVar7 = uVar13;
          puVar1 = puVar14;
        }
        else {
          while( true ) {
            uVar9 = puVar4[-1];
            if (uVar9 <= uVar13) break;
            *puVar4 = uVar9;
            puVar4 = puVar4 + -1;
          }
          *puVar4 = uVar13;
          puVar1 = puVar14;
        }
      }
    }
  }
  uVar9 = *puStack_60;
  uVar13 = puStack_60[uVar11 - 1];
  if (uVar13 == 0xffffffff) {
    uVar5 = 0xffffffff;
  }
  else {
    uVar5 = sub_main_0015EC24(iVar12,uVar11);
  }
  if ((uVar11 & 1) == 0) {
    if (puStack_60[uVar11 >> 1] != 0xffffffff) {
      uVar15 = puStack_60[uVar11 >> 1] + puStack_60[(uVar11 >> 1) - 1] >> 1;
    }
  }
  else {
    uVar15 = puStack_60[uVar11 >> 1];
  }
  if (puStack_60 != (uint *)0x0) {
    if ((code *)puStack_60[-2] == (code *)0x0) {
      sub_main_0030182C();
    }
    else {
      (*(code *)puStack_60[-2])();
    }
  }
  *param_1 = uVar9;
  param_1[1] = uVar13;
  param_1[2] = uVar5;
  param_1[3] = uVar15;
  return;
}

extern "C" void sub_main_004AD17C(uint *param_1,u8 *param_2) {
    sub_main_004AD17C_body(param_1, param_2, 0);
}

