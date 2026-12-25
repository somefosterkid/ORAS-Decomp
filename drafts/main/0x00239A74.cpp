//@flags: fpreg
//! 0x00239A74 sub_main_00239A74
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN31Unk_main_vtable_005D7688_MemberD1Ev(...);
extern "C" void sub_main_00171250(...);
extern "C" bool sub_main_00172470(...);
extern "C" int sub_main_00173214(...);
extern "C" undefined4 sub_main_00173244(...);
extern "C" undefined4 * sub_main_0017328C(...);
extern "C" uint sub_main_001765F8(...);
extern "C" undefined4 * sub_main_001792E0(...);
extern "C" int sub_main_0017F3C8(...);
extern "C" int sub_main_0017F424(...);
extern "C" undefined4 sub_main_00186220(...);
extern "C" int sub_main_0018627C(...);
extern "C" void sub_main_0018BEA0(...);
extern "C" int sub_main_0018BEE4(...);
extern "C" undefined4 sub_main_0018E458(...);
extern "C" undefined4 sub_main_00211A00(...);
extern "C" int sub_main_00211C20(...);
extern "C" undefined4 sub_main_0029F79C(...);
extern "C" int sub_main_002A42F4(...);
extern "C" void sub_main_004B0EA4(...);
extern "C" undefined4 * sub_main_0056F35C(...);
extern int data_00646970;
extern u8 data_005D6EE8[];
extern u8 data_005D8BC0[];
extern u8 data_005DA7C0[];
extern int data_00239E18;
extern int data_00239E1C;
extern int data_00239E30;
extern int data_00239E38;
extern int data_0023A134;
extern int data_0023A13C;
extern int data_0023A148;
extern "C" void sub_main_00239A74(u8 *param_1)
{
  u8 *param_1_c = param_1;
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined1 auStack_140 [4];
  undefined4 uStack_13c;
  undefined1 auStack_138 [8];
  undefined1 auStack_130 [24];
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [8];
  undefined1 auStack_100 [8];
  undefined1 auStack_f8 [104];
  undefined1 auStack_90 [32];
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [32];
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  
  puVar10 = *(undefined4 **)(param_1_c + 0x158);
  puVar9 = *(undefined4 **)(param_1_c + 0x15c);
  puVar2 = puVar10;
  if (puVar10 != puVar9) {
    do {
      (**(code **)*puVar2)(puVar2);
      puVar2 = puVar2 + 5;
    } while (puVar2 != puVar9);
    iVar1 = (int)((ulonglong)((longlong)((int)0x66666667) * (longlong)((int)puVar9 - (int)puVar10)) >>
                 0x20);
    *(int *)(param_1_c + 0x15c) = *(int *)(param_1_c + 0x15c) + ((iVar1 >> 3) - (iVar1 >> 0x1f)) * -0x14
    ;
  }
  puVar2 = (undefined4 *)sub_main_001792E0(auStack_68);
  uVar5 = ((undefined4)data_005DA7C0);
  *puVar2 = ((undefined4)data_005DA7C0);
  uVar3 = sub_main_00173244();
  sub_main_00173214(puVar2,uVar3,0);
  sub_main_00171250(auStack_140);
  sub_main_0018BEE4(auStack_48,param_1_c + 0x134);
  while (uVar4 = sub_main_001765F8(auStack_48), uVar4 < 0x10) {
    uVar3 = sub_main_00186220(auStack_28,&data_00239E18);
    sub_main_002A42F4(auStack_48,uVar3);
    sub_main_0018627C(auStack_28);
  }
  uVar3 = sub_main_0029F79C(auStack_40,auStack_48);
  sub_main_00172470(auStack_140,uVar3);
  _ZN31Unk_main_vtable_005D7688_MemberD1Ev(auStack_40);
  sub_main_00211A00(auStack_140,param_1_c + 0x7c,auStack_68);
  sub_main_0018627C(auStack_48);
  sub_main_00211C20(auStack_140);
  puVar2 = (undefined4 *)sub_main_001792E0(auStack_90);
  *puVar2 = uVar5;
  uVar5 = sub_main_00173244();
  sub_main_00173214(puVar2,uVar5,0);
  sub_main_00171250(auStack_140);
  sub_main_0018BEE4(auStack_70,param_1_c + 0x14c);
  while (uVar4 = sub_main_001765F8(auStack_70), uVar4 < 0x10) {
    uVar5 = sub_main_00186220(auStack_30,&data_00239E18);
    sub_main_002A42F4(auStack_70,uVar5);
    sub_main_0018627C(auStack_30);
  }
  uVar5 = sub_main_0029F79C(auStack_48,param_1_c + 0x14c);
  sub_main_00172470(auStack_140,uVar5);
  _ZN31Unk_main_vtable_005D7688_MemberD1Ev(auStack_48);
  sub_main_00211A00(auStack_140,param_1_c + 0x7c,auStack_90);
  sub_main_0018627C(auStack_70);
  sub_main_00211C20(auStack_140);
  sub_main_0017F3C8(auStack_f8);
  sub_main_0018BEA0(auStack_f8,&data_00239E1C,*(undefined4 *)(param_1_c + 0x128));
  uVar6 = sub_main_0018E458(auStack_100,&data_00646970);
  uVar5 = ((undefined4)data_005D8BC0);
  uStack_13c = ((undefined4)data_005D8BC0);
  iVar1 = sub_main_0017F3C8(auStack_138);
  iVar1 = sub_main_0017F3C8(iVar1 + 8);
  uVar3 = ((undefined4)data_005D6EE8);
  *(undefined4 *)(iVar1 + -0xc) = ((undefined4)data_005D6EE8);
  sub_main_0017F424(iVar1 + -8,uVar6);
  sub_main_0017F424(iVar1,auStack_f8);
  puVar2 = *(undefined4 **)(param_1_c + 0x15c);
  if (!(puVar2 == *(undefined4 **)(param_1_c + 0x160))) {
    *(undefined4 **)(param_1_c + 0x15c) = puVar2 + 5;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = uVar5;
      iVar7 = sub_main_0018BEE4(puVar2 + 1,iVar1 + -8);
      iVar1 = sub_main_0018BEE4(iVar7 + 8,iVar1);
      *(undefined4 *)(iVar1 + -0xc) = uVar3;
    }
  }
  else {
    sub_main_0056F35C(param_1_c + 0x158,puVar2,iVar1 + -0xc);
  }
  uStack_13c = uVar5;
  iVar1 = sub_main_0018627C(auStack_130);
  sub_main_0018627C(iVar1 + -8);
  sub_main_0018627C(auStack_100);
  uVar6 = sub_main_0018E458(auStack_100,&data_00239E30);
  uVar8 = sub_main_0018E458(auStack_108,&data_00239E38);
  uStack_13c = uVar5;
  iVar1 = sub_main_0017F3C8(auStack_138);
  iVar1 = sub_main_0017F3C8(iVar1 + 8);
  *(undefined4 *)(iVar1 + -0xc) = uVar3;
  sub_main_0017F424(iVar1 + -8,uVar6);
  sub_main_0017F424(iVar1,uVar8);
  puVar2 = *(undefined4 **)(param_1_c + 0x15c);
  if (puVar2 == *(undefined4 **)(param_1_c + 0x160)) {
    sub_main_0056F35C(param_1_c + 0x158,puVar2,iVar1 + -0xc);
  }
  else {
    *(undefined4 **)(param_1_c + 0x15c) = puVar2 + 5;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = uVar5;
      iVar7 = sub_main_0018BEE4(puVar2 + 1,iVar1 + -8);
      iVar1 = sub_main_0018BEE4(iVar7 + 8,iVar1);
      *(undefined4 *)(iVar1 + -0xc) = uVar3;
    }
  }
  uStack_13c = uVar5;
  iVar1 = sub_main_0018627C(auStack_130);
  sub_main_0018627C(iVar1 + -8);
  sub_main_0018627C(auStack_108);
  sub_main_0018627C(auStack_100);
  uVar6 = sub_main_0018E458(auStack_108,&data_0023A134);
  uStack_13c = uVar5;
  iVar1 = sub_main_0017F3C8(auStack_138);
  iVar1 = sub_main_0017F3C8(iVar1 + 8);
  *(undefined4 *)(iVar1 + -0xc) = uVar3;
  sub_main_0017F424(iVar1 + -8,uVar6);
  sub_main_0017F424(iVar1,param_1_c + 0x144);
  puVar2 = *(undefined4 **)(param_1_c + 0x15c);
  if (puVar2 == *(undefined4 **)(param_1_c + 0x160)) {
    sub_main_0056F35C(param_1_c + 0x158,puVar2,iVar1 + -0xc);
  }
  else {
    *(undefined4 **)(param_1_c + 0x15c) = puVar2 + 5;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = uVar5;
      iVar7 = sub_main_0018BEE4(puVar2 + 1,iVar1 + -8);
      iVar1 = sub_main_0018BEE4(iVar7 + 8,iVar1);
      *(undefined4 *)(iVar1 + -0xc) = uVar3;
    }
  }
  uStack_13c = uVar5;
  iVar1 = sub_main_0018627C(auStack_130);
  sub_main_0018627C(iVar1 + -8);
  sub_main_0018627C(auStack_108);
  uVar6 = sub_main_0018E458(auStack_108,&data_0023A13C);
  sub_main_004B0EA4(auStack_118,auStack_68);
  uStack_13c = uVar5;
  iVar1 = sub_main_0017F3C8(auStack_138);
  iVar1 = sub_main_0017F3C8(iVar1 + 8);
  *(undefined4 *)(iVar1 + -0xc) = uVar3;
  sub_main_0017F424(iVar1 + -8,uVar6);
  sub_main_0017F424(iVar1,auStack_118);
  puVar2 = *(undefined4 **)(param_1_c + 0x15c);
  if (!(puVar2 == *(undefined4 **)(param_1_c + 0x160))) {
    *(undefined4 **)(param_1_c + 0x15c) = puVar2 + 5;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = uVar5;
      iVar7 = sub_main_0018BEE4(puVar2 + 1,iVar1 + -8);
      iVar1 = sub_main_0018BEE4(iVar7 + 8,iVar1);
      *(undefined4 *)(iVar1 + -0xc) = uVar3;
    }
  }
  else {
    sub_main_0056F35C(param_1_c + 0x158,puVar2,iVar1 + -0xc);
  }
  uStack_13c = uVar5;
  iVar1 = sub_main_0018627C(auStack_130);
  sub_main_0018627C(iVar1 + -8);
  sub_main_0018627C(auStack_118);
  sub_main_0018627C(auStack_108);
  uVar6 = sub_main_0018E458(auStack_108,&data_0023A148);
  sub_main_004B0EA4(auStack_118,auStack_90);
  uStack_13c = uVar5;
  iVar1 = sub_main_0017F3C8(auStack_138);
  iVar1 = sub_main_0017F3C8(iVar1 + 8);
  *(undefined4 *)(iVar1 + -0xc) = uVar3;
  sub_main_0017F424(iVar1 + -8,uVar6);
  sub_main_0017F424(iVar1,auStack_118);
  puVar2 = *(undefined4 **)(param_1_c + 0x15c);
  if (!(puVar2 == *(undefined4 **)(param_1_c + 0x160))) {
    *(undefined4 **)(param_1_c + 0x15c) = puVar2 + 5;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = uVar5;
      iVar7 = sub_main_0018BEE4(puVar2 + 1,iVar1 + -8);
      iVar1 = sub_main_0018BEE4(iVar7 + 8,iVar1);
      *(undefined4 *)(iVar1 + -0xc) = uVar3;
    }
  }
  else {
    sub_main_0056F35C(param_1_c + 0x158,puVar2,iVar1 + -0xc);
  }
  uStack_13c = uVar5;
  iVar1 = sub_main_0018627C(auStack_130);
  sub_main_0018627C(iVar1 + -8);
  sub_main_0018627C(auStack_118);
  sub_main_0018627C(auStack_108);
  sub_main_0018627C(auStack_f8);
  sub_main_0017328C(auStack_90);
  sub_main_0017328C(auStack_68);
  return;
}

