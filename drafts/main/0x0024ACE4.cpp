//@flags: fpreg
//! 0x0024ACE4 sub_main_0024ACE4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0016114C(...);
extern "C" void sub_main_00163EB4(...);
extern "C" int sub_main_00170D2C(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(undefined4 *param_1,int param_2);
extern "C" int sub_main_001739EC(...);
extern "C" void sub_main_00178FC0(...);
extern "C" int sub_main_0017F058(...);
extern "C" undefined4 * sub_main_0018490C(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" undefined4 sub_main_0018E458(...);
extern "C" void sub_main_00240B78(...);
extern "C" undefined4 sub_main_0024C6E0(...);
extern "C" int sub_main_0029F604(...);
extern u8 data_005AB868[];
extern u8 data_005D66D0[];
extern u8 data_005DAC48[];
extern "C" void sub_main_0024ACE4(u8 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4; undefined4 *iVar4_p;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uStack_84;
  int iStack_80; u8 *iStack_80_p;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int *puStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_58; u8 *iStack_58_p;
  undefined1 auStack_50 [8];
  undefined4 auStack_48 [9];
  
  sub_main_0016114C(*(undefined4 *)(param_1 + 0xd8),*(undefined4 *)(param_1 + 0x6c));
  iStack_58_p = param_1 + 0x80;
  iVar6 = *(int *)(param_1 + 0xd8);
  uVar2 = sub_main_0018E458(auStack_50,*(undefined4 *)(param_1 + 0x88));
  uVar9 = *(undefined4 *)(param_1 + 0xb4);
  uVar10 = *(undefined4 *)(param_1 + 0xb8);
  uVar8 = *(undefined4 *)(param_1 + 0x8c);
  iVar3 = sub_main_0017F058();
  iVar4 = 0;
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 0xc);
  }
  iVar7 = 0;
  if (iVar3 == 0) {
    iVar4 = 0;
  }
  sub_main_001736A0(auStack_48,iVar4 + 0x58);
  iVar4 = sub_main_00170D2C(param_1 + 0x158);
  uVar1 = ((undefined4)data_005DAC48);
  if (iVar4 == 0) {
    auStack_48[0] = ((undefined4)data_005DAC48);
    sub_main_0017363C(auStack_48);
  }
  else {
    iVar4_p = sub_main_0018490C(0x1b0);
    if (iVar4_p == 0) {
      uVar2 = 0;
    }
    else {
      uStack_70 = 0;
      uStack_7c = 0;
      uStack_78 = 6;
      uStack_74 = 0;
      uStack_84 = uVar8;
      iStack_80_p = param_1 + 0x90;
      puStack_6c = (int *)((undefined *)(param_1 + 0xac));
      uStack_68 = uVar9;
      uStack_64 = uVar10;
      uVar2 = sub_main_0024C6E0(iVar4_p,*(undefined4 *)(param_1 + 0x19c),iVar6 + 0x10,iStack_58_p,uVar2)
      ;
    }
    iVar4 = sub_main_0017F058();
    if (iVar4 != 0) {
      iVar7 = *(int *)(iVar4 + 0xc);
    }
    sub_main_001739EC(iVar7,uVar2,0);
    auStack_48[0] = uVar1;
    sub_main_0017363C(auStack_48);
    iVar7 = 1;
  }
  sub_main_0018627C(auStack_50);
  uVar2 = ((undefined4)data_005D66D0);
  iVar4 = ((int)data_005AB868);
  if (iVar7 == 1) {
    sub_main_0029F604(param_1);
    puVar5 = (undefined4 *)sub_main_0018490C(0x10);
    if (puVar5 != (undefined4 *)0x0) {
      uVar8 = *(undefined4 *)(iVar4 + 0x40);
      uVar9 = *(undefined4 *)(iVar4 + 0x44);
      *puVar5 = uVar2;
      puVar5[1] = uVar8;
      puVar5[2] = uVar9;
      ((int * *)puVar5)[3] = ((int *)"");
    }
    sub_main_00240B78(param_1,param_1 + 0x158,puVar5);
    return;
  }
  uStack_84 = *(undefined4 *)(param_1 + 400);
  iStack_80 = *(undefined4 *)(param_1 + 0x194);
  uStack_7c = *(undefined4 *)(param_1 + 0x198);
  sub_main_00163EB4(param_1 + 200,&uStack_84);
  uStack_74 = *(undefined4 *)(iVar4 + 0x38);
  uStack_70 = *(undefined4 *)(iVar4 + 0x3c);
  puStack_6c = ((int *)"");
  uStack_78 = uVar2;
  sub_main_00178FC0(param_1,&uStack_78);
  return;
}

