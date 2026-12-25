//! 0x0053D1D8 sub_main_0053D1D8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171FCC(int param_1,uint param_2);
extern "C" undefined4 sub_main_00173464(...);
extern "C" int sub_main_0017F058(...);
extern "C" undefined4 * sub_main_0018490C(u32 size);
extern "C" void sub_main_00240B78(...);
extern "C" void sub_main_00267888(int param_1,undefined4 param_2,undefined4 param_3);
extern "C" int sub_main_0029F604(...);
extern "C" void sub_main_0053BFE8(...);
extern u8 data_00597540[];
extern u8 data_005D66D0[];
extern u8 data_005DA5F0[];
extern int data_0053D30C;
extern u8 data_0053D310[];
extern undefined4 data_0053D314;
extern int data_0053D318;
extern int data_0053D31C;
extern int data_0053D320;
extern "C" void sub_main_0053D1D8(u8 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 auStack_38 [2];
  undefined4 auStack_30 [2];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined2 uStack_20;
  undefined1 auStack_18 [16];
  
  iVar1 = sub_main_0017F058();
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x68));
  if (iVar1 == 0) {
    auStack_38[0] = ((int)0x80010004);
    uVar3 = sub_main_00173464(auStack_18,auStack_38);
    sub_main_0053BFE8(param_1,uVar3);
    return;
  }
  auStack_30[0] = ((int)data_005DA5F0);
  uStack_28 = *(undefined4 *)(param_1 + 0x130);
  uStack_24 = *(undefined4 *)(param_1 + 0x134);
  uStack_20 = (undefined2)
              ((uint)((*(int *)(param_1 + 0x3e4) - *(int *)(param_1 + 0x3e0)) * 0x4000) >> 0x10);
  auStack_38[0] = *(undefined4 *)(param_1 + 0x3f8);
  iVar1 = (**(code **)(**(int **)(param_1 + 0x70) + 0x54))
                    (*(int **)(param_1 + 0x70),param_1 + 0x80,auStack_30,param_1 + 0x110);
  if (iVar1 != 0) {
    iVar1 = sub_main_0017F058();
    sub_main_00267888(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x68),
                      *(undefined4 *)(param_1 + 0xc4));
    sub_main_0029F604(param_1);
    puVar2 = (undefined4 *)sub_main_0018490C(0x10);
    uVar3 = data_0053D314;
    if (puVar2 != (undefined4 *)0x0) {
      uVar4 = *(undefined4 *)(data_00597540 + 0x148);
      puVar2[1] = *(undefined4 *)(data_00597540 + 0x144);
      *puVar2 = uVar3;
      puVar2[2] = uVar4;
      ((int * *)puVar2)[3] = ((int *)"");
    }
    sub_main_00240B78(param_1,param_1 + 0x80,puVar2);
    return;
  }
  auStack_38[0] = ((int)0x8001000D);
  uVar3 = sub_main_00173464(auStack_18,auStack_38);
  sub_main_0053BFE8(param_1,uVar3);
  return;
}

