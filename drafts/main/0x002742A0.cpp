//@flags: fpregO2
//! 0x002742A0 sub_main_002742A0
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
extern "C" void sub_main_00575458(...);
extern u32 data_0059757C[];
extern u8 data_005D66D0[];
extern u8 data_005DAC48[];
extern "C" void sub_main_002742A0(undefined4 *param_1,u8 *param_2,undefined4 param_3,undefined4 param_4, undefined4 *param_5,undefined4 param_6,undefined8 param_7)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int *puStack_3c;
  undefined4 auStack_38 [7];
  
  iVar1 = sub_main_0017F058();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(iVar1 + 0xc);
  }
  sub_main_001736A0(auStack_38,iVar1 + 0x58);
  { u8 *sb0 = param_2 + 0x70; *(undefined4 *)(param_2 + 0x68) = param_3;
  puVar2 = *(undefined4 **)(sb0 + 0x4);
  if (puVar2 == *(undefined4 **)(sb0 + 0x8)) {
    sub_main_00575458();
  }
  else {
    *(undefined4 **)(sb0 + 0x4) = puVar2 + 2;
    if (puVar2 != (undefined4 *)0x0) {
      uVar3 = param_5[1];
      *puVar2 = *param_5;
      puVar2[1] = uVar3;
    }
  }
  *(undefined4 *)(param_2 + 0x6c) = param_4;
  *(undefined4 *)(sb0 + 0x1C) = param_6;
  *(undefined4 *)(sb0 + 0x20) = 0;
  *(undefined1 *)(sb0 + 0xA0) = 1; }
  *(int *)(param_2 + 0x120) = (int)param_7;
  *(int *)(param_2 + 0x124) = (int)((ulonglong)param_7 >> 0x20);
  iVar1 = sub_main_0017F058();
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_2 + 0x68));
  sub_main_0026CE00(param_2 + 0xa8,*(undefined4 *)(iVar1 + 0x74));
  uStack_44 = *data_0059757C;
  uStack_40 = data_0059757C[1];
  puStack_3c = ((int *)"");
  uStack_48 = ((undefined4)data_005D66D0);
  sub_main_00178FC0(param_2,&uStack_48);
  auStack_4c[0] = 1;
  sub_main_00147190(&uStack_58,auStack_4c);
  auStack_38[0] = ((int)data_005DAC48);
  sub_main_0017363C(auStack_38);
  *param_1 = uStack_58;
  param_1[1] = uStack_54;
  param_1[2] = uStack_50;
  return;
}

