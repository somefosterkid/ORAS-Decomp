//! 0x0013FAF0 sub_main_0013FAF0
#include "types.h"
extern "C" int sub_00145334(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" undefined4 * sub_main_003016E0(...);
extern undefined4 * data_005AD4E4;
extern undefined4 data_00688020;
extern int * data_001402D0;
extern int data_001402D4;
extern int * data_005AE784;
extern int data_00688E0C;
extern uint data_001402E0;
extern undefined4 data_001402E4;
extern undefined4 data_001402E8;
extern undefined4 data_001402EC;
extern int data_001402F0;
extern int data_001402F4;
extern int data_001402F8;
extern undefined4 data_001402FC;
extern undefined4 data_00140300;
extern int data_0061E0D8;
extern int data_00688FFC;
extern int data_0061E138;
extern uint data_0061E150;
extern int data_00689130;
extern int data_0061E168;
extern int data_0014031C;
extern int * data_00140320;
extern int * data_00140324;
extern int data_00140328;
extern int * data_0014032C;
extern int * data_00140330;
extern int data_00140334;
extern "C" undefined4 sub_main_0013FAF0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
  
  uVar14 = data_00688020;
  puVar1 = data_005AD4E4;
  data_005AD4E4[2] = param_1;
  sub_main_003016E0(param_1,uVar14,param_3,param_4,param_4);
  piVar2 = data_001402D0;
  uVar14 = 0;
  puVar1[1] = 1;
  puVar1[3] = 0xffffffff;
  *puVar1 = 1;
  iVar7 = data_001402D4;
  iVar3 = 0;
  iVar4 = *piVar2;
  piVar5 = data_005AE784;
  iVar6 = data_00688E0C;
  while (data_005AE784 = piVar5, data_00688E0C = iVar6, iVar4 != -1) {
    piVar5 = piVar2 + iVar3 * 4;
    iVar3 = iVar3 + 1;
    iVar6 = *piVar5;
    *(int *)(iVar7 + iVar6 * 0xc) = piVar5[1];
    iVar6 = iVar7 + iVar6 * 0xc;
    *(int *)(iVar6 + 4) = piVar5[2];
    *(int *)(iVar6 + 8) = piVar5[3];
    piVar5 = data_005AE784;
    iVar6 = data_00688E0C;
    iVar4 = piVar2[iVar3 * 4];
  }
  iVar3 = 0;
  iVar7 = *piVar5;
  uVar10 = data_001402E0;
  while (data_001402E0 = uVar10, iVar7 != -1) {
    iVar7 = iVar3 * 2;
    iVar3 = iVar3 + 1;
    *(int *)(iVar6 + piVar5[iVar7] * 4) = (piVar5 + iVar7)[1];
    uVar10 = data_001402E0;
    iVar7 = piVar5[iVar3 * 2];
  }
  iVar3 = puVar1[2];
  *(undefined4 *)(iVar3 + 0x13a4) = 0x1000;
  *(undefined1 *)(uVar10 + iVar3) = 2;
  uVar11 = (uVar10 | 3) ^ 7;
  *(undefined4 *)(iVar3 + 0x13a8) = 0;
  *(undefined1 *)((uVar10 | 3) + iVar3) = 0xf;
  uVar12 = uVar10 ^ 7;
  *(undefined4 *)(iVar3 + 0x13ac) = 0;
  *(undefined1 *)(uVar11 + iVar3) = 0xf;
  *(undefined4 *)(iVar3 + 0x13b0) = 9;
  *(undefined1 *)(uVar12 + iVar3) = 0xf;
  uVar11 = uVar11 | 0xf;
  *(undefined4 *)(iVar3 + 0x13b4) = 0;
  *(undefined1 *)((uVar10 ^ 4) + iVar3) = 0xf;
  *(undefined4 *)(iVar3 + 0x13b8) = 0;
  *(undefined1 *)(uVar11 + iVar3) = 0xf;
  *(undefined4 *)(iVar3 + 0x13bc) = 0;
  uVar8 = data_001402E4;
  *(undefined1 *)(uVar12 + 3 + iVar3) = 0xf;
  *(undefined4 *)(iVar3 + 0x13c0) = uVar8;
  uVar8 = data_001402E8;
  *(undefined1 *)((uVar10 ^ 4) + 3 + iVar3) = 0xf;
  *(undefined4 *)(iVar3 + 0x13c4) = uVar8;
  *(undefined1 *)(uVar11 + 3 + iVar3) = 0xf;
  *(undefined4 *)((uVar12 - 0x271) + iVar3) = 0x3c00;
  *(undefined1 *)(uVar11 + 0x2d + iVar3) = 0xf;
  uVar8 = data_001402EC;
  *(undefined4 *)(iVar3 + 0x1364) = 0;
  uVar10 = uVar11 - 0x15 | 3;
  *(undefined1 *)((uVar11 - 0x15) + iVar3) = 0xf;
  *(undefined4 *)(iVar3 + 0x1368) = uVar8;
  *(undefined1 *)(uVar10 + iVar3) = 0xf;
  *(undefined4 *)(iVar3 + 0x136c) = uVar8;
  *(undefined1 *)((uVar10 ^ 7) + iVar3) = 0xf;
  *(undefined4 *)(iVar3 + 0x1370) = uVar8;
  *(undefined1 *)(iVar3 + 0x16cd) = 0xf;
  *(undefined4 *)(iVar3 + 0x1374) = uVar8;
  *(undefined1 *)(iVar3 + 0x16ce) = 0xf;
  uVar10 = uVar10 + 5;
  *(undefined4 *)(iVar3 + 0x1378) = uVar8;
  *(undefined1 *)(iVar3 + 0x16cf) = 0xf;
  uVar12 = 0x5c;
  uVar11 = uVar10 | (int)uVar10 >> 0xb;
  *(undefined4 *)(iVar3 + 0x137c) = uVar8;
  *(undefined1 *)(uVar10 + iVar3) = 0xf;
  *(undefined4 *)(iVar3 + 0x1380) = uVar8;
  *(undefined4 *)(iVar3 + 0x135c) = 0xbf0000;
  *(undefined4 *)(iVar3 + 0x1360) = 0;
  *(undefined4 *)(iVar3 + 0x1384) = 0;
  *(undefined4 *)(iVar3 + 0x139c) = 1;
  *(undefined1 *)(iVar3 + 0x16c8) = 0xf;
  *(undefined1 *)(iVar3 + 0x16c9) = 0xf;
  *(undefined1 *)(iVar3 + 0x16d1) = 0xf;
  *(undefined1 *)(iVar3 + 0x16d8) = 0xf;
  *(undefined1 *)(uVar11 + iVar3) = 0xf;
  *(undefined4 *)(iVar3 + 5000) = 0;
  *(undefined1 *)((uVar11 | 3) + iVar3) = 0xf;
  *(undefined4 *)(iVar3 + 0x138c) = 0;
  *(undefined1 *)(((uVar11 | 3) ^ 7) + iVar3) = 0xf;
  *(undefined4 *)(iVar3 + 0x1390) = 0;
  *(undefined1 *)((uVar11 ^ 7) + iVar3) = 0xf;
  *(undefined4 *)(iVar3 + 0x1394) = 0;
  *(undefined1 *)((uVar11 ^ 4) + iVar3) = 0xf;
  do {
    if (uVar12 == 0x8d) {
LAB_0013faa4:
      *(undefined4 *)(iVar3 + uVar12 * 4 + 0x1300) = 0x3c00;
      *(undefined1 *)(iVar3 + uVar12 + 0x16b1) = 0xf;
    }
    else {
      if (0x8d < (int)uVar12) {
        if (uVar12 != 0xa3) {
          if ((int)uVar12 < 0xa4) {
            if (uVar12 != 0x98) {
              if ((int)uVar12 < 0x99) {
                if (uVar12 == 0x8f) goto LAB_0013fac8;
                if (uVar12 == 0x90) goto LAB_0013fad0;
                if (uVar12 != 0x92) goto LAB_0013f878;
              }
              else {
                if (uVar12 == 0x9a) goto LAB_0013fac8;
                if (uVar12 == 0x9b) goto LAB_0013fad0;
                if (uVar12 != 0x9d) goto LAB_0013f878;
              }
LAB_0013fa80:
              uVar8 = 0x3f000;
LAB_0013fa84:
              *(undefined4 *)(iVar3 + uVar12 * 4 + 0x1300) = uVar8;
              *(undefined1 *)(iVar3 + uVar12 + 0x16b1) = 0xf;
              goto LAB_0013f898;
            }
          }
          else if (uVar12 != 0xae) {
            if ((int)uVar12 < 0xaf) {
              if (uVar12 == 0xa5) goto LAB_0013fac8;
              if (uVar12 == 0xa6) goto LAB_0013fad0;
              if (uVar12 != 0xa8) goto LAB_0013f878;
            }
            else {
              if (uVar12 == 0xb0) goto LAB_0013fac8;
              if (uVar12 == 0xb1) goto LAB_0013fad0;
              if (uVar12 != 0xb3) goto LAB_0013f878;
            }
            goto LAB_0013fa80;
          }
        }
        goto LAB_0013faa4;
      }
      if (uVar12 == 0x77) goto LAB_0013faa4;
      if ((int)uVar12 < 0x78) {
        if (uVar12 != 0x6c) {
          if ((int)uVar12 < 0x6d) {
            if (uVar12 == 0x61) goto LAB_0013faa4;
            if (uVar12 == 99) goto LAB_0013fac8;
            if (uVar12 == 100) goto LAB_0013fad0;
            if (uVar12 != 0x66) goto LAB_0013f878;
          }
          else {
            if (uVar12 == 0x6e) goto LAB_0013fac8;
            if (uVar12 == 0x6f) goto LAB_0013fad0;
            if (uVar12 != 0x71) goto LAB_0013f878;
          }
          goto LAB_0013fa80;
        }
        goto LAB_0013faa4;
      }
      if (uVar12 == 0x82) goto LAB_0013faa4;
      if ((int)uVar12 < 0x83) {
        if (uVar12 == 0x79) {
LAB_0013fac8:
          uVar8 = 0x800;
          goto LAB_0013fa84;
        }
        if (uVar12 == 0x7a) goto LAB_0013fad0;
        if (uVar12 == 0x7c) goto LAB_0013fa80;
LAB_0013f878:
        *(undefined4 *)(iVar3 + uVar12 * 4 + 0x1300) = 0;
        *(undefined1 *)(iVar3 + uVar12 + 0x16b1) = 0xf;
      }
      else {
        if (uVar12 == 0x84) goto LAB_0013fac8;
        if (uVar12 != 0x85) {
          if (uVar12 != 0x87) goto LAB_0013f878;
          goto LAB_0013fa80;
        }
LAB_0013fad0:
        *(undefined4 *)(iVar3 + uVar12 * 4 + 0x1300) = 1;
        *(undefined1 *)(iVar3 + uVar12 + 0x16b1) = 0xf;
      }
    }
LAB_0013f898:
    iVar7 = data_001402F4;
    iVar6 = data_001402F0;
    uVar12 = uVar12 + 1;
    if (0xb3 < uVar12) {
      iVar4 = data_001402F0 + 0x158;
      *(undefined4 *)(data_001402F0 + iVar3) = data_001402F8;
      uVar8 = data_001402FC;
      *(undefined1 *)(iVar7 + iVar3) = 0xf;
      *(undefined4 *)(iVar4 + iVar3) = uVar8;
      *(undefined1 *)(iVar7 + 0x56 + iVar3) = 0xf;
      *(undefined4 *)(iVar6 + 0x15c + iVar3) = 0;
      *(undefined1 *)(iVar3 + 0x1766) = 0xf;
      *(undefined4 *)(iVar3 + 0x15e0) = 1;
      uVar8 = data_00140300;
      *(undefined1 *)(iVar3 + 0x1769) = 0xf;
      *(undefined4 *)(iVar3 + 0x15d8) = uVar8;
      *(undefined4 *)(iVar3 + 0x15dc) = 0xffffffff;
      *(undefined4 *)(iVar3 + 0x15e8) = 0;
      *(undefined4 *)(iVar3 + 0x15ec) = 0;
      *(undefined1 *)(iVar3 + 0x1767) = 0xf;
      *(undefined1 *)(iVar3 + 0x1768) = 0xf;
      *(undefined1 *)(iVar3 + 0x176b) = 0xf;
      *(undefined1 *)(iVar3 + 0x176c) = 0xf;
      iVar6 = data_0061E0D8;
      *(undefined4 *)(iVar3 + 0x15e4) = data_00688FFC;
      *(undefined1 *)(iVar3 + 0x176a) = 0xf;
      *(undefined4 *)(iVar3 + 0x15f0) = 0;
      *(undefined1 *)(iVar6 + iVar3) = 0xf;
      *(undefined4 *)(iVar3 + 0x1440) = 0;
      *(undefined1 *)(iVar6 + -0x6c + iVar3) = 0xf;
      *(undefined4 *)(iVar3 + 0x1444) = 0;
      puVar1 = data_005AD4E4;
      *(undefined1 *)(iVar6 + -0x6b + iVar3) = 0xf;
      *(undefined4 *)(iVar3 + 0x1448) = 0x3c00;
      *(undefined1 *)((iVar6 - 0x6aU) + iVar3) = 0xf;
      uVar10 = iVar6 - 0x6aU ^ 5;
      *(undefined4 *)(iVar3 + 0x1454) = 0;
      *(undefined1 *)(uVar10 + iVar3) = 0xf;
      *(undefined4 *)(iVar3 + 0x1458) = 0;
      *(undefined1 *)((uVar10 | 5) + iVar3) = 0xf;
      *(undefined4 *)(iVar3 + 0x145c) = 0x100;
      *(undefined1 *)(iVar3 + 0x1708) = 0xf;
      iVar6 = data_0061E138;
      *(undefined4 *)(iVar3 + 0x1460) = 0xa00;
      *(undefined1 *)(iVar6 + iVar3) = 7;
      *(undefined4 *)(iVar3 + 0x144c) = 0x3c00;
      *(undefined4 *)(iVar3 + 0x1464) = 0xe40100;
      *(undefined4 *)(iVar3 + 0x1468) = 0x10;
      *(undefined1 *)(iVar3 + 0x1704) = 0xf;
      *(undefined1 *)(iVar3 + 0x170a) = 0xd;
      uVar10 = data_0061E150;
      *(undefined1 *)(iVar3 + 0x170b) = 0xf;
      iVar6 = 0;
      iVar7 = 0x1e;
      puVar9 = (uint *)(iVar3 + 0x13c8);
      puVar13 = (undefined1 *)(iVar3 + 0x16e3);
LAB_0013fcc8:
      *puVar9 = uVar10;
      do {
        *puVar13 = 0xf;
        while( true ) {
          iVar4 = data_0061E168;
          iVar7 = iVar7 + -1;
          puVar9 = puVar9 + 1;
          puVar13 = puVar13 + 1;
          iVar6 = iVar6 + 1;
          if (iVar7 == 0) {
            *(undefined4 *)(data_00689130 + iVar3) = 0;
            *(undefined1 *)(iVar4 + iVar3) = 0xf;
            sub_00145334(iVar3 + 0x100c,iVar3 + 0x1300,0x2f4);
            sub_main_00300CDC(puVar1[2] + 0x15f4,puVar1[2] + 0x16b1,0xbd);
            piVar5 = data_00140320;
            iVar3 = data_0014031C;
            iVar6 = 0;
            *(undefined4 *)(data_0014031C + 0x104) = 0;
            *(undefined4 *)(iVar3 + 0x108) = 0;
            *(undefined4 *)(iVar3 + 0x10c) = 0;
            *(undefined4 *)(iVar3 + 0x110) = 0;
            *(undefined4 *)(iVar3 + 0x114) = 0;
            *(undefined4 *)(iVar3 + 0x118) = 0;
            if (*piVar5 != 0xbd) {
              do {
                puVar9 = (uint *)(piVar5 + iVar6);
                iVar6 = iVar6 + 1;
                iVar7 = (int)*puVar9 >> 5;
                *(uint *)(iVar3 + 0x104 + iVar7 * 4) =
                     *(uint *)(iVar3 + 0x104 + iVar7 * 4) | 1 << (*puVar9 & 0x1f);
              } while (piVar5[iVar6] != 0xbd);
            }
            *(undefined4 *)(iVar3 + 0x11c) = 0;
            *(undefined4 *)(iVar3 + 0x120) = 0;
            piVar2 = data_00140324;
            *(undefined4 *)(iVar3 + 0x124) = 0;
            *(undefined4 *)(iVar3 + 0x128) = 0;
            *(undefined4 *)(iVar3 + 300) = 0;
            *(undefined4 *)(iVar3 + 0x130) = 0;
            iVar7 = data_00140328;
            iVar6 = 0;
            iVar4 = *piVar2;
            piVar5 = data_0014032C;
            while (data_0014032C = piVar5, iVar4 != 0xbd) {
              puVar9 = (uint *)(piVar2 + iVar6);
              iVar6 = iVar6 + 1;
              iVar4 = (int)*puVar9 >> 5;
              *(uint *)(iVar7 + iVar4 * 4) = *(uint *)(iVar7 + iVar4 * 4) | 1 << (*puVar9 & 0x1f);
              piVar5 = data_0014032C;
              iVar4 = piVar2[iVar6];
            }
            iVar6 = 0;
            iVar4 = *piVar5;
            while (iVar4 != 0xbd) {
              puVar9 = (uint *)(piVar5 + iVar6);
              iVar6 = iVar6 + 1;
              iVar4 = (int)*puVar9 >> 5;
              *(uint *)(iVar7 + iVar4 * 4) = *(uint *)(iVar7 + iVar4 * 4) | 1 << (*puVar9 & 0x1f);
              iVar4 = piVar5[iVar6];
            }
            *(undefined4 *)(iVar3 + 0x134) = 0;
            *(undefined4 *)(iVar3 + 0x138) = 0;
            piVar5 = data_00140330;
            *(undefined4 *)(iVar3 + 0x13c) = 0;
            *(undefined4 *)(iVar3 + 0x140) = 0;
            *(undefined4 *)(iVar3 + 0x144) = 0;
            *(undefined4 *)(iVar3 + 0x148) = 0;
            iVar7 = data_00140334;
            iVar3 = 0;
            iVar6 = *piVar5;
            while (iVar6 != 0xbd) {
              puVar9 = (uint *)(piVar5 + iVar3);
              iVar3 = iVar3 + 1;
              iVar6 = (int)*puVar9 >> 5;
              *(uint *)(iVar7 + iVar6 * 4) = *(uint *)(iVar7 + iVar6 * 4) | 1 << (*puVar9 & 0x1f);
              iVar6 = piVar5[iVar3];
            }
            return uVar14;
          }
          if (iVar6 == 0) goto LAB_0013fcc8;
          if (((iVar6 == 5 || iVar6 == 10) || (iVar6 == 0xf || iVar6 == 0x14)) || (iVar6 == 0x19))
          break;
          *puVar9 = 0;
          *puVar13 = 0xf;
        }
        *puVar9 = uVar10 | (int)uVar10 >> 1;
      } while( true );
    }
  } while( true );
}

