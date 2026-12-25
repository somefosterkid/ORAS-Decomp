//@flags: fpreg
//! 0x0053E118 sub_main_0053E118
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171FCC(int param_1,uint param_2);
extern "C" undefined4 sub_main_00173464(undefined4 *param_1,undefined4 *param_2);
extern "C" void sub_main_00178FC0(...);
extern "C" int sub_main_0017F058(...);
extern "C" undefined4 * sub_main_0018490C(u32 size);
extern "C" void sub_main_00240B78(...);
extern "C" void sub_main_00267888(int param_1,undefined4 param_2,undefined4 param_3);
extern "C" int sub_main_0029F604(...);
extern "C" void sub_main_0053DB3C(...);
extern "C" void sub_main_00575458(...);
extern "C" int * sub_main_005755FC(...);
extern u8 data_00597540[];
extern u32 data_005976DC[];
extern u8 data_005D66D0[];
extern u8 data_005D9DE0[];
extern u8 data_005DA3FC[];
extern "C" void sub_main_0053E118(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined4 auStack_30 [2];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int *puStack_1c;
  
  iVar1 = sub_main_0017F058();
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x68));
  uVar2 = ((undefined4)data_005DA3FC);
  if (iVar1 == 0) {
    uStack_24 = ((undefined4)0x80010004);
    uVar2 = sub_main_00173464(auStack_30,&uStack_24);
    sub_main_0053DB3C(param_1,uVar2);
    return;
  }
  puStack_3c = (undefined4 *)0x0;
  puStack_38 = (undefined4 *)0x0;
  puStack_34 = (undefined4 *)0x0;
  uStack_40 = ((undefined4)data_005D9DE0);
  iVar1 = *(int *)(param_1 + 0x110);
  if (*(int *)(param_1 + 0x114) != iVar1) {
    do {
      puVar3 = puStack_38;
      if (*(int *)(iVar1 + 0x14) != 0 || *(int *)(iVar1 + 0x10) != 0) {
        if (puStack_38 == puStack_34) {
          sub_main_00575458(&puStack_3c);
          puVar3 = puStack_38;
        }
        else {
          puVar3 = puStack_38 + 2;
          if (puStack_38 != (undefined4 *)0x0) {
            uVar5 = *(undefined4 *)(iVar1 + 0x14);
            *puStack_38 = *(undefined4 *)(iVar1 + 0x10);
            puStack_38[1] = uVar5;
          }
        }
      }
      puStack_38 = puVar3;
      iVar1 = iVar1 + 0x18;
    } while (*(int *)(param_1 + 0x114) != iVar1);
  }
  uVar5 = ((undefined4)data_005D66D0);
  if (!(puStack_3c == puStack_38)) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x70) + 0x70))
                      (*(int **)(param_1 + 0x70),param_1 + 0x80,&uStack_40,param_1 + 0x3fc);
    if (iVar1 != 0) {
      iVar1 = sub_main_0017F058();
      sub_main_00267888(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x68),
                        *(undefined4 *)(param_1 + 0xc4));
      sub_main_0029F604(param_1);
      puVar3 = (undefined4 *)sub_main_0018490C(0x10);
      if (puVar3 != (undefined4 *)0x0) {
        uVar4 = *data_005976DC;
        uVar6 = data_005976DC[1];
        *puVar3 = uVar5;
        puVar3[1] = uVar4;
        puVar3[2] = uVar6;
        ((int * *)puVar3)[3] = ((int *)"");
      }
      sub_main_00240B78(param_1,param_1 + 0x80,puVar3);
      uStack_40 = uVar2;
      sub_main_005755FC(&puStack_3c);
      return;
    }
    auStack_30[0] = ((int)0x8001000D);
    uVar5 = sub_main_00173464(&uStack_28,auStack_30);
    sub_main_0053DB3C(param_1,uVar5);
    uStack_40 = uVar2;
    sub_main_005755FC(&puStack_3c);
    return;
  }
  else {
    uStack_24 = *(undefined4 *)(data_00597540 + 0x194);
    uStack_20 = *(undefined4 *)(data_00597540 + 0x198);
    uStack_28 = ((undefined4)data_005D66D0);
    puStack_1c = ((int *)"");
    sub_main_00178FC0(param_1,&uStack_28);
    uStack_40 = uVar2;
    sub_main_005755FC(&puStack_3c);
    return;
  }
}

