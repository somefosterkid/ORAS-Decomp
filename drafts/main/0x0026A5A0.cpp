//@flags: fpregO2
//! 0x0026A5A0 sub_main_0026A5A0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178848(undefined4 *);
extern "C" void sub_main_0017E9BC(void);
extern "C" void sub_main_0017EA10(int);
extern "C" int sub_main_0017F058(void);
extern "C" int sub_main_0017F424(u8 *, int);
extern undefined8 data_0026A65C[];
extern undefined4 data_0026A664;
extern undefined4 data_0059B2B8;
extern "C" void sub_main_0026A5A0(undefined4 *param_1,u8 *param_2,undefined4 param_3,undefined4 param_4, undefined1 param_5,undefined8 param_6)
{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar4 = sub_main_0017F058();
  iVar5 = 0;
  if (iVar4 != 0) {
    iVar5 = *(int *)(iVar4 + 0xc);
  }
  sub_main_0017E9BC();
  *(undefined4 *)(param_2 + 0x6c) = param_3;
  sub_main_0017F424(param_2 + 0x70,param_4);
  *(undefined1 *)(param_2 + 0x78) = param_5;
  puVar1 = data_0026A65C;
  *(int *)(param_2 + 0x7c) = (int)param_6;
  *(int *)(param_2 + 0xf4) = (int)((ulonglong)param_6 >> 0x20);
  uVar6 = *puVar1;
  sub_main_00178848(&uStack_30);
  *(undefined4 *)(param_2 + 0x40) = uStack_30;
  *(undefined4 *)(param_2 + 0x44) = uStack_2c;
  *(int *)(param_2 + 0x50) = (int)uVar6;
  *(int *)(param_2 + 0x54) = (int)((ulonglong)uVar6 >> 0x20);
  *(int * *)(param_2 + 0x58) = ((int *)"");
  uVar3 = data_0059B2B8;
  uVar2 = data_0026A664;
  sub_main_0017EA10(iVar5 + 0x58);
  *param_1 = uVar2;
  param_1[1] = uVar3;
  param_1[2] = 0x7d;
  return;
}

