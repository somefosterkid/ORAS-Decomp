//@flags: fpregO2
//! 0x0027BA8C sub_main_0027BA8C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00147190(...);
extern "C" void sub_main_00173464(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" void sub_main_00178FC0(...);
extern "C" int sub_main_0017F058(...);
extern "C" int sub_main_0017F424(...);
extern "C" int * sub_main_0018490C(...);
extern "C" int sub_main_0021427C(...);
extern int data_005D57D4;
extern int data_005F67C8;
extern undefined4 data_005DAC48;
extern u8 data_0027BBF0[];
extern undefined4 data_00597540;
extern undefined4 data_0027BBFC;
extern "C" void sub_main_0027BA8C(undefined4 *param_1,u8 *param_2,undefined4 param_3,undefined4 param_4, undefined1 param_5,undefined4 param_6,undefined4 param_7)
{
  undefined4 param_7_c = param_7;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uStack_5c[9];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int *puStack_44;
  undefined4 auStack_40 [3];
  undefined4 uStack_34;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar2 = sub_main_0017F058();
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0xc);
  }
  sub_main_001736A0(auStack_40,iVar3 + 0x58);
  *(undefined4 *)(param_2 + 0x6c) = param_3;
  sub_main_0017F424(param_2 + 0x70,param_4);
  *(undefined1 *)(param_2 + 0x78) = param_5;
  *(undefined4 *)(param_2 + 0x7c) = param_6;
  *(undefined4 *)(param_2 + 0x104) = param_7_c;
  piVar4 = (int *)sub_main_0018490C(8);
  iVar2 = data_005D57D4;
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    *(undefined1 *)(piVar4 + 1) = 1;
    *piVar4 = iVar2;
  }
  iVar2 = sub_main_0021427C(piVar4,param_2 + 0x108,data_005F67C8,4);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))(piVar4);
  }
  uVar1 = data_005DAC48;
  if (iVar2 == 0) {
    uStack_34 = data_0027BBFC;
    sub_main_00173464(&uStack_2c,&uStack_34);
    auStack_40[0] = uVar1;
    sub_main_0017363C(auStack_40, 0);
    *param_1 = uStack_2c;
    param_1[1] = uStack_28;
    param_1[2] = uStack_24;
    return;
  }
  uStack_4c = *(undefined4 *)(data_0027BBF0 + 0x2c);
  uStack_48 = *(undefined4 *)(data_0027BBF0 + 0x30);
  puStack_44 = ((int *)"");
  uStack_50 = data_00597540;
  sub_main_00178FC0(param_2,&uStack_50);
  auStack_30[0] = 1;
  sub_main_00147190(&uStack_5c[0],auStack_30, 0);
  auStack_40[0] = uVar1;
  sub_main_0017363C(auStack_40, 0);
  *param_1 = uStack_5c[0];
  param_1[1] = uStack_58;
  param_1[2] = uStack_54;
  return;
}

