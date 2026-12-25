//@flags: fpreg
//! 0x002965CC sub_main_002965CC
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
extern "C" int sub_main_0017F378(...);
extern "C" int sub_main_0017F424(...);
extern "C" undefined4 * sub_main_0018490C(u32 size);
extern "C" void sub_main_0026CE00(...);
extern u8 data_00597540[];
extern u8 data_005D66D0[];
extern undefined4 data_005D946C[];
extern u8 data_005DAC48[];
extern "C" void sub_main_002965CC(undefined4 *param_1,u8 *param_2,undefined4 param_3,undefined4 param_4, undefined8 param_5,undefined4 param_6,undefined4 param_7,undefined8 param_8, undefined4 param_9,undefined8 param_10,undefined4 param_11, undefined1 *param_12,undefined1 param_13)
{
  undefined4 param_6_c = param_6;
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 auStack_70 [3];
  undefined1 auStack_64 [4];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int *puStack_54;
  
  iVar2 = sub_main_0017F058();
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar2 + 0xc);
  }
  sub_main_001736A0(auStack_70,iVar2 + 0x58);
  *(undefined4 *)(param_2 + 0x6c) = param_3;
  *(undefined4 *)(param_2 + 0x70) = param_4;
  puVar3 = (undefined4 *)sub_main_0018490C(4);
  if (puVar3 != (undefined4 *)0x0) {
    *(undefined4 * *)puVar3 = data_005D946C;
  }
  *(undefined4 **)(param_2 + 0x74) = puVar3;
  *(undefined4 *)(param_2 + 0x78) = param_7;
  *(int *)(param_2 + 0x84) = (int)param_5;
  *(int *)(param_2 + 0x88) = (int)((ulonglong)param_5 >> 0x20);
  sub_main_0017F424(param_2 + 0x7c,param_6_c);
  *(undefined4 *)(param_2 + 0x108) = param_9;
  *(int *)(param_2 + 0x118) = (int)((ulonglong)param_10 >> 0x20);
  *(int *)(param_2 + 0x11c) = (int)param_10;
  *(undefined4 *)(param_2 + 0x120) = param_11;
  *(int *)(param_2 + 0x110) = (int)param_8;
  *(int *)(param_2 + 0x114) = (int)((ulonglong)param_8 >> 0x20);
  *(undefined1 *)(param_2 + 0x15d) = param_13;
  *(undefined1 **)(param_2 + 0x160) = param_12;
  *param_12 = 0;
  iVar2 = sub_main_0017F058();
  iVar2 = sub_main_00171FCC(*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(param_2 + 0x6c));
  sub_main_0026CE00(param_2 + 0x90,*(undefined4 *)(iVar2 + 0x74));
  uVar1 = ((undefined4)data_005D66D0);
  iVar2 = ((int)data_00597540);
  if ((((*(char *)(param_2 + 0x15d) == '\0') &&
       (iVar4 = sub_main_0017F378(*(undefined4 *)(param_2 + 0x80),((int *)"")), iVar4 == 0)) &&
      (iVar4 = sub_main_0017F378(*(undefined4 *)(param_2 + 0x80),iVar2 + 0x1c4), iVar4 == 0)) &&
     (*(int *)(param_2 + 0x11c) != 0)) {
    uStack_5c = *(undefined4 *)(iVar2 + 0x14);
    uStack_58 = *(undefined4 *)(iVar2 + 0x18);
    uStack_60 = uVar1;
    puStack_54 = ((int *)"");
    sub_main_00178FC0(param_2,&uStack_60);
  }
  else {
    uStack_5c = *(undefined4 *)(iVar2 + 0xc);
    uStack_58 = *(undefined4 *)(iVar2 + 0x10);
    puStack_54 = ((int *)"");
    uStack_60 = uVar1;
    sub_main_00178FC0(param_2,&uStack_60);
  }
  auStack_64[0] = 1;
  sub_main_00147190(&uStack_7c,auStack_64);
  auStack_70[0] = ((int)data_005DAC48);
  sub_main_0017363C(auStack_70);
  *param_1 = uStack_7c;
  param_1[1] = uStack_78;
  param_1[2] = uStack_74;
  return;
}

