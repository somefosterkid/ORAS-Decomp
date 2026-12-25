//@flags: O2
//! 0x00117A54 sub_main_00117A54
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005D66D0.h"
extern int data_00617290;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00100074(u8 *, int, int);
extern "C" void sub_main_00123888(...);
extern "C" undefined8 sub_main_00123890(u8 *);
extern "C" int sub_main_00124460(int);
extern "C" void sub_main_00125140(...);
extern "C" int * sub_main_0012FF98(...);
extern "C" int sub_main_00133394(int, int, int, int, u8 *, u8 *, int, int, int, int);
extern "C" int sub_main_00133E70(...);
extern "C" int sub_main_002FE12C(int);
extern "C" int sub_main_002FE168(void);
extern "C" int sub_main_002FF220(...);
extern int data_00130100;
extern int data_0062AC20;
extern "C" int sub_main_00117A54(u8 *param_1,u8 *param_2)
{
  int xo_r0;
  int *piVar1;
  int iVar2;
  int xo_r0_00;
  uint uVar3;
  uint *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  char cStack_170;
  char cStack_16f;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  int iStack_130;
  undefined1 auStack_a8 [132];
  
  if (*(int *)(param_1 + 0xc) == 0) {
    *(undefined4 *)(param_1 + 0xc) = 1;
  }
  else {
    sub_main_002FE12C(0x58);
    if (xo_r0 == 0) {
      sub_main_00100074(param_1,0xff000001,5);
      return 9;
    }
    uVar5 = *(undefined4 *)(param_1 + 0x10);
    uVar6 = *(undefined4 *)(param_1 + 0x14);
    uVar8 = *(undefined4 *)(param_1 + 0x18);
    uVar9 = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(xo_r0 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(xo_r0 + 0x10) = uVar5;
    *(undefined4 *)(xo_r0 + 0x14) = uVar6;
    *(undefined4 *)(xo_r0 + 0x18) = uVar8;
    *(undefined4 *)(xo_r0 + 0x1c) = uVar9;
    uVar5 = *(undefined4 *)(param_1 + 0x24);
    uVar6 = *(undefined4 *)(param_1 + 0x28);
    uVar8 = *(undefined4 *)(param_1 + 0x2c);
    uVar9 = *(undefined4 *)(param_1 + 0x30);
    uVar10 = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(xo_r0 + 0x20) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(xo_r0 + 0x24) = uVar5;
    *(undefined4 *)(xo_r0 + 0x28) = uVar6;
    *(undefined4 *)(xo_r0 + 0x2c) = uVar8;
    *(undefined4 *)(xo_r0 + 0x30) = uVar9;
    *(undefined4 *)(xo_r0 + 0x34) = uVar10;
    uVar5 = *(undefined4 *)(param_1 + 0x3c);
    uVar6 = *(undefined4 *)(param_1 + 0x40);
    uVar8 = *(undefined4 *)(param_1 + 0x44);
    *(undefined4 *)(xo_r0 + 0x38) = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(xo_r0 + 0x3c) = uVar5;
    *(undefined4 *)(xo_r0 + 0x40) = uVar6;
    *(undefined4 *)(xo_r0 + 0x44) = uVar8;
    *(int *)(param_1 + 0xc) = xo_r0;
  }
  uStack_16c = *(undefined4 *)(param_2 + 4);
  uStack_168 = *(undefined4 *)(param_2 + 8);
  uStack_164 = *(undefined4 *)(param_2 + 0xc);
  uStack_160 = *(undefined4 *)(param_2 + 0x10);
  uStack_15c = *(undefined4 *)(param_2 + 0x14);
  uStack_158 = *(undefined4 *)(param_2 + 0x18);
  uStack_154 = *(undefined4 *)(param_2 + 0x1c);
  uStack_150 = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(param_2 + 0x3c);
  uStack_14c = *(undefined4 *)(param_2 + 0x24);
  uStack_148 = *(undefined4 *)(param_2 + 0x28);
  uStack_144 = *(undefined4 *)(param_2 + 0x2c);
  uStack_140 = *(undefined4 *)(param_2 + 0x30);
  uStack_13c = *(undefined4 *)(param_2 + 0x34);
  uStack_138 = *(undefined4 *)(param_2 + 0x38);
  uStack_134 = *(undefined4 *)(param_2 + 0x3c);
  iStack_130 = *(int *)(param_2 + 0x40);
  cStack_170 = '\x01';
  cStack_16f = '\x01';
  do {
    piVar1 = (int *)sub_main_0012FF98(iStack_130 + -2);
    if (piVar1 == (int *)0x0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      sub_main_00100074(param_1,0xff000001,4);
LAB_00117ca0:
      if (cStack_16f != '\0') {
        return 9;
      }
      goto LAB_00117d18;
    }
    *(int *)(param_1 + 0x48) = (int)piVar1 + ((*piVar1 << 1) >> 1);
    uVar3 = piVar1[1];
    if (uVar3 == 1) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      sub_main_00100074(param_1,0xff000001,2);
      goto LAB_00117ca0;
    }
    if ((uVar3 & 0x80000000) == 0) {
      puVar4 = (uint *)((int)piVar1 + ((int)(uVar3 << 1) >> 1) + 4);
      *(uint **)(param_1 + 0x4c) = puVar4;
      *(undefined4 *)(param_1 + 0x50) = 0;
    }
    else {
      puVar4 = (uint *)(piVar1 + 1);
      *(uint **)(param_1 + 0x4c) = puVar4;
      *(undefined4 *)(param_1 + 0x50) = 1;
    }
    uVar3 = *puVar4;
    if ((uVar3 & 0x80000000) == 0) {
      *(int *)(param_1 + 0x14) = (int)puVar4 + ((int)(uVar3 << 1) >> 1);
    }
    else {
      uVar3 = (uVar3 & 0xfffffff) >> 0x18;
      if (uVar3 == 0) {
        *(undefined4 *)(param_1 + 0x14) = 0;
      }
      else if (uVar3 == 1) {
        *(undefined4 *)(param_1 + 0x14) = 0;
      }
      else {
        if (uVar3 != 2) {
          *(undefined4 *)(param_1 + 0x14) = 0;
          sub_main_00100074(param_1,0xff000001,1);
          goto LAB_00117ca0;
        }
        *(undefined4 *)(param_1 + 0x14) = 0;
      }
    }
    iVar2 = (**(code **)(param_1 + 0x14))(0,param_1,&cStack_170);
    if (iVar2 == 6) {
      if (cStack_16f == '\0') {
        sub_main_00123888(auStack_a8);
      }
      goto LAB_00117d7c;
    }
  } while (iVar2 == 8);
  if (cStack_16f == '\0') {
LAB_00117d18:
    sub_main_00123888(auStack_a8);
  }
  return 9;
  while( true ) {
    if ((uVar3 & 0x80000000) == 0) {
      puVar4 = (uint *)((int)piVar1 + ((int)(uVar3 << 1) >> 1) + 4);
      *(uint **)(param_1 + 0x4c) = puVar4;
      *(undefined4 *)(param_1 + 0x50) = 0;
    }
    else {
      puVar4 = (uint *)(piVar1 + 1);
      *(uint **)(param_1 + 0x4c) = puVar4;
      *(undefined4 *)(param_1 + 0x50) = 1;
    }
    uVar3 = *puVar4;
    if ((uVar3 & 0x80000000) == 0) {
      *(int *)(param_1 + 0x14) = (int)puVar4 + ((int)(uVar3 << 1) >> 1);
    }
    else {
      uVar3 = (uVar3 & 0xfffffff) >> 0x18;
      if (uVar3 == 0) {
        *(undefined4 *)(param_1 + 0x14) = 0;
      }
      else if (uVar3 == 1) {
        *(undefined4 *)(param_1 + 0x14) = 0;
      }
      else {
        if (uVar3 != 2) {
          *(undefined4 *)(param_1 + 0x14) = 0;
          sub_main_00100074(param_1,0xff000001,1);
          break;
        }
        *(undefined4 *)(param_1 + 0x14) = 0;
      }
    }
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x40);
    iVar2 = (**(code **)(param_1 + 0x14))(1,param_1,param_2);
    if (iVar2 == 7) goto LAB_00117eb0;
    if (iVar2 != 8) break;
LAB_00117d7c:
    piVar1 = (int *)sub_main_0012FF98(*(int *)(param_2 + 0x40) + -2);
    if (piVar1 == (int *)0x0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      sub_main_00100074(param_1,0xff000001,4);
      break;
    }
    *(int *)(param_1 + 0x48) = (int)piVar1 + ((*piVar1 << 1) >> 1);
    uVar3 = piVar1[1];
    if (uVar3 == 1) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      sub_main_00100074(param_1,0xff000001,2);
      break;
    }
  }
  sub_main_002FE168();
