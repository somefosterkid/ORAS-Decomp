//@flags: fpregO2
//! 0x0022A6BC sub_main_0022A6BC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" int sub_main_001712AC(int param_1,uint param_2,uint param_3);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" void sub_main_00178FC0(u8 *, undefined4 *);
extern "C" void sub_main_00242638(undefined4 *param_1, int param_2, undefined4 param_3, undefined8 *);
extern "C" int sub_main_00279FBC(...);
extern "C" int sub_main_002AB204(void);
extern "C" void sub_main_002AD0B4(undefined4 *param_1,undefined4 *param_2);
extern u8 data_005988E4[];
extern u8 data_005D66D0[];
extern u32 data_00612A40[];
extern u8 data_0066AB78[];
extern "C" void sub_main_0022A6BC(u8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uStack_34 = ((undefined4)0x60001);
  sub_main_002AD0B4((undefined4 *)(param_1 + 0x10c),&uStack_34);
  uVar1 = sub_main_00171F48();
  iVar2 = sub_main_001712AC(((int)data_0066AB78),1,uVar1);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0xc);
  }
  if (*(int *)(iVar3 + 0xd0) != 0) {
    sub_main_00279FBC(*(int *)(iVar3 + 0xd0) + 4);
  }
  iVar2 = sub_main_002AB204();
  *(undefined1 *)(iVar2 + 0xe0) = 1;
  uVar1 = sub_main_002AB204();
  iVar2 = sub_main_002AB204();
  if ((code *)*data_00612A40 == (code *)0x0) {
    uStack_48 = 0;
  }
  else {
    uStack_48 = (*(code *)*data_00612A40)();
  }
  sub_main_00242638(&uStack_40,uVar1,iVar2 + 0xa0,&uStack_48);
  uStack_20 = uStack_40;
  uStack_1c = uStack_3c;
  uStack_18 = uStack_38;
  _ZNK2nn3nex7qResult9IsSuccessEv(&uStack_20);
  uStack_2c = *(undefined4 *)(data_005988E4 + 0x1f8);
  uStack_28 = *(undefined4 *)(data_005988E4 + 0x1fc);
  uStack_30 = ((undefined4)data_005D66D0);
  puStack_24 = ((int *)"");
  sub_main_00178FC0(param_1,&uStack_30);
  return;
}

