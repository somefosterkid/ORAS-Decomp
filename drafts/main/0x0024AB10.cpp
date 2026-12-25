//@flags: fpreg
//! 0x0024AB10 sub_main_0024AB10
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0016114C(...);
extern "C" void sub_main_00163EB4(...);
extern "C" int sub_main_00170D2C(...);
extern "C" undefined4 sub_main_00173464(undefined4 *param_1,undefined4 *param_2);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(undefined4 *param_1,int param_2);
extern "C" int sub_main_001739EC(...);
extern "C" void sub_main_00178FC0(...);
extern "C" int sub_main_0017F058(...);
extern "C" int * sub_main_0018490C(u32 size);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" undefined4 sub_main_0018E458(...);
extern "C" void sub_main_00240B78(...);
extern "C" undefined4 sub_main_0024C6E0(...);
extern "C" int sub_main_0029F604(...);
extern u8 data_005AB868[];
extern u8 data_005D66D0[];
extern u8 data_005DAC48[];
static void sub_main_0024AB10_body(u8 *param_1, s32 k0, s32 k1) {
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4; int *iVar4_p;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_74;
  int iStack_70; u8 *iStack_70_p;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int *puStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_40 [8];
  undefined4 auStack_38 [5];
  
  sub_main_0016114C(*(undefined4 *)(param_1 + 0xd8),*(undefined4 *)(param_1 + 0x6c));
  iVar6 = *(int *)(param_1 + 0xd8);
  uVar2 = sub_main_0018E458(auStack_40,*(undefined4 *)(param_1 + 0x88));
  iVar3 = sub_main_0017F058();
  iVar4 = k0;
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 0xc);
  }
  iVar7 = k0;
  if (iVar3 == 0) {
    iVar4 = k0;
  }
  sub_main_001736A0(auStack_38,iVar4 + 0x58);
  iVar4 = sub_main_00170D2C(param_1 + 0x158);
  uVar1 = ((undefined4)data_005DAC48);
  if (!(iVar4 == 0)) {
    iVar4_p = sub_main_0018490C(0x1b0);
    if (iVar4_p == 0) {
      uVar2 = k0;
    }
    else {
      uStack_60 = k0;
      uStack_5c = k0;
      uStack_58 = k0;
      uStack_54 = k0;
      uStack_6c = k0;
      uStack_68 = 4;
      puStack_64 = (int *)((undefined *)0x0);
      uStack_74 = k0;
      iStack_70_p = param_1 + 0x90;
      uVar2 = sub_main_0024C6E0(iVar4_p,*(undefined4 *)(param_1 + 0x19c),iVar6 + 0x10,param_1 + 0x80,
                                uVar2);
    }
    iVar4 = sub_main_0017F058();
    if (iVar4 != 0) {
      iVar7 = *(int *)(iVar4 + 0xc);
    }
    sub_main_001739EC(iVar7,uVar2,k0);
    auStack_38[0] = uVar1;
    sub_main_0017363C(auStack_38);
    iVar7 = k1;
  }
  else {
    auStack_38[0] = ((undefined4)data_005DAC48);
    sub_main_0017363C(auStack_38);
  }
  sub_main_0018627C(auStack_40);
  iVar3 = ((int)data_005D66D0);
  iVar4 = ((int)data_005AB868);
  if (iVar7 == 1) {
    sub_main_0029F604(param_1);
    piVar5 = (int *)sub_main_0018490C(0x10);
    if (piVar5 != (int *)0x0) {
      iVar6 = *(int *)(iVar4 + 0x40);
      iVar4 = *(int *)(iVar4 + 0x44);
      *piVar5 = iVar3;
      piVar5[1] = iVar6;
      piVar5[2] = iVar4;
      piVar5[3] = (int)((int *)"");
    }
    sub_main_00240B78(param_1,param_1 + 0x158,piVar5);
    return;
  }
  uStack_74 = ((undefined4)0x8001000D);
  uVar2 = sub_main_00173464(&uStack_60,&uStack_74);
  sub_main_00163EB4(param_1 + 200,uVar2);
  uStack_6c = *(undefined4 *)(iVar4 + 0x38);
  uStack_68 = *(undefined4 *)(iVar4 + 0x3c);
  puStack_64 = ((int *)"");
  iStack_70 = iVar3;
  sub_main_00178FC0(param_1,&iStack_70);
  return;
}

extern "C" void sub_main_0024AB10(u8 *param_1) {
    sub_main_0024AB10_body(param_1, 0, 1);
}

