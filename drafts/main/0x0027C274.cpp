//! 0x0027C274 sub_main_0027C274
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u32 data_00597574[];
extern u8 data_005978B4[];
extern undefined4 data_005D66D0[];
extern "C" int _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" undefined4 sub_main_0017100C(...);
extern "C" int sub_main_00171FCC(int param_1,uint param_2);
extern "C" undefined4 sub_main_00173464(undefined4 *param_1,undefined4 *param_2);
extern "C" int sub_main_00179A00(...);
extern "C" int sub_main_0017F058(...);
extern "C" undefined4 * sub_main_0018490C(u32 size);
extern "C" void sub_main_002038F0(...);
extern "C" void sub_main_00240B78(...);
extern "C" void sub_main_00267888(int param_1, undefined4 param_2, undefined4 param_3, s32);
extern "C" void sub_main_0027BC00(...);
extern "C" int sub_main_0029F604(...);
extern "C" void sub_main_0027C274(u8 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uStack_30;
  u8 *iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  iVar1 = sub_main_0017F058();
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x6c));
  if (!(iVar1 == 0)) {
    *(undefined4 *)(param_1 + 0xe8) = 0;
    if (*(int *)(param_1 + 0xec) != *(int *)(param_1 + 0xf0)) {
      *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xec);
    }
    uVar3 = ((undefined4)data_005978B4);
    *(undefined1 *)(param_1 + 0xf8) = 0;
    sub_main_00179A00(param_1 + 0xfc,uVar3);
    *(int *)(param_1 + 0xe4) = *(int *)(param_1 + 0xe4) + 1;
    sub_main_0017100C(param_1 + 0x80);
    uStack_28 = *(undefined4 *)(param_1 + 0x104);
    uStack_30 = (uint)*(byte *)(param_1 + 0x78);
    iStack_2c = param_1 + 0x68;
    sub_main_002038F0(&uStack_24,param_1 + 0xe0,param_1 + 0x80,param_1 + 0x70);
    uStack_18 = uStack_24;
    uStack_14 = uStack_20;
    uStack_10 = uStack_1c;
    iVar1 = _ZNK2nn3nex7qResult9IsSuccessEv(&uStack_18);
    if (iVar1 != 0) {
      iVar1 = sub_main_0017F058();
      sub_main_00267888(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x6c),
                        *(undefined4 *)(param_1 + 0xc4), 0);
      sub_main_0029F604(param_1);
      puVar2 = (undefined4 *)sub_main_0018490C(0x10);
      if (puVar2 != (undefined4 *)0x0) {
        uVar3 = *data_00597574;
        uVar4 = data_00597574[1];
        *(undefined4 * *)puVar2 = data_005D66D0;
        puVar2[1] = uVar3;
        puVar2[2] = uVar4;
        ((int * *)puVar2)[3] = ((int *)"");
      }
      sub_main_00240B78(param_1,param_1 + 0x80,puVar2, 0);
      return;
    }
    uStack_24 = ((undefined4)0x8001000D);
    uVar3 = sub_main_00173464(&uStack_30,&uStack_24);
    sub_main_0027BC00(param_1,uVar3);
    return;
  }
  else {
    uStack_24 = ((undefined4)0x80010004);
    uVar3 = sub_main_00173464(&uStack_30,&uStack_24);
    sub_main_0027BC00(param_1,uVar3);
    return;
  }
}

