//@flags: fpregO2
//! 0x002285B4 sub_main_002285B4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005ABCE8[];
extern u8 data_005D66D0[];
extern undefined4 data_005D9EB8[];
extern undefined4 data_005DA7C0[];
extern u8 data_005DAC48[];
extern "C" int sub_main_00162530(undefined4 param_1,int param_2);
extern "C" int sub_main_00170D2C(...);
extern "C" int sub_main_00173214(...);
extern "C" undefined4 sub_main_00173244(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(undefined4 *param_1,int param_2);
extern "C" int sub_main_001739EC(...);
extern "C" int sub_main_0017874C(undefined4 *param_1);
extern "C" void sub_main_00178FC0(...);
extern "C" undefined4 * sub_main_00179000(...);
extern "C" undefined4 * sub_main_001792E0(...);
extern "C" int sub_main_0017F058(...);
extern "C" int sub_main_0018490C(u32 size);
extern "C" int * sub_main_00184910(int param_1);
extern "C" int sub_main_0029F924(...);
extern "C" int sub_main_002FF220(...);
extern "C" int sub_main_002FF288(...);
extern "C" undefined4 sub_main_002285B4(undefined4 param_1,u8 *param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined8 param_6)
{
  undefined8 param_6_c = param_6;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 auStack_44 [3];
  undefined1 auStack_38 [24];
  
  iVar2 = sub_main_0017F058();
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0xc);
  } else {
    iVar3 = 0;
  }
  uVar8 = 0;
  if (iVar2 == 0) {
    iVar3 = 0;
  }
  sub_main_001736A0(auStack_44,iVar3 + 0x58);
  iVar3 = sub_main_00170D2C(param_2);
  uVar1 = ((undefined4)data_005DAC48);
  if (iVar3 == 0) {
    auStack_44[0] = ((undefined4)data_005DAC48);
    sub_main_0017363C(auStack_44);
    return 0;
  }
  iVar3 = sub_main_0018490C(0x1a0);
  if (iVar3 == 0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    uVar10 = *(undefined4 *)(param_2 + 0x44);
    puVar7 = (undefined4 *)sub_main_00179000(iVar3,2,auStack_38);
    *(undefined4 * *)puVar7 = data_005D9EB8;
    iVar3 = sub_main_0017874C(puVar7 + 0x1e);
    iVar3 = sub_main_0029F924(iVar3 + 0x60);
    *(int *)(iVar3 + 0x24) = (int)((ulonglong)param_6_c >> 0x20);
    iVar3 = sub_main_00162530(iVar3 + 0x28,0);
    uVar9 = (undefined4)param_6_c;
    puVar4 = (undefined4 *)sub_main_001792E0(iVar3 + 0x78);
    *(undefined4 * *)puVar4 = data_005DA7C0;
    uVar5 = sub_main_00173244();
    sub_main_00173214(puVar4,uVar5,0);
    puVar7 = puVar4 + -0x5e;
    puVar4[-0x44] = uVar10;
    puVar4[-0x43] = param_1;
    puVar4[-0x21] = param_5;
    puVar4[-0x20] = uVar9;
    puVar4[8] = param_3;
    iVar3 = sub_main_002FF220(param_4);
    piVar6 = (int *)sub_main_00184910(iVar3 + 5);
    *piVar6 = iVar3 + 1;
    ((int * *)puVar4)[-0x22] = piVar6 + 1;
    sub_main_002FF288(piVar6 + 1,param_4);
    uStack_6c = *(undefined4 *)(((int)data_005ABCE8) + -0x388);
    uStack_68 = *(undefined4 *)(((int)data_005ABCE8) + -900);
    iStack_64 = ((int)data_005ABCE8);
    uStack_70 = ((undefined4)data_005D66D0);
    sub_main_00178FC0(puVar7,&uStack_70);
  }
  iVar3 = sub_main_0017F058();
  if (iVar3 != 0) {
    uVar8 = *(undefined4 *)(iVar3 + 0xc);
  }
  sub_main_001739EC(uVar8,puVar7,0);
  auStack_44[0] = uVar1;
  sub_main_0017363C(auStack_44);
  return 1;
}

