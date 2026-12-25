#include <math.h>
//! 0x0011E3A4 sub_main_0011E3A4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0010018C(...);
extern "C" int sub_main_00124A60(void);
extern "C" void sub_main_00124B2C(void);
extern "C" void sub_main_00125760(void);
extern "C" void sub_main_00127168(...);
extern "C" undefined4 sub_main_0012739C(...);
extern "C" void sub_main_0012742C(int param_1,undefined4 param_2,undefined4 param_3);
extern "C" undefined4 sub_main_001274CC(...);
extern "C" undefined4 sub_main_00127558(undefined4 param_1,undefined4 param_2);
extern "C" int sub_main_0012759C(...);
extern "C" int sub_main_00127690(...);
extern "C" void sub_main_001276B8(...);
extern "C" int sub_main_001277A8(...);
extern "C" undefined4 sub_main_00127838(...);
extern "C" int sub_main_00127950(...);
extern "C" undefined4 sub_main_00127990(int param_1,int param_2);
extern "C" int sub_main_00127A08(...);
extern "C" int sub_main_00127A30(...);
extern "C" int sub_main_00127B94(...);
extern "C" int sub_main_00127DC4(...);
extern "C" int sub_main_00127E6C(...);
extern "C" undefined4 sub_main_0012850C(...);
extern "C" int sub_main_0012854C(undefined4 *param_1);
extern "C" void sub_main_0012B610(int param_1);
extern "C" undefined4 * sub_main_0012BB30(int *param_1,int param_2,int param_3,int param_4);
extern "C" undefined4 sub_main_0012F9CC(...);
extern "C" int sub_main_00133150(...);
extern "C" undefined4 sub_main_0013EEB4(int param_1);
extern "C" void sub_main_001483DC(...);
extern "C" int * sub_main_0017A868(...);
extern u32 * data_0011E9B8;
extern int data_0011E9BC;
extern int data_0011E9C0;
extern int data_0011E9C4;
extern undefined4 data_0011E9C8[];
extern undefined4 data_0011E9CC;
extern float data_0011E9D0;
extern float data_0011E9D4;
extern int data_0011E9D8;
template <class P> static inline int ihvc_0x1c(P p) { return (**(code **)(*p + 0x1c))(p); }
extern "C" int sub_main_0011E3A4(undefined4 *param_1,undefined4 *param_2)
{
  int iVar1;
  undefined4 uVar2; undefined4 *uVar2_p;
  undefined4 uVar3; undefined4 *uVar3_p; undefined4 *uVar3_p2; undefined4 *uVar3_p3; undefined4 *uVar3_p4;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined4 uStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  undefined1 auStack_78 [48];
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  
  iVar6 = data_0011E9BC;
  if (*data_0011E9B8 != 0) {
    do {
      do {
      } while (*(code **)(iVar6 + 0x6c) == (code *)0x0);
      (**(code **)(iVar6 + 0x6c))(data_0011E9C0);
    } while( true );
  }
  *data_0011E9B8 = (int)param_1;
  *param_1 = data_0011E9C4;
  param_1[1] = *param_2;
  param_1[2] = param_2[1];
  param_1[3] = 0;
  iVar1 = sub_main_00127690(param_1 + 4);
  iVar1 = sub_main_00127A08(iVar1 + 0x194);
  iVar1 = sub_main_00127950(iVar1 + 0x164);
  iVar1 = sub_main_00127A30(iVar1 + 0x220);
  *(undefined4 *)(iVar1 + 0x118) = 0;
  *(undefined4 *)(iVar1 + 0x11c) = 0;
  *(undefined1 *)(iVar1 + 0x120) = 0;
  *(undefined4 *)(iVar1 + 0x124) = 0;
  *(undefined4 *)(iVar1 + 300) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x128) = 0;
  *(undefined4 *)(iVar1 + 0x130) = 0;
  *(undefined1 *)(iVar1 + 0x134) = 0;
  iVar1 = sub_main_0012759C(iVar1 + 0x138);
  iVar1 = sub_main_001277A8(iVar1 + 0x3c);
  *(undefined4 *)(iVar1 + 0x6c) = 0;
  *(undefined4 *)(iVar1 + 0x70) = 0;
  *(undefined1 *)(iVar1 + 0x74) = 0;
  iVar1 = sub_main_00127B94(iVar1 + 0x78);
  *(undefined4 *)(iVar1 + 0x110) = 0;
  *(undefined4 *)(iVar1 + 0x114) = 0;
  *(undefined4 *)(iVar1 + 0x118) = 0;
  *(undefined4 *)(iVar1 + 0x11c) = 0;
  *(undefined4 *)(iVar1 + 0x120) = 0;
  *(undefined4 *)(iVar1 + 0x124) = 0;
  *(undefined4 *)(iVar1 + 0x128) = 0;
  *(undefined4 *)(iVar1 + 300) = 0;
  *(undefined4 *)(iVar1 + 0x134) = 0;
  *(undefined4 *)(iVar1 + 0x138) = 0;
  *(undefined1 *)(iVar1 + 0x13c) = 0;
  sub_main_00124A60();
  sub_main_00124B2C();
  sub_main_00125760();
  fStack_98 = 2.29589e-41;
  fStack_94 = 1.83671e-40;
  uStack_8c = 0x4000;
  fStack_88 = 1.14794e-41;
  fStack_9c = 0.0;
  fStack_84 = (float)((u32)(((u8)((ulonglong)(fStack_84) >> 24))) << 24 | (u32)((u32)(0x10001) & 0xFFFFFF));
  fStack_80 = -NAN;
  uStack_a0 = param_2[8];
  uStack_90 = param_2[9];
  uVar2 = sub_main_0012739C(&uStack_a0);
  piVar7 = *(int **)(iVar1 + -0x70c);
  uVar3 = ihvc_0x1c(piVar7);
  uVar3_p = sub_main_0012BB30(piVar7,uVar2,uVar3,1);
  *(undefined4 * *)(iVar1 + 0x11c) = uVar3_p;
  sub_main_00127168(&uStack_a0,uVar3_p,uVar2);
  if ((*(char *)((int)param_2 + 0xe) == '\0') || (*(char *)((int)param_2 + 0xe) != '\x01')) {
    iVar4 = sub_main_00127E6C(iVar1 + -0x704,param_2[4]);
    if (iVar4 == 0) {
      do {
        do {
        } while (*(code **)(iVar6 + 0x6c) == (code *)0x0);
        (**(code **)(iVar6 + 0x6c))(data_0011E9C0);
      } while( true );
    }
    uVar2 = sub_main_0013EEB4(iVar1 + -0x5c8);
    piVar7 = *(int **)(iVar1 + -0x70c);
    uVar3 = ihvc_0x1c(piVar7);
    uVar3_p2 = sub_main_0012BB30(piVar7,uVar2,uVar3,1);
    *(undefined4 * *)(iVar1 + 0x120) = uVar3_p2;
    iVar4 = sub_main_00127DC4(iVar1 + -0x704,uVar3_p2,uVar2);
    if (iVar4 == 0) {
      do {
        do {
        } while (*(code **)(iVar6 + 0x6c) == (code *)0x0);
        (**(code **)(iVar6 + 0x6c))(data_0011E9C0);
      } while( true );
    }
    iVar6 = iVar1 + -0x704;
  }
  else {
    sub_main_00127990(iVar1 + -0x570,param_2[5]);
    iVar6 = iVar1 + -0x570;
  }
  *(int *)(iVar1 + -0x708) = iVar6;
  uVar2 = sub_main_0012F9CC(iVar1 + -0x40c);
  piVar7 = *(int **)(iVar1 + -0x70c);
  uVar3 = ihvc_0x1c(piVar7);
  uVar3_p3 = sub_main_0012BB30(piVar7,uVar2,uVar3,1);
  *(undefined4 * *)(iVar1 + 0x124) = uVar3_p3;
  sub_main_00127838(iVar1 + -0x40c,*(undefined4 *)(iVar1 + -0x708),uVar3_p3,uVar2);
  sub_main_00133150(iVar1 + -200);
  sub_main_0012B610(iVar1 + -0x714);
  if (param_2[2] != 0) {
    piVar7 = *(int **)(iVar1 + -0x710);
    uVar2 = ihvc_0x1c(piVar7);
    puVar5 = (undefined4 *)sub_main_0012BB30(piVar7,0x2c,uVar2,1);
    if (puVar5 == (undefined4 *)0x0) {
      iVar6 = 0;
    }
    else {
      piVar7 = *(int **)(iVar1 + -0x70c);
      uVar3 = param_2[2];
      *(undefined4 * *)puVar5 = data_0011E9C8;
      puVar5[1] = 0;
      puVar5[2] = 0;
      iVar4 = sub_main_0012854C(puVar5 + 3);
      iVar6 = iVar4 + -0xc;
      *(undefined4 *)(iVar4 + -4) = uVar3;
      uVar2 = ihvc_0x1c(piVar7);
      uVar2_p = sub_main_0012BB30(piVar7,uVar3,uVar2,1);
      *(undefined4 * *)(iVar4 + -8) = uVar2_p;
      sub_main_0012850C(iVar4,uVar2_p,*(undefined4 *)(iVar4 + -4));
    }
    *(int *)(iVar1 + -0xd4) = iVar6;
  }
  *(undefined1 *)(iVar1 + -0xb8) = *(undefined1 *)(param_2 + 3);
  piVar7 = *(int **)(iVar1 + -0x710);
  uVar8 = (uint)*(byte *)(param_2 + 3);
  uVar2 = ihvc_0x1c(piVar7);
  puVar5 = (undefined4 *)sub_main_0012BB30(piVar7,uVar8 * 4 + 8,uVar2,1);
  uVar3 = data_0011E9CC;
  uVar2 = 0;
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[1] = uVar8;
    *puVar5 = 4;
    uVar2 = sub_main_0010018C(puVar5 + 2,uVar3,4,uVar8);
  }
  *(undefined4 *)(iVar1 + -0xbc) = uVar2;
  uVar2 = sub_main_00127558(iVar1 + -0xb4,*(undefined4 *)(iVar1 + -0x708));
  piVar7 = *(int **)(iVar1 + -0x70c);
  uVar3 = ihvc_0x1c(piVar7);
  uVar3_p4 = sub_main_0012BB30(piVar7,uVar2,uVar3,1);
  *(undefined4 * *)(iVar1 + 0x138) = uVar3_p4;
  sub_main_001274CC(iVar1 + -0xb4,*(undefined4 *)(iVar1 + -0x708),uVar3_p4,uVar2);
  fStack_88 = data_0011E9D0;
  fStack_84 = data_0011E9D0;
  fStack_80 = data_0011E9D0;
  fStack_3c = data_0011E9D0;
  fStack_38 = data_0011E9D4;
  fStack_34 = data_0011E9D0;
  fStack_9c = data_0011E9D0;
  fStack_98 = data_0011E9D0;
  fStack_94 = data_0011E9D4;
  fStack_48 = data_0011E9D0 + data_0011E9D0;
  fStack_44 = data_0011E9D0 + data_0011E9D0;
  fStack_40 = data_0011E9D0 + data_0011E9D4;
  sub_main_001483DC(auStack_78,&fStack_88,&fStack_3c,&fStack_48);
  sub_main_001276B8(iVar1 + -0x78,auStack_78);
  sub_main_0017A868(iVar1 + -0xa8,iVar1 + -0xa4,iVar1 + -0x14);
  *(undefined1 *)(iVar1 + -4) = *(undefined1 *)((int)param_2 + 0xd);
  uVar8 = (uint)*(byte *)((int)param_2 + 0xd);
  piVar7 = *(int **)(iVar1 + -0x710);
  uVar2 = ihvc_0x1c(piVar7);
  puVar5 = (undefined4 *)sub_main_0012BB30(piVar7,uVar8 * 0x84 + 8,uVar2,1);
  uVar2 = 0;
  if (puVar5 != (undefined4 *)0x0) {
    *puVar5 = 0x84;
    puVar5[1] = uVar8;
    uVar2 = sub_main_0010018C(puVar5 + 2,data_0011E9D8,0x84,uVar8);
  }
  *(undefined4 *)(iVar1 + -0xc) = uVar2;
  uVar8 = (uint)*(byte *)((int)param_2 + 0xd);
  piVar7 = *(int **)(iVar1 + -0x710);
  uVar2 = ihvc_0x1c(piVar7);
  puVar5 = (undefined4 *)sub_main_0012BB30(piVar7,uVar8 * 4 + 8,uVar2,1);
  uVar3 = data_0011E9CC;
  uVar2 = 0;
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[1] = uVar8;
    *puVar5 = 4;
    uVar2 = sub_main_0010018C(puVar5 + 2,uVar3,4,uVar8);
  }
  *(undefined4 *)(iVar1 + -8) = uVar2;
  uVar8 = 0;
  if (*(char *)(iVar1 + -4) != '\0') {
    do {
      sub_main_0012742C(*(int *)(iVar1 + -0xc) + uVar8 * 0x84,iVar1 + -0x1ec,iVar1 + -0xb4);
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(byte *)(iVar1 + -4));
  }
  return iVar1 + -0x714;
}

