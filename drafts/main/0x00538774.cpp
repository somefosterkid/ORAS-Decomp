//! 0x00538774 sub_main_00538774
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined1 _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" void sub_main_00163EB4(...);
extern "C" undefined4 sub_main_0017100C(...);
extern "C" int sub_main_00171FCC(int param_1,uint param_2);
extern "C" undefined4 sub_main_00173464(undefined4 *param_1,undefined4 *param_2);
extern "C" int sub_main_0017F058(...);
extern "C" undefined4 * sub_main_0018490C(...);
extern "C" void sub_main_00240B78(...);
extern "C" void sub_main_00267888(int param_1,undefined4 param_2,undefined4 param_3);
extern "C" int sub_main_0029F604(...);
extern "C" void sub_main_005382C0(...);
extern u8 data_00597540[];
extern u8 data_005D66D0[];
extern u8 data_005D9C70[];
extern "C" void sub_main_00538774(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 uStack_20;
  undefined4 uStack_1c[5];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 auStack_10 [2];
  
  iVar1 = sub_main_0017F058();
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x68));
  if (iVar1 == 0) {
    auStack_10[0] = ((int)0x80010004);
    uVar2 = sub_main_00173464(&uStack_1c[0],auStack_10);
    sub_main_005382C0(param_1,uVar2);
    return;
  }
  if (*(char *)(param_1 + 0xa0) != '\x02') {
    uStack_1c[0] = *(undefined4 *)(param_1 + 200);
    uStack_18 = *(undefined4 *)(param_1 + 0xcc);
    uStack_14 = *(undefined4 *)(param_1 + 0xd0);
    sub_main_00163EB4(param_1 + 0x1c8,&uStack_1c[0]);
  }
  if ((*(uint *)(param_1 + 0x164) & 0x40) != 0) {
    sub_main_005382C0(param_1,param_1 + 0x1c8);
    return;
  }
  sub_main_0017100C(param_1 + 0x90);
  uStack_28 = ((undefined4)data_005D9C70);
  uStack_20 = 0;
  uStack_24 = *(undefined4 *)(param_1 + 400);
  uStack_20 = _ZNK2nn3nex7qResult9IsSuccessEv(param_1 + 0x1c8);
  iVar1 = (**(code **)(**(int **)(param_1 + 0x6c) + 0x24))
                    (*(int **)(param_1 + 0x6c),param_1 + 0x90,&uStack_28);
  if (iVar1 != 0) {
    iVar1 = sub_main_0017F058();
    sub_main_00267888(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x68),
                      *(undefined4 *)(param_1 + 0xd4));
    sub_main_0029F604(param_1);
    puVar3 = (undefined4 *)sub_main_0018490C(0x10);
    uVar2 = ((undefined4)data_005D66D0);
    if (puVar3 != (undefined4 *)0x0) {
      uVar4 = *(undefined4 *)(data_00597540 + 0x108);
      puVar3[1] = *(undefined4 *)(data_00597540 + 0x104);
      *puVar3 = uVar2;
      puVar3[2] = uVar4;
      ((int * *)puVar3)[3] = ((int *)"");
    }
    sub_main_00240B78(param_1,param_1 + 0x90,puVar3);
    return;
  }
  iVar1 = _ZNK2nn3nex7qResult9IsSuccessEv(param_1 + 0x1c8);
  if (iVar1 == 0) {
    auStack_10[0] = ((int)0x8001000D);
    sub_main_00173464(&uStack_1c[0],auStack_10);
  }
  else {
    uStack_1c[0] = *(undefined4 *)(param_1 + 0x1c8);
    uStack_18 = *(undefined4 *)(param_1 + 0x1cc);
    uStack_14 = *(undefined4 *)(param_1 + 0x1d0);
  }
  sub_main_005382C0(param_1,&uStack_1c[0]);
  return;
}