LAB_00117eb0:
  uVar11 = sub_main_00123890(param_2 + 4);
  uVar3 = (uint)uVar11;
  uVar9 = 0x117eb8;
  uVar8 = 0;
  uVar6 = 1;
  uVar5 = 0;
  if (data_0062AC20 == 0) {
    iVar2 = sub_main_002FF220((Unk_main_vtable_005D66D0 *)&data_00130100);
    sub_main_00133E70((undefined4 *)0x62ac20,(Unk_main_vtable_005D66D0 *)&data_00130100,iVar2,0);
    iVar2 = xo_r0_00;
    if (-1 < xo_r0_00) {
      uVar7 = uVar3;
      if (0x7ffffff < uVar3) {
        uVar7 = uVar3 + 0xf86af000;
      }
      iVar2 = sub_main_00133394(0xffff8001,uVar3,(int)((ulonglong)uVar11 >> 0x20),uVar7,param_1,
                                param_2,uVar5,uVar6,uVar8,uVar9);
      if (iVar2 < 0) {
        armintr_svc35();
        if (data_0062AC20 < 0) {
          sub_main_00125140(data_0062AC20,0x12ff94);
        }
        data_0062AC20 = 0;
      }
      else {
        data_00617290 = uVar7;
        sub_main_00124460(0);
      }
    }
  }
  else {
    iVar2 = -0x1f5ed007;
  }
  return iVar2;
}

