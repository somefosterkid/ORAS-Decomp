//! 0x0053715C sub_main_0053715C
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
extern "C" void sub_main_0026CE00(...);
extern u8 data_00597540[];
extern u8 data_005D66D0[];
extern undefined4 data_005D946C[];
extern u8 data_005DAC48[];
extern "C" void sub_main_0053715C(undefined4 *param_1,u8 *param_2,undefined4 param_3,undefined4 param_4, u8 *param_5,undefined4 param_6,undefined1 param_7,undefined4 param_8, undefined8 param_9,undefined4 param_10,undefined8 param_11,undefined4 param_12 ,undefined1 param_13,undefined4 param_14)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int *puStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 auStack_64 [3];
  undefined1 auStack_58 [56];
  
  iVar1 = sub_main_0017F058();
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0xc);
  }
  sub_main_001736A0(auStack_64,iVar2 + 0x58);
  *(undefined4 *)(param_2 + 0x6c) = param_3;
  *(undefined4 *)(param_2 + 0x70) = param_4;
  puVar3 = (undefined4 *)sub_main_0018490C(4);
  if (puVar3 != (undefined4 *)0x0) {
    *(undefined4 * *)puVar3 = data_005D946C;
  }
  *(undefined4 **)(param_2 + 0x74) = puVar3;
  *(undefined4 *)(param_2 + 0x8c) = param_10;
  uVar4 = *(undefined4 *)(param_5 + 0xc);
  *(undefined4 *)(param_2 + 0x118) = *(undefined4 *)(param_5 + 8);
  *(undefined4 *)(param_2 + 0x11c) = uVar4;
  *(undefined4 *)(param_2 + 0x120) = *(undefined4 *)(param_5 + 0x10);
  *(undefined4 *)(param_2 + 0x128) = *(undefined4 *)(param_5 + 0x18);
  *(undefined2 *)(param_2 + 300) = *(undefined2 *)(param_5 + 0x1c);
  uVar4 = *(undefined4 *)(param_5 + 0x24);
  *(undefined4 *)(param_2 + 0x130) = *(undefined4 *)(param_5 + 0x20);
  *(undefined4 *)(param_2 + 0x134) = uVar4;
  *(undefined4 *)(param_2 + 0x80) = param_6;
  *(undefined1 *)(param_2 + 0x78) = param_7;
  *(undefined4 *)(param_2 + 0x7c) = param_8;
  *(int *)(param_2 + 0x90) = (int)param_11;
  *(int *)(param_2 + 0x84) = (int)param_9;
  *(int *)(param_2 + 0x88) = (int)((ulonglong)param_9 >> 0x20);
  *(int *)(param_2 + 0x18c) = (int)((ulonglong)param_11 >> 0x20);
  *(undefined4 *)(param_2 + 400) = param_12;
  *(undefined1 *)(param_2 + 0x194) = param_13;
  *(undefined4 *)(param_2 + 0x198) = param_14;
  iVar1 = sub_main_0017F058();
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_2 + 0x6c));
  sub_main_0026CE00(param_2 + 0x98,*(undefined4 *)(iVar1 + 0x74));
  uStack_7c = *(undefined4 *)(data_00597540 + 0xcc);
  uStack_78 = *(undefined4 *)(data_00597540 + 0xd0);
  puStack_74 = ((int *)"");
  uStack_80 = ((undefined4)data_005D66D0);
  sub_main_00178FC0(param_2,&uStack_80);
  auStack_58[0] = 1;
  sub_main_00147190(&uStack_70,auStack_58);
  auStack_64[0] = ((int)data_005DAC48);
  sub_main_0017363C(auStack_64);
  *param_1 = uStack_70;
  param_1[1] = uStack_6c;
  param_1[2] = uStack_68;
  return;
}

