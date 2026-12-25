//! 0x0053CAF4 sub_main_0053CAF4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0017100C(...);
extern "C" int sub_main_00171FCC(int param_1,uint param_2);
extern "C" undefined4 sub_main_00173464(undefined4 *param_1,undefined4 *param_2);
extern "C" int sub_main_0017F058(...);
extern "C" undefined4 * sub_main_0018490C(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" undefined4 sub_main_0018E458(...);
extern "C" void sub_main_00240B78(...);
extern "C" void sub_main_00267888(int param_1,undefined4 param_2,undefined4 param_3);
extern "C" int sub_main_0029F604(...);
extern "C" void sub_main_0053BFE8(...);
extern u32 data_00597674[];
extern undefined4 data_005D66D0[];
extern "C" void sub_main_0053CAF4(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uStack_38[7];
  undefined4 uStack_34;
  u8 *iStack_30;
  undefined4 uStack_2c;
  u8 *iStack_28;
  undefined4 uStack_24;
  u8 *iStack_20;
  uint uStack_1c;
  undefined1 auStack_18 [12];
  
  iVar1 = sub_main_0017F058();
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x68));
  if (iVar1 == 0) {
    uStack_2c = ((undefined4)0x80010004);
    uVar2 = sub_main_00173464(&uStack_38[0],&uStack_2c);
    sub_main_0053BFE8(param_1,uVar2);
    return;
  }
  sub_main_0017100C(param_1 + 0x80);
  piVar5 = *(int **)(param_1 + 0x6c);
  uVar2 = sub_main_0018E458(auStack_18,param_1 + 0x138);
  uStack_24 = *(undefined4 *)(param_1 + 0x10c);
  uStack_1c = (uint)(9 < *(uint *)(param_1 + 0x124));
  iStack_28 = param_1 + 0x108;
  iStack_20 = param_1 + 0x408;
  iStack_30 = param_1 + 0xf8;
  uStack_2c = *(undefined4 *)(param_1 + 0x124);
  uStack_38[0] = *(undefined4 *)(param_1 + 0x130);
  uStack_34 = *(undefined4 *)(param_1 + 0x134);
  iVar1 = (**(code **)(*piVar5 + 0x30))(piVar5,param_1 + 0x80,uVar2,param_1 + 0x100);
  sub_main_0018627C(auStack_18);
  if (iVar1 != 0) {
    iVar1 = sub_main_0017F058();
    sub_main_00267888(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x68),
                      *(undefined4 *)(param_1 + 0xc4));
    sub_main_0029F604(param_1);
    puVar3 = (undefined4 *)sub_main_0018490C(0x10);
    if (puVar3 != (undefined4 *)0x0) {
      uVar2 = *data_00597674;
      uVar4 = data_00597674[1];
      *(undefined4 * *)puVar3 = data_005D66D0;
      puVar3[1] = uVar2;
      puVar3[2] = uVar4;
      ((int * *)puVar3)[3] = ((int *)"");
    }
    sub_main_00240B78(param_1,param_1 + 0x80,puVar3);
    return;
  }
  uStack_2c = ((undefined4)0x8001000D);
  uVar2 = sub_main_00173464(&uStack_38[0],&uStack_2c);
  sub_main_0053BFE8(param_1,uVar2);
  return;
}

