//! 0x0018ABA8 sub_main_0018ABA8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0017F3C8(...);
extern "C" int * sub_main_00184910(int param_1);
extern "C" int sub_main_00186220(...);
extern "C" int sub_main_0018B1A0(...);
extern "C" int sub_main_0018E000(...);
extern "C" void sub_main_0030182C(...);
extern int data_0018AEB4;
extern int data_005D59AC;
extern undefined4 data_0018AEBC;
extern undefined4 data_0018AEC0;
extern undefined4 data_0018AEC4;
extern undefined4 data_0018AEC8;
extern undefined4 data_0018AECC;
extern undefined4 data_0018AED0;
extern int data_0018AED4;
extern undefined4 data_0018AED8;
extern undefined4 data_0018B19C;
extern "C" int sub_main_0018ABA8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5; int *iVar5_p; int *iVar5_p2;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  uint uVar17;
  
  *param_1 = data_0018AEB4;
  iVar3 = sub_main_0018B1A0(param_1 + 1,0x20000000,param_3,param_4,param_4);
  iVar3 = sub_main_0018B1A0(iVar3 + 0x30,0x20000000);
  *(undefined4 *)(iVar3 + 0x30) = data_005D59AC;
  *(undefined1 *)(iVar3 + 0x34) = 0;
  *(undefined1 *)(iVar3 + 0x3c) = 0;
  *(undefined4 *)(iVar3 + 0x40) = 0;
  *(undefined4 *)(iVar3 + 0x44) = 0xffffffff;
  *(undefined4 *)(iVar3 + 0x48) = 0;
  uVar2 = data_0018AEC0;
  uVar1 = data_0018AEBC;
  *(undefined4 *)(iVar3 + 0x4c) = 0;
  *(undefined4 *)(iVar3 + 0x50) = uVar1;
  *(undefined4 *)(iVar3 + 0x38) = uVar2;
  *(undefined1 *)(iVar3 + 0x58) = 0;
  *(undefined4 *)(iVar3 + 0x5c) = 0;
  *(undefined4 *)(iVar3 + 0x60) = 0xffffffff;
  *(undefined4 *)(iVar3 + 100) = 0;
  uVar2 = data_0018AEC4;
  *(undefined4 *)(iVar3 + 0x68) = 0;
  *(undefined4 *)(iVar3 + 0x6c) = uVar1;
  *(undefined4 *)(iVar3 + 0x54) = uVar2;
  iVar3 = sub_main_0018E000(iVar3 + 0x70);
  *(undefined4 *)(iVar3 + 0x18) = 0;
  *(undefined2 *)(iVar3 + 0x1c) = 0;
  *(undefined4 *)(iVar3 + 0x20) = 0;
  *(undefined4 *)(iVar3 + 0x24) = 0;
  *(undefined4 *)(iVar3 + 0x28) = 0;
  *(undefined4 *)(iVar3 + 0x2c) = 0;
  *(undefined4 *)(iVar3 + 0x30) = 0;
  *(undefined4 *)(iVar3 + 0x34) = 0;
  piVar4 = (int *)sub_main_00184910(0xc);
  iVar5_p = sub_main_00184910(0xc);
  ((int * *)piVar4)[2] = iVar5_p;
  *piVar4 = *(int *)(iVar3 + 0x20);
  piVar4[1] = 1;
  *(int *)(iVar3 + 0x20) = (int)piVar4;
  iVar5 = piVar4[2];
  *(int *)(iVar3 + 0x28) = iVar5;
  *(int *)(iVar3 + 0x2c) = iVar5 + 0xc;
  *(int *)(iVar3 + 0x30) = iVar5;
  *(int *)(iVar3 + 0x28) = iVar5 + 0xc;
  *(int *)iVar5 = iVar5;
  uVar1 = data_0018AEC8;
  *(int *)(*(int *)(iVar3 + 0x30) + 4) = *(int *)(iVar3 + 0x30);
  *(undefined4 *)(iVar3 + 0x38) = uVar1;
  iVar3 = sub_main_00186220(iVar3 + 0x3c,data_0018AECC);
  uVar1 = data_0018AECC;
  *(undefined2 *)(iVar3 + 8) = 0;
  iVar5 = sub_main_00186220(iVar3 + 0xc,uVar1);
  uVar1 = data_0018AED0;
  *(undefined2 *)(iVar5 + 8) = 0;
  *(undefined1 *)(iVar5 + 10) = 0;
  *(undefined1 *)(iVar5 + 0xb) = 0;
  *(undefined4 *)(iVar5 + 0xc) = 0;
  *(undefined1 *)(iVar5 + 0x10) = 0;
  iVar3 = data_0018AED4;
  *(undefined4 *)(iVar5 + 0x14) = uVar1;
  *(undefined1 *)(iVar5 + 0x18) = 0;
  *(undefined2 *)(iVar3 + iVar5 + -0xec) = 0;
  *(undefined1 *)(iVar5 + 0x1c) = 1;
  *(undefined1 *)(iVar5 + 0x1d) = 0;
  *(undefined1 *)(iVar5 + 0x1e) = 0;
  *(undefined1 *)(iVar5 + 0x1f) = 0;
  *(undefined1 *)(iVar5 + 0x20) = 0;
  *(undefined1 *)(iVar5 + 0x21) = 0;
  uVar1 = data_0018AED8;
  *(undefined4 *)(iVar5 + 0x28) = 0;
  *(undefined4 *)(iVar5 + 0x2c) = 0;
  *(undefined4 *)(iVar5 + 0x34) = uVar1;
  *(undefined4 *)(iVar5 + 0x30) = 0;
  *(undefined4 *)(iVar5 + 0x38) = 0;
  *(undefined4 *)(iVar5 + 0x3c) = 0;
  *(undefined1 *)(iVar5 + 0x39) = 2;
  iVar3 = sub_main_0017F3C8(iVar5 + 0x54);
  *(int *)(iVar3 + -0x88) = iVar3 + -0x140;
  puVar6 = *(undefined4 **)(iVar3 + -0x28);
  puVar9 = *(undefined4 **)(iVar3 + -0x2c);
  uVar13 = (int)puVar6 - (int)puVar9 >> 2;
  if (uVar13 < 4) {
    iVar5 = 4 - uVar13;
    if (iVar5 != 0) {
      uVar17 = iVar5 + uVar13;
      if ((uint)(*(int *)(iVar3 + -0x24) - (int)puVar9 >> 2) < uVar17) {
        uVar10 = uVar13 + (uVar13 >> 1) + (uVar13 >> 3);
        if (uVar10 < uVar13 + 0x20) {
          uVar10 = uVar13 + 0x20;
        }
        if (uVar17 <= uVar10) {
          uVar17 = uVar13 + (uVar13 >> 1) + (uVar13 >> 3);
          if (uVar17 < uVar13 + 0x20) {
            uVar17 = uVar13 + 0x20;
          }
        }
        puVar7 = (undefined4 *)sub_main_00184910(uVar17 << 2);
        puVar11 = puVar7;
        for (puVar9 = *(undefined4 **)(iVar3 + -0x2c); puVar9 != puVar6; puVar9 = puVar9 + 1) {
          if (puVar11 != (undefined4 *)0x0) {
            *puVar11 = *puVar9;
          }
          puVar11 = puVar11 + 1;
        }
        puVar9 = (undefined4 *)(((int)puVar6 - *(int *)(iVar3 + -0x2c) & 0xfffffffcU) + (int)puVar7)
        ;
        for (iVar16 = iVar5; iVar16 != 0; iVar16 = iVar16 + -1) {
          if (puVar9 != (undefined4 *)0x0) {
            *puVar9 = 0;
          }
          puVar9 = puVar9 + 1;
        }
        puVar11 = *(undefined4 **)(iVar3 + -0x28);
        puVar9 = puVar7 + iVar5 + ((int)puVar6 - *(int *)(iVar3 + -0x2c) >> 2);
        for (; puVar6 != puVar11; puVar6 = puVar6 + 1) {
          if (puVar9 != (undefined4 *)0x0) {
            *puVar9 = *puVar6;
          }
          puVar9 = puVar9 + 1;
        }
        uVar10 = *(uint *)(iVar3 + -0x2c);
        uVar12 = *(uint *)(iVar3 + -0x28);
        uVar13 = uVar12;
        if (uVar10 < uVar12) {
          uVar13 = (uVar12 - uVar10) * 0x20000000;
        }
        iVar16 = (int)(uVar12 - uVar10) >> 2;
        if (uVar10 < uVar12) {
          uVar13 = uVar13 >> 0x1f;
        }
        else {
          uVar13 = 0;
        }
        iVar14 = uVar13 + 1;
        if (iVar14 < iVar16 + 1) {
          do {
            iVar14 = iVar14 + 2;
          } while (iVar14 < iVar16 + 1);
        }
        if (uVar10 != 0) {
          if (*(code **)(uVar10 - 8) == (code *)0x0) {
            sub_main_0030182C();
          }
          else {
            (**(code **)(uVar10 - 8))();
          }
        }
        *(undefined4 **)(iVar3 + -0x24) = puVar7 + uVar17;
        *(undefined4 **)(iVar3 + -0x28) = puVar7 + iVar16 + iVar5;
        *(undefined4 **)(iVar3 + -0x2c) = puVar7;
      }
      else {
        *(undefined4 **)(iVar3 + -0x28) = puVar6 + iVar5;
        if (puVar6 + iVar5 < puVar6) {
          puVar7 = puVar6 + -iVar5;
          puVar11 = puVar6;
          for (puVar9 = puVar7; puVar9 != puVar6; puVar9 = puVar9 + 1) {
            if (puVar11 != (undefined4 *)0x0) {
              *puVar11 = *puVar9;
            }
            puVar11 = puVar11 + 1;
          }
          iVar16 = (int)puVar7 - (int)puVar6 >> 2;
          if (0 < iVar16) {
            iVar14 = 0;
            do {
              iVar16 = iVar16 + -1;
              puVar6[iVar14 + -1] = puVar7[iVar14 + -1];
              iVar14 = iVar14 + -1;
            } while (iVar16 != 0);
          }
          iVar5 = (int)(puVar6 + iVar5) - (int)puVar6;
          if (0 < iVar5 >> 2) {
            puVar9 = puVar6;
            if (iVar5 * 0x20000000 < 0) {
              puVar9 = puVar6 + 1;
              *puVar6 = 0;
            }
            for (iVar5 = iVar5 >> 3; iVar5 != 0; iVar5 = iVar5 + -1) {
              puVar6 = puVar9 + 1;
              *puVar9 = 0;
              puVar9 = puVar9 + 2;
              *puVar6 = 0;
            }
          }
        }
        else {
          for (; iVar5 != 0; iVar5 = iVar5 + -1) {
            if (puVar6 != (undefined4 *)0x0) {
              *puVar6 = 0;
            }
            puVar6 = puVar6 + 1;
          }
        }
      }
    }
  }
  else if ((4 < uVar13) && (puVar11 = puVar9 + 4, puVar9 != puVar6)) {
    if (puVar11 < puVar6) {
      puVar9 = (undefined4 *)((int)puVar6 - (int)puVar11);
    }
    if (puVar11 < puVar6) {
      uVar13 = ((uint)puVar9 & 7) >> 2;
    }
    else {
      uVar13 = 0;
    }
    iVar5 = uVar13 + 1;
    if (iVar5 < ((int)puVar6 - (int)puVar11 >> 2) + 1) {
      do {
        iVar5 = iVar5 + 2;
      } while (iVar5 < ((int)puVar6 - (int)puVar11 >> 2) + 1);
    }
    *(uint *)(iVar3 + -0x28) = (int)puVar6 - ((int)puVar6 - (int)puVar11 & 0xfffffffcU);
  }
  uVar1 = data_0018B19C;
  iVar5 = 0;
  do {
    puVar6 = (undefined4 *)sub_main_00184910(0x214);
    if (puVar6 != (undefined4 *)0x0) {
      puVar6[2] = 0x100;
      *(undefined2 *)(puVar6 + 4) = 0;
      ((undefined4 * *)puVar6)[1] = puVar6 + 4;
      *(undefined1 *)(puVar6 + 0x84) = 0;
      *(undefined1 *)((int)puVar6 + 0x211) = 1;
      *(undefined1 *)((int)puVar6 + 0x212) = 1;
      ((undefined4 * *)puVar6)[3] = puVar6 + 4;
      *puVar6 = uVar1;
    }
    *(undefined4 **)(*(int *)(iVar3 + -0x2c) + iVar5 * 4) = puVar6;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 4);
  puVar6 = (undefined4 *)sub_main_00184910(0x20);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    *puVar6 = 0;
    puVar6[7] = 0;
    puVar6[1] = 0;
    puVar6[5] = 0;
    puVar6[6] = 0;
    piVar15 = (int *)(puVar6 + 1);
    *(undefined1 *)(puVar6 + 7) = 0;
    *(char *)((int)puVar6 + 0x1d) = (char)piVar15;
    puVar6[4] = 0;
    puVar6[3] = 0;
    puVar6[2] = 0;
    piVar4 = (int *)sub_main_00184910(0xc);
    iVar5_p2 = sub_main_00184910(0x600);
    ((int * *)piVar4)[2] = iVar5_p2;
    *piVar4 = *piVar15;
    piVar4[1] = 0x20;
    *piVar15 = (int)piVar4;
    puVar8 = (undefined1 *)piVar4[2];
    ((undefined1 * *)puVar6)[3] = puVar8;
    ((undefined1 * *)puVar6)[4] = puVar8 + 0x600;
    ((undefined1 * *)puVar6)[3] = puVar8 + 0x30;
    *(undefined4 *)(puVar8 + 8) = 0;
    *(undefined4 *)(puVar8 + 0xc) = 0;
    *puVar8 = 0;
    ((undefined1 * *)puVar6)[5] = puVar8;
    *(undefined4 *)(puVar8 + 4) = 0;
    *(undefined4 *)(puVar6[5] + 8) = puVar6[5];
    *(undefined4 *)(puVar6[5] + 0xc) = puVar6[5];
  }
  *(undefined4 **)(iVar3 + -0x30) = puVar6;
  return iVar3 + -0x140;
}

