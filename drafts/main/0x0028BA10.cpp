//@flags: fpreg
//! 0x0028BA10 sub_main_0028BA10
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00147190(...);
extern "C" int sub_main_00171FCC(int param_1,uint param_2);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(undefined4 *param_1,int param_2);
extern "C" void sub_main_00178FC0(...);
extern "C" int sub_main_0017F058(...);
extern "C" undefined4 * sub_main_0018490C(...);
extern "C" undefined4 sub_main_00184910(int param_1);
extern "C" void sub_main_0026CE00(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern u8 data_00597540[];
extern u8 data_005D66D0[];
extern undefined4 data_005D946C[];
extern u8 data_005DAC48[];
extern "C" void sub_main_0028BA10(undefined4 *param_1,u8 *param_2,undefined4 param_3,undefined4 param_4, u8 *param_5,undefined4 param_6,undefined1 param_7,undefined4 param_8, undefined8 param_9,undefined8 param_10,int param_11,int param_12)
{
  undefined4 *param_1_c = param_1;
  undefined4 param_3_c = param_3;
  undefined8 param_9_c = param_9;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [4];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int *puStack_4c;
  undefined4 auStack_48 [9];
  
  iVar1 = sub_main_0017F058();
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0xc);
  }
  sub_main_001736A0(auStack_48,iVar2 + 0x58);
  *(undefined4 *)(param_2 + 0x68) = param_3_c;
  *(undefined4 *)(param_2 + 0x6c) = param_4;
  puVar3 = (undefined4 *)sub_main_0018490C(4);
  if (puVar3 != (undefined4 *)0x0) {
    *(undefined4 * *)puVar3 = data_005D946C;
  }
  *(undefined4 **)(param_2 + 0x70) = puVar3;
  *(int *)(param_2 + 0x88) = (int)param_10;
  uVar4 = *(undefined4 *)(param_5 + 0xc);
  *(undefined4 *)(param_2 + 0x110) = *(undefined4 *)(param_5 + 8);
  *(undefined4 *)(param_2 + 0x114) = uVar4;
  *(undefined4 *)(param_2 + 0x118) = *(undefined4 *)(param_5 + 0x10);
  uVar4 = *(undefined4 *)(param_5 + 0x1c);
  *(undefined4 *)(param_2 + 0x120) = *(undefined4 *)(param_5 + 0x18);
  *(undefined4 *)(param_2 + 0x124) = uVar4;
  *(undefined4 *)(param_2 + 0x7c) = param_6;
  *(undefined1 *)(param_2 + 0x74) = param_7;
  *(undefined4 *)(param_2 + 0x78) = param_8;
  *(int *)(param_2 + 0x8c) = (int)((ulonglong)param_10 >> 0x20);
  *(int *)(param_2 + 0x80) = (int)param_9_c;
  *(int *)(param_2 + 0x84) = (int)((ulonglong)param_9_c >> 0x20);
  if (param_11 != 0) {
    if (param_12 == 0) {
      *(int *)(param_2 + 0x160) = param_11;
    }
    else {
      uVar4 = sub_main_00184910(*(undefined4 *)(param_5 + 0x10));
      *(undefined4 *)(param_2 + 0x15c) = uVar4;
      sub_main_00300CDC(uVar4,param_11,*(undefined4 *)(param_5 + 0x10));
    }
  }
  iVar1 = sub_main_0017F058();
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_2 + 0x68));
  sub_main_0026CE00(param_2 + 0x90,*(undefined4 *)(iVar1 + 0x74));
  uStack_54 = *(undefined4 *)(data_00597540 + 0x4c);
  uStack_50 = *(undefined4 *)(data_00597540 + 0x50);
  puStack_4c = ((int *)"");
  uStack_58 = ((undefined4)data_005D66D0);
  sub_main_00178FC0(param_2,&uStack_58);
  auStack_5c[0] = 1;
  sub_main_00147190(&uStack_68,auStack_5c);
  auStack_48[0] = ((int)data_005DAC48);
  sub_main_0017363C(auStack_48);
  *param_1_c = uStack_68;
  param_1_c[1] = uStack_64;
  param_1_c[2] = uStack_60;
  return;
}

