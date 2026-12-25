//@flags: fpregO2
//! 0x002741B4 sub_main_002741B4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00147190(...);
extern "C" int sub_main_00171FCC(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" void sub_main_00178FC0(...);
extern "C" int sub_main_0017F058(...);
extern "C" void sub_main_0026CE00(...);
extern "C" int * sub_main_0057563C(...);
extern u8 data_00597540[];
extern int data_005D66D0;
extern "C" void sub_main_002741B4(undefined4 *param_1,u8 *param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6,undefined4 param_7)
{
  int iVar1;
  int iVar2;
  undefined4 uStack_50[3];
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int *puStack_34;
  undefined4 auStack_30 [6];
  
  iVar1 = sub_main_0017F058();
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0xc);
  }
  sub_main_001736A0(auStack_30,iVar2 + 0x58);
  *(undefined4 *)(param_2 + 0x68) = param_3;
  sub_main_0057563C(param_2 + 0x70,param_5);
  *(undefined4 *)(param_2 + 0x6c) = param_4;
  *(undefined4 *)(param_2 + 0x88) = param_6;
  *(undefined4 *)(param_2 + 0x90) = param_7;
  iVar1 = sub_main_0017F058();
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_2 + 0x68));
  sub_main_0026CE00(param_2 + 0xa8,*(undefined4 *)(iVar1 + 0x74));
  uStack_3c = *(undefined4 *)(data_00597540 + 0x3c);
  uStack_38 = *(undefined4 *)(data_00597540 + 0x40);
  puStack_34 = ((int *)"");
  uStack_40 = ((undefined4)&data_005D66D0);
  sub_main_00178FC0(param_2,&uStack_40);
  auStack_44[0] = 1;
  sub_main_00147190(uStack_50,auStack_44);
  auStack_30[0] = data_005D66D0;
  sub_main_0017363C(auStack_30);
  *param_1 = uStack_50[0];
  param_1[1] = uStack_50[1];
  param_1[2] = uStack_50[2];
  return;
}

