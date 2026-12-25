//@flags: fpregO2
//! 0x00277F00 sub_main_00277F00
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005ABCE8[];
extern u8 data_005D66D0[];
extern undefined4 data_005D855C[];
extern undefined4 data_005DA7C0[];
extern "C" int sub_main_00162530(undefined4 param_1,int param_2);
extern "C" int sub_main_00173214(...);
extern "C" undefined4 sub_main_00173244(...);
extern "C" int sub_main_0017874C(undefined4 *param_1);
extern "C" void sub_main_00178FC0(...);
extern "C" undefined4 * sub_main_00179000(...);
extern "C" undefined4 * sub_main_001792E0(...);
extern "C" int sub_main_0017F3C8(...);
extern "C" int sub_main_0017F424(...);
extern "C" int * sub_main_00184910(int param_1);
extern "C" int sub_main_0029F924(...);
extern "C" int sub_main_002FF220(...);
extern "C" int sub_main_002FF288(...);
extern "C" undefined4 * sub_main_00277F00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6,undefined8 param_7,undefined8 param_8)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  
  {
    undefined1 auStack_30 [20];
    puVar1 = (undefined4 *)sub_main_00179000(param_1,2,auStack_30);
  }
  *(undefined4 * *)puVar1 = data_005D855C;
  iVar2 = sub_main_0017874C(puVar1 + 0x1e);
  iVar2 = sub_main_0029F924(iVar2 + 0x60);
  iVar2 = sub_main_0017F3C8(iVar2 + 0x18);
  iVar2 = sub_main_00162530(iVar2 + 0x20,0);
  puVar1 = (undefined4 *)sub_main_001792E0(iVar2 + 0x78);
  *(undefined4 * *)puVar1 = data_005DA7C0;
  uVar3 = sub_main_00173244();
  sub_main_00173214(puVar1,uVar3,0);
  puVar1[-0x48] = param_2;
  puVar1[-0x47] = param_3;
  sub_main_0017F424(puVar1 + -0x26,param_5);
  iVar2 = sub_main_002FF220(param_6);
  piVar4 = (int *)sub_main_00184910(iVar2 + 5);
  *piVar4 = iVar2 + 1;
  ((int * *)puVar1)[-0x24] = piVar4 + 1;
  sub_main_002FF288(piVar4 + 1,param_6);
  iStack_34 = ((int)data_005ABCE8);
  puVar1[-0x23] = (int)param_7;
  puVar1[8] = param_4;
  puVar1[-0x22] = (int)param_8;
  puVar1[-0x21] = (int)((ulonglong)param_7 >> 0x20);
  puVar1[-0x20] = (int)((ulonglong)param_8 >> 0x20);
  uStack_3c = *(undefined4 *)(iStack_34 + -0x3a8);
  uStack_38 = *(undefined4 *)(iStack_34 + -0x3a4);
  {
    undefined4 uStack_40;
    uStack_40 = ((undefined4)data_005D66D0);
    sub_main_00178FC0(puVar1 + -0x62,&uStack_40);
  }
  *(undefined1 *)(puVar1 + -0x54) = 0;
  return puVar1 + -0x62;
}

