//! 0x00536284 sub_main_00536284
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
extern "C" undefined4 * sub_main_0018490C(u32 size);
extern "C" void sub_main_0026CE00(...);
extern u8 data_005DAC48[];
extern undefined4 data_005D946C[];
extern undefined4 data_00597540;
extern "C" void sub_main_00536284(undefined4 *param_1,u8 *param_2,undefined4 param_3,undefined4 param_4, u8 *param_5,undefined4 param_6,s8 param_7,undefined4 param_8, undefined8 param_9,undefined8 param_10,undefined8 param_11,s8 param_12 ,undefined4 param_13)
{
  u8 *param_2_c = param_2;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int *puStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 auStack_5c [3];
  undefined1 auStack_50 [48];
  
  iVar1 = sub_main_0017F058();
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0xc);
  }
  sub_main_001736A0(auStack_5c,iVar2 + 0x58);
  *(undefined4 *)(param_2_c + 0x6c) = param_3;
  *(undefined4 *)(param_2_c + 0x70) = param_4;
  puVar3 = (undefined4 *)sub_main_0018490C(4);
  if (puVar3 != (undefined4 *)0x0) {
    *(undefined4 * *)puVar3 = data_005D946C;
  }
  *(undefined4 **)(param_2_c + 0x74) = puVar3;
  *(int *)(param_2_c + 0x8c) = (int)param_10;
  *(undefined4 *)(param_2_c + 0x114) = *(undefined4 *)(param_5 + 4);
  *(undefined4 *)(param_2_c + 0x118) = *(undefined4 *)(param_5 + 8);
  *(undefined4 *)(param_2_c + 0x80) = param_6;
  *(undefined1 *)(param_2_c + 0x78) = param_7;
  *(undefined4 *)(param_2_c + 0x7c) = param_8;
  *(int *)(param_2_c + 0x90) = (int)((ulonglong)param_10 >> 0x20);
  *(int *)(param_2_c + 0x84) = (int)param_9;
  *(int *)(param_2_c + 0x88) = (int)((ulonglong)param_9 >> 0x20);
  *(int *)(param_2_c + 0x170) = (int)param_11;
  *(int *)(param_2_c + 0x174) = (int)((ulonglong)param_11 >> 0x20);
  *(undefined1 *)(param_2_c + 0x178) = param_12;
  *(undefined4 *)(param_2_c + 0x17c) = param_13;
  iVar1 = sub_main_0017F058();
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_2_c + 0x6c));
  sub_main_0026CE00(param_2_c + 0x98,*(undefined4 *)(iVar1 + 0x74));
  uStack_74 = *(undefined4 *)(((u8 *)&data_00597540) + 0xac);
  uStack_70 = *(undefined4 *)(((u8 *)&data_00597540) + 0xb0);
  puStack_6c = ((int *)"");
  uStack_78 = data_00597540;
  sub_main_00178FC0(param_2_c,&uStack_78);
  auStack_50[0] = 1;
  sub_main_00147190(&uStack_68,auStack_50);
  auStack_5c[0] = ((int)data_005DAC48);
  sub_main_0017363C(auStack_5c);
  *param_1 = uStack_68;
  param_1[1] = uStack_64;
  param_1[2] = uStack_60;
  return;
}

