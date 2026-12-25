//! 0x005392F8 sub_main_005392F8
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
extern "C" void sub_main_00538E40(...);
extern u32 data_00597664[];
extern undefined4 data_005D66D0[];
extern u8 data_005D96D0[];
extern undefined4 data_005394A0;
extern int data_005394A4;
extern u32 data_005394A8[];
extern undefined4 data_005394AC[];
extern int data_005394B0;
extern undefined4 data_005394B4;
extern "C" void sub_main_005392F8(u8 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 auStack_30[8];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 auStack_30_s [2];
  
  iVar1 = sub_main_0017F058();
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x68));
  if (iVar1 == 0) {
    uStack_c = data_005394A0;
    uVar3 = sub_main_00173464(&uStack_18,&uStack_c);
    sub_main_00538E40(param_1,uVar3);
    return;
  }
  if (*(char *)(param_1 + 0xa0) != '\x02') {
    uStack_18 = *(undefined4 *)(param_1 + 200);
    uStack_14 = *(undefined4 *)(param_1 + 0xcc);
    uStack_10 = *(undefined4 *)(param_1 + 0xd0);
    sub_main_00163EB4(param_1 + 0x1e0,&uStack_18);
  }
  if ((*(uint *)(param_1 + 0x164) & 0x40) != 0) {
    sub_main_00538E40(param_1,param_1 + 0x1e0);
    return;
  }
  sub_main_0017100C(param_1 + 0x90);
  auStack_30_s[0] = ((int)data_005D96D0);
  uStack_20 = 0;
  uStack_28 = *(undefined4 *)(param_1 + 0x1a0);
  uStack_24 = *(undefined4 *)(param_1 + 0x1a4);
  uStack_20 = _ZNK2nn3nex7qResult9IsSuccessEv(param_1 + 0x1e0);
  iVar1 = (**(code **)(**(int **)(param_1 + 0x6c) + 0x20))
                    (*(int **)(param_1 + 0x6c),param_1 + 0x90,auStack_30);
  if (iVar1 != 0) {
    iVar1 = sub_main_0017F058();
    sub_main_00267888(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x68),
                      *(undefined4 *)(param_1 + 0xd4));
    sub_main_0029F604(param_1);
    puVar2 = (undefined4 *)sub_main_0018490C(0x10);
    if (puVar2 != (undefined4 *)0x0) {
      uVar3 = *data_00597664;
      uVar4 = data_00597664[1];
      *(undefined4 * *)puVar2 = data_005D66D0;
      puVar2[1] = uVar3;
      puVar2[2] = uVar4;
      ((int * *)puVar2)[3] = ((int *)"");
    }
    sub_main_00240B78(param_1,param_1 + 0x90,puVar2);
    return;
  }
  iVar1 = _ZNK2nn3nex7qResult9IsSuccessEv(param_1 + 0x1e0);
  if (iVar1 == 0) {
    uStack_c = ((undefined4)0x8001000D);
    sub_main_00173464(&uStack_18,&uStack_c);
  }
  else {
    uStack_18 = *(undefined4 *)(param_1 + 0x1e0);
    uStack_14 = *(undefined4 *)(param_1 + 0x1e4);
    uStack_10 = *(undefined4 *)(param_1 + 0x1e8);
  }
  sub_main_00538E40(param_1,&uStack_18);
  return;
}

