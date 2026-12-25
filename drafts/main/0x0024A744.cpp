//@flags: fpreg
//! 0x0024A744 sub_main_0024A744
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
extern "C" undefined4 * sub_main_0018490C(u32 size);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" undefined4 sub_main_0018E458(...);
extern "C" void sub_main_00240B78(...);
extern "C" undefined4 sub_main_0024C6E0(...);
extern "C" int sub_main_0029F604(...);
extern u8 data_005AB868[];
extern u8 data_005D66D0[];
extern u8 data_005DAC48[];
extern "C" void sub_main_0024A744(u8 *param_1)
{
  u8 *param_1_c = param_1;
  undefined4 uVar1;
  int iVar2;
  int iVar3; undefined4 *iVar3_p;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uStack_7c;
  int iStack_78; u8 *iStack_78_p;
  int iStack_74; u8 *iStack_74_p;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int *puStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_50; u8 *iStack_50_p;
  undefined1 auStack_48 [8];
  undefined4 auStack_40 [7];
  
  sub_main_0016114C(*(undefined4 *)(param_1_c + 0xd8),*(undefined4 *)(param_1_c + 0x6c));
  iStack_50_p = param_1_c + 0x80;
  iVar6 = *(int *)(param_1_c + 0xd8);
  uVar1 = sub_main_0018E458(auStack_48,*(undefined4 *)(param_1_c + 0x88));
  uVar8 = *(undefined4 *)(param_1_c + 0x8c);
  iVar2 = sub_main_0017F058();
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0xc);
  }
  iVar7 = 0;
  if (iVar2 == 0) {
    iVar3 = 0;
  }
  sub_main_001736A0(auStack_40,iVar3 + 0x58);
  iVar3 = sub_main_00170D2C(param_1_c + 0x158);
  uVar5 = ((undefined4)data_005DAC48);
  if (iVar3 == 0) {
    auStack_40[0] = ((undefined4)data_005DAC48);
    sub_main_0017363C(auStack_40);
  }
  else {
    iVar3_p = sub_main_0018490C(0x1b0);
    if (iVar3_p == 0) {
      uVar1 = 0;
    }
    else {
      puStack_64 = (int *)((undefined *)0x0);
      uStack_68 = 0;
      uStack_60 = 0;
      uStack_5c = 0;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_7c = uVar8;
      iStack_78_p = param_1_c + 0x90;
      iStack_74_p = param_1_c + 0xbc;
      uVar1 = sub_main_0024C6E0(iVar3_p,*(undefined4 *)(param_1_c + 0x19c),iVar6 + 0x10,iStack_50_p,uVar1)
      ;
    }
    iVar3 = sub_main_0017F058();
    if (iVar3 != 0) {
      iVar7 = *(int *)(iVar3 + 0xc);
    }
    sub_main_001739EC(iVar7,uVar1,0);
    auStack_40[0] = uVar5;
    sub_main_0017363C(auStack_40);
    iVar7 = 1;
  }
  sub_main_0018627C(auStack_48);
  uVar1 = ((undefined4)data_005D66D0);
  iVar3 = ((int)data_005AB868);
  if (iVar7 == 1) {
    sub_main_0029F604(param_1_c);
    puVar4 = (undefined4 *)sub_main_0018490C(0x10);
    if (puVar4 != (undefined4 *)0x0) {
      uVar8 = *(undefined4 *)(iVar3 + 0x40);
      uVar5 = *(undefined4 *)(iVar3 + 0x44);
      *puVar4 = uVar1;
      puVar4[1] = uVar8;
      puVar4[2] = uVar5;
      ((int * *)puVar4)[3] = ((int *)"");
    }
    sub_main_00240B78(param_1_c,param_1_c + 0x158,puVar4);
    return;
  }
  uStack_7c = *(undefined4 *)(param_1_c + 400);
  iStack_78 = *(undefined4 *)(param_1_c + 0x194);
  iStack_74 = *(undefined4 *)(param_1_c + 0x198);
  sub_main_00163EB4(param_1_c + 200,&uStack_7c);
  uStack_6c = *(undefined4 *)(iVar3 + 0x38);
  uStack_68 = *(undefined4 *)(iVar3 + 0x3c);
  puStack_64 = ((int *)"");
  uStack_70 = uVar1;
  sub_main_00178FC0(param_1_c,&uStack_70);
  return;
}

