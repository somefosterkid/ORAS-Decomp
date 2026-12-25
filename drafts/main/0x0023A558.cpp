//@flags: fpreg
//! 0x0023A558 sub_main_0023A558
#include "types.h"
extern "C" int sub_00170DAC(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" undefined4 sub_main_00160B24(...);
extern "C" int sub_main_00171FCC(int param_1,uint param_2);
extern "C" undefined4 * sub_main_00173464(...);
extern "C" void sub_main_00178584(...);
extern "C" void sub_main_00178FC0(...);
extern "C" int sub_main_0017F058(...);
extern "C" int sub_main_0029F5F8(...);
extern "C" void sub_main_002A3F98(...);
extern int data_005ABAA0;
extern u32 data_005D66D0[];
extern undefined4 data_00619BE8;
extern "C" void sub_main_0023A558(int *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [4];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18[3];
  int *puStack_14;
  
  iVar2 = sub_main_0017F058();
  iVar2 = sub_main_00171FCC(*(undefined4 *)(iVar2 + 0x10),param_1[0x45]);
  if (iVar2 == 0) {
    sub_main_002A3F98(param_1 + 0x22);
    if (*(u8 *)(param_1 + 0x8c) == '\x01') {
      sub_main_00160B24(param_1 + 0x88,4);
    }
    sub_main_0029F5F8(param_1);
    return;
  }
  sub_main_002A3F98(param_1 + 0x22);
  if (*(u8 *)(param_1 + 0x8c) == '\x03') {
    sub_00170DAC(iVar2,param_1[0x96],param_1[0x97],param_1[0x98]);
    sub_main_0029F5F8(param_1);
    return;
  }
  if (*(u8 *)(param_1 + 0x8c) == '\x01') {
    sub_main_00160B24(param_1 + 0x88,4);
  }
  (**(code **)(*param_1 + 0x3c))(&uStack_30,param_1);
  iVar3 = _ZNK2nn3nex7qResult9IsSuccessEv(&uStack_30);
  iVar1 = data_005ABAA0;
  if (iVar3 == 0) {
    iVar3 = param_1[0x86];
    param_1[0x86] = iVar3 + 1U;
    if (*(uint *)(iVar1 + 0x10) <= iVar3 + 1U) {
      sub_00170DAC(iVar2,uStack_30,uStack_2c,uStack_28);
      sub_main_0029F5F8(param_1);
      return;
    }
    uStack_1c = *data_005D66D0;
    uStack_18[0] = data_005D66D0[1];
    puStack_14 = ((int *)"");
    uStack_20 = data_00619BE8;
    sub_main_00178FC0(param_1,&uStack_20);
    return;
  }
  uStack_18[0] = ((undefined4)0x10001);
  puVar4 = (undefined4 *)sub_main_00173464(auStack_24,uStack_18);
  sub_main_00178584(iVar2,2,*puVar4,puVar4[1],puVar4[2],1);
  sub_main_0029F5F8(param_1);
  return;
}

