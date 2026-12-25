//! 0x005380DC sub_main_005380DC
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
extern "C" int sub_main_00179C10(...);
extern "C" int sub_main_0017F058(...);
extern "C" int sub_main_0017F424(...);
extern "C" undefined4 * sub_main_0018490C(u32 size);
extern "C" undefined4 sub_main_00184910(int param_1);
extern "C" void sub_main_0026CE00(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" int * sub_main_005722EC(...);
extern "C" int * sub_main_005729B4(...);
extern "C" int * sub_main_00575280(...);
extern u8 data_00597540[];
extern u8 data_005D66D0[];
extern undefined4 data_005D946C[];
extern u8 data_005DAC48[];
extern undefined4 data_005382AC[];
extern u8 data_005382B0[];
extern int data_005382B4;
extern undefined4 data_005382B8;
extern int data_005382BC;
extern "C" void sub_main_005380DC(undefined4 *param_1,u8 *param_2,undefined4 param_3,undefined4 param_4, u8 *param_5,undefined4 param_6,undefined1 param_7,undefined4 param_8, undefined8 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12 ,int param_13,int param_14)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_64 [4];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int *puStack_54;
  undefined4 auStack_50 [11];
  
  iVar1 = sub_main_0017F058();
  iVar4 = 0;
  if (iVar1 != 0) {
    iVar4 = *(int *)(iVar1 + 0xc);
  }
  sub_main_001736A0(auStack_50,iVar4 + 0x58);
  *(undefined4 *)(param_2 + 0x68) = param_3;
  *(undefined4 *)(param_2 + 0x6c) = param_4;
  puVar2 = (undefined4 *)sub_main_0018490C(4);
  if (puVar2 != (undefined4 *)0x0) {
    *(undefined4 * *)puVar2 = data_005D946C;
  }
  *(undefined4 **)(param_2 + 0x70) = puVar2;
  *(undefined4 *)(param_2 + 0x88) = param_11;
  *(undefined4 *)(param_2 + 0x10c) = *(undefined4 *)(param_5 + 4);
  sub_main_0017F424(param_2 + 0x110,param_5 + 8);
  *(undefined2 *)(param_2 + 0x118) = *(undefined2 *)(param_5 + 0x10);
  sub_main_00179C10(param_2 + 0x11c,param_5 + 0x14);
  *(undefined1 *)(param_2 + 0x140) = *(undefined1 *)(param_5 + 0x38);
  sub_main_00575280(param_2 + 0x144,param_5 + 0x3c);
  *(undefined1 *)(param_2 + 0x154) = *(undefined1 *)(param_5 + 0x4c);
  sub_main_00575280(param_2 + 0x158,param_5 + 0x50);
  *(undefined4 *)(param_2 + 0x164) = *(undefined4 *)(param_5 + 0x5c);
  *(undefined2 *)(param_2 + 0x168) = *(undefined2 *)(param_5 + 0x60);
  *(undefined4 *)(param_2 + 0x16c) = *(undefined4 *)(param_5 + 100);
  sub_main_005729B4(param_2 + 0x170,param_5 + 0x68);
  sub_main_005722EC(param_2 + 0x17c,param_5 + 0x74);
  *(undefined4 *)(param_2 + 0x7c) = param_6;
  *(undefined1 *)(param_2 + 0x74) = param_7;
  *(undefined4 *)(param_2 + 0x78) = param_8;
  *(undefined4 *)(param_2 + 0x8c) = param_12;
  *(undefined4 *)(param_2 + 0x188) = param_10;
  *(int *)(param_2 + 0x80) = (int)param_9;
  *(int *)(param_2 + 0x84) = (int)((ulonglong)param_9 >> 0x20);
  if (param_13 != 0) {
    if (param_14 == 0) {
      *(int *)(param_2 + 0x1c4) = param_13;
    }
    else {
      uVar3 = sub_main_00184910(*(undefined4 *)(param_5 + 4));
      *(undefined4 *)(param_2 + 0x1c0) = uVar3;
      sub_main_00300CDC(uVar3,param_13,*(undefined4 *)(param_5 + 4));
    }
  }
  iVar1 = sub_main_0017F058();
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_2 + 0x68));
  sub_main_0026CE00(param_2 + 0x90,*(undefined4 *)(iVar1 + 0x74));
  uStack_5c = *(undefined4 *)(data_005382B0 + 0xec);
  uStack_58 = *(undefined4 *)(data_005382B0 + 0xf0);
  puStack_54 = &data_005382B4;
  uStack_60 = data_005382B8;
  sub_main_00178FC0(param_2,&uStack_60);
  auStack_64[0] = 1;
  sub_main_00147190(&uStack_70,auStack_64);
  auStack_50[0] = ((int)data_005DAC48);
  sub_main_0017363C(auStack_50);
  *param_1 = uStack_70;
  param_1[1] = uStack_6c;
  param_1[2] = uStack_68;
  return;
}

