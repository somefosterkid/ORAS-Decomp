//@flags: fpreg
//! 0x002891B8 sub_main_002891B8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001191FC(...);
extern "C" void sub_main_00147120(...);
extern "C" int sub_main_00162530(undefined4 param_1,int param_2);
extern "C" int sub_main_00173214(...);
extern "C" undefined4 sub_main_00173244(...);
extern "C" int sub_main_001784F0(...);
extern "C" int sub_main_0017874C(...);
extern "C" void sub_main_00178FC0(...);
extern "C" undefined4 * sub_main_00179000(...);
extern "C" undefined4 * sub_main_001792E0(...);
extern "C" int * sub_main_00184910(int param_1);
extern "C" int sub_main_00186220(...);
extern "C" int sub_main_0018BEE4(undefined4 *param_1,int param_2);
extern "C" int sub_main_002FF220(...);
extern "C" int sub_main_002FF288(...);
extern undefined4 data_005AB980[];
extern u8 data_005D66D0[];
extern u8 data_005D6B80[];
extern u8 data_005D887C[];
extern undefined4 data_005D8EE8[];
extern undefined4 data_005DA7C0[];
extern "C" int sub_main_002891B8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,int param_6,undefined4 param_7,undefined2 param_8, undefined4 param_9,undefined8 param_10,undefined4 param_11,undefined4 param_12)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5; int *iVar5_p;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int *puStack_3c;
  
  {
    undefined1 auStack_38 [20];
    puVar1 = (undefined4 *)sub_main_00179000(param_1,2,auStack_38);
  }
  *(undefined4 * *)puVar1 = data_005D8EE8;
  puVar1[0x1a] = param_2;
  iVar2 = sub_main_0018BEE4(puVar1 + 0x1b,param_5);
  iVar2 = sub_main_00186220(iVar2 + 0xc,param_7);
  *(undefined2 *)(iVar2 + 8) = param_8;
  *(undefined4 *)(iVar2 + 0xc) = param_9;
  iVar2 = sub_main_0017874C(iVar2 + 0x10);
  iVar2 = sub_main_00162530(iVar2 + 0x60,0);
  iVar2 = sub_main_001191FC(iVar2 + 0x78);
  iVar2 = sub_main_001191FC(iVar2 + 0xc);
  puVar1 = (undefined4 *)sub_main_001792E0(iVar2 + 0xc);
  *(undefined4 * *)puVar1 = data_005DA7C0;
  uVar3 = sub_main_00173244();
  sub_main_00173214(puVar1,uVar3,0);
  puVar1[8] = param_3;
  iVar2 = sub_main_001784F0(puVar1 + 9);
  *(undefined4 *)(iVar2 + 0x68) = ((int)data_005D887C);
  iVar2 = sub_main_001784F0(iVar2 + 0x6c);
  *(undefined4 *)(iVar2 + 0x68) = 0;
  *(undefined4 *)(iVar2 + 0x6c) = 0;
  *(undefined4 *)(iVar2 + 0x70) = 0;
  *(undefined4 *)(iVar2 + 0x74) = 0;
  *(undefined4 *)(iVar2 + 0x78) = 0;
  *(undefined4 *)(iVar2 + 0x7c) = 0;
  piVar4 = (int *)sub_main_00184910(0xc);
  iVar5_p = sub_main_00184910(0xc);
  ((int * *)piVar4)[2] = iVar5_p;
  *piVar4 = *(int *)(iVar2 + 0x68);
  piVar4[1] = 1;
  *(int *)(iVar2 + 0x68) = (int)piVar4;
  iVar5 = piVar4[2];
  *(int *)(iVar2 + 0x70) = iVar5;
  *(int *)(iVar2 + 0x74) = iVar5 + 0xc;
  *(int *)(iVar2 + 0x78) = iVar5;
  *(int *)(iVar2 + 0x70) = iVar5 + 0xc;
  *(int *)iVar5 = iVar5;
  *(int *)(*(int *)(iVar2 + 0x78) + 4) = *(int *)(iVar2 + 0x78);
  iVar2 = sub_main_001784F0(iVar2 + 0x80);
  *(undefined4 *)(iVar2 + -0x84) = ((int)data_005D6B80);
  *(undefined4 *)(iVar2 + 0x68) = param_4;
  *(int *)(iVar2 + 0x6c) = (int)param_10;
  *(int *)(iVar2 + 0x70) = (int)((ulonglong)param_10 >> 0x20);
  *(undefined4 *)(iVar2 + 0x74) = 0;
  *(undefined4 *)(iVar2 + 0x78) = 0;
  *(undefined4 *)(iVar2 + 0x7c) = 0;
  sub_main_00147120(iVar2 + 0x80,param_11);
  *(undefined1 *)(iVar2 + 0x88) = 0;
  *(undefined4 *)(iVar2 + 0x8c) = param_12;
  *(undefined4 *)(iVar2 + -0x224) = 0;
  *(undefined4 *)(iVar2 + -0x228) = 4;
  *(undefined4 *)(iVar2 + -0x214) = 0;
  if (param_6 != 0) {
    iVar5 = sub_main_002FF220(param_6);
    piVar4 = (int *)sub_main_00184910(iVar5 + 5);
    *piVar4 = iVar5 + 1;
    *(int **)(iVar2 + -0x214) = piVar4 + 1;
    iVar5 = sub_main_002FF220(param_6);
    if (iVar5 == 0) {
      **(undefined1 **)(iVar2 + -0x214) = 0;
    }
    else {
      sub_main_002FF288(*(undefined1 **)(iVar2 + -0x214),param_6);
    }
  }
  {
    undefined4 uStack_48;
    uStack_48 = ((undefined4)data_005D66D0);
    puVar1 = data_005AB980;
    **(undefined4 **)(iVar2 + -0x204) = 0;
    uStack_44 = *puVar1;
    uStack_40 = puVar1[1];
    puStack_3c = ((int *)"");
    sub_main_00178FC0(iVar2 + -0x288,&uStack_48);
  }
  *(undefined1 *)(iVar2 + -0x250) = 1;
  return iVar2 + -0x288;
}

