//@flags: O2
//! 0x00299EDC sub_main_00299EDC
#include "types.h"
extern u8 data_005D6034[];
extern u8 data_005D78F0[];
extern "C" void sub_main_002A1CBC();
extern "C" void sub_main_002A1D3C();
extern "C" void *__aeabi_vec_dtor(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010018C(...);
extern "C" void sub_main_00170CD8(...);
extern "C" int sub_main_001784F0(...);
extern "C" int * sub_main_00184910(int param_1);
extern "C" int sub_main_00205560(...);
extern "C" undefined4 * sub_main_00205618(...);
extern "C" undefined4 sub_main_002517F8(...);
extern "C" undefined4 sub_main_0052B818(...);
extern "C" void sub_main_00299EDC(u8 *param_1,u8 *param_2)
{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5; int *iVar5_p;
  uint *puVar6;
  uint uVar7;
  int iVar8; int *iVar8_p;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  int *piStack_120;
  int *piStack_11c;
  int *piStack_118;
  int *piStack_114;
  int *piStack_110;
  int iStack_10c;
  int iStack_108;
  undefined1 auStack_104 [104];
  undefined4 uStack_9c;
  int iStack_98;
  undefined1 auStack_94 [104];
  undefined4 auStack_2c [2];
  
  if (!(**(int **)(param_2 + 0x60) == 0)) {
    sub_main_00170CD8(param_1);
  }
  else {
    sub_main_00170CD8(param_1,&piStack_120);
  }
  iVar4 = ((int)data_005D78F0);
  uVar3 = ((undefined4)data_005D6034);
  uVar14 = 0;
  piVar9 = *(int **)(*(int *)(param_2 + 0x60) + 4);
  if (!(piVar9 != (int *)0x0)) {
    sub_main_0010018C(&piStack_120,((int)&sub_main_002A1CBC),0x18,1);
    piVar9 = piStack_110;
    piVar10 = (int *)*piStack_110;
    while (piVar12 = piVar10, piVar12 != piVar9) {
      piVar10 = piStack_110;
      if (piVar12 != piStack_110) {
        piVar10 = (int *)*piVar12;
        *(int **)piVar12[1] = piVar10;
        *(int *)(*piVar12 + 4) = piVar12[1];
        iStack_10c = iStack_10c + -1;
        (**(code **)piVar12[2])(piVar12 + 2);
        *piVar12 = (int)piStack_11c;
        piStack_11c = piVar12;
      }
    }
    iVar5 = *(int *)(param_1 + 8);
    iVar8 = *(int *)(param_1 + 0xc);
    if ((uint)(*(int *)(iVar5 + 0x10) - iVar8) < 4) {
      *(undefined1 *)(param_1 + 4) = 1;
    }
    else {
      puVar6 = (uint *)(*(int *)(iVar5 + 0x18) + *(int *)(iVar5 + 0xc) + iVar8);
      uVar14 = *puVar6;
      bVar1 = *(byte *)((int)puVar6 + 3);
      *(int *)(param_1 + 0xc) = iVar8 + 4;
      uVar14 = uVar14 & 0xffffff | (uint)bVar1 << 0x18;
    }
    uVar13 = 0;
    if (uVar14 != 0) {
      do {
        iStack_108 = iVar4;
        iVar5 = sub_main_001784F0(auStack_104);
        *(undefined4 *)(iVar5 + -4) = uVar3;
        sub_main_002517F8(param_1,auStack_104);
        sub_main_0052B818(param_1,&uStack_9c);
        piVar9 = piStack_110;
        if (piStack_11c == (int *)0x0) {
          if (piStack_118 == piStack_114) {
            if (piStack_120 == (int *)0x0) {
              uVar11 = 0x20;
            }
            else {
              uVar7 = piStack_120[1];
              uVar11 = uVar7 + (uVar7 >> 1) + (uVar7 >> 3);
              if (uVar11 < uVar7 + 0x20) {
                uVar11 = uVar7 + 0x20;
              }
            }
            piVar10 = (int *)sub_main_00184910(0xc);
            iVar5_p = sub_main_00184910(uVar11 * 0x78);
            ((int * *)piVar10)[2] = iVar5_p;
            *piVar10 = (int)piStack_120;
            piVar10[1] = uVar11;
            piStack_118 = (int *)piVar10[2];
            piStack_114 = piStack_118 + uVar11 * 0x1e;
            piStack_120 = piVar10;
          }
          piVar10 = piStack_118;
          piStack_118 = piStack_118 + 0x1e;
        }
        else {
          piVar10 = piStack_11c;
          piStack_11c = (int *)*piStack_11c;
        }
        if (piVar10 + 2 != (int *)0x0) {
          piVar10[2] = iVar4;
          iVar5 = sub_main_00205560(piVar10 + 3,auStack_104);
          *(undefined4 *)(iVar5 + 0x68) = uStack_9c;
          *(undefined4 *)(iVar5 + -4) = uVar3;
        }
        *piVar10 = (int)piVar9;
        piVar10[1] = piVar9[1];
        *(int **)piVar9[1] = piVar10;
        piVar9[1] = (int)piVar10;
        iStack_108 = iVar4;
        iStack_10c = iStack_10c + 1;
        sub_main_00205618(auStack_104);
        uVar13 = uVar13 + 1;
      } while (uVar13 < uVar14);
    }
    __aeabi_vec_dtor(&piStack_120,((int)&sub_main_002A1D3C),0x18,1);
    return;
  }
  else {
    piVar12 = (int *)piVar9[4];
    piVar10 = (int *)*piVar12;
    while (piVar2 = piVar10, piVar2 != piVar12) {
      piVar10 = (int *)piVar9[4];
      if (piVar2 != (int *)piVar9[4]) {
        piVar10 = (int *)*piVar2;
        *(int **)piVar2[1] = piVar10;
        *(int *)(*piVar2 + 4) = piVar2[1];
        piVar9[5] = piVar9[5] + -1;
        (**(code **)piVar2[2])(piVar2 + 2);
        *piVar2 = piVar9[1];
        piVar9[1] = (int)piVar2;
      }
    }
    iVar5 = *(int *)(param_1 + 8);
    iVar8 = *(int *)(param_1 + 0xc);
    if ((uint)(*(int *)(iVar5 + 0x10) - iVar8) < 4) {
      *(undefined1 *)(param_1 + 4) = 1;
    }
    else {
      puVar6 = (uint *)(*(int *)(iVar5 + 0x18) + *(int *)(iVar5 + 0xc) + iVar8);
      uVar14 = *puVar6;
      bVar1 = *(byte *)((int)puVar6 + 3);
      *(int *)(param_1 + 0xc) = iVar8 + 4;
      uVar14 = uVar14 & 0xffffff | (uint)bVar1 << 0x18;
    }
    uVar13 = 0;
    if (uVar14 != 0) {
      do {
        iStack_98 = iVar4;
        iVar5 = sub_main_001784F0(auStack_94);
        *(undefined4 *)(iVar5 + -4) = uVar3;
        sub_main_002517F8(param_1,auStack_94);
        sub_main_0052B818(param_1,auStack_2c);
        piVar10 = (int *)piVar9[1];
        iVar5 = piVar9[4];
        if (piVar10 == (int *)0x0) {
          if (piVar9[2] == piVar9[3]) {
            if (*piVar9 == 0) {
              uVar11 = 0x20;
            }
            else {
              uVar7 = *(uint *)(*piVar9 + 4);
              uVar11 = uVar7 + (uVar7 >> 1) + (uVar7 >> 3);
              if (uVar11 < uVar7 + 0x20) {
                uVar11 = uVar7 + 0x20;
              }
            }
            piStack_120 = (int *)sub_main_00184910(0xc);
            iVar8_p = sub_main_00184910(uVar11 * 0x78);
            ((int * *)piStack_120)[2] = iVar8_p;
            *piStack_120 = *piVar9;
            piStack_120[1] = uVar11;
            *piVar9 = (int)piStack_120;
            iVar8 = piStack_120[2];
            piVar9[2] = iVar8;
            piVar9[3] = iVar8 + uVar11 * 0x78;
          }
          piVar10 = (int *)piVar9[2];
          piVar9[2] = (int)(piVar10 + 0x1e);
        }
        else {
          piVar9[1] = *piVar10;
        }
        if (piVar10 + 2 != (int *)0x0) {
          piVar10[2] = iVar4;
          iVar8 = sub_main_00205560(piVar10 + 3,auStack_94);
          *(undefined4 *)(iVar8 + 0x68) = auStack_2c[0];
          *(undefined4 *)(iVar8 + -4) = uVar3;
        }
        *piVar10 = iVar5;
        piVar10[1] = *(int *)(iVar5 + 4);
        **(int * * *)(iVar5 + 4) = piVar10;
        *(int **)(iVar5 + 4) = piVar10;
        piVar9[5] = piVar9[5] + 1;
        iStack_98 = iVar4;
        sub_main_00205618(auStack_94);
        uVar13 = uVar13 + 1;
      } while (uVar13 < uVar14);
    }
    return;
  }
}

