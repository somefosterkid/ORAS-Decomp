//! 0x002B0F48 sub_main_002B0F48
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_0016037C(...);
extern "C" void sub_main_00178848(...);
extern "C" void sub_main_001788F4(...);
extern "C" int sub_main_0017E28C(...);
extern "C" int sub_main_0017F058(...);
extern "C" int sub_main_002AF050(...);
extern "C" undefined4 * sub_main_002AF0DC(...);
extern "C" int * sub_main_002B1BE8(...);
extern int data_0059CD00;
extern "C" undefined4 sub_main_002B0F48(int param_1,Unk_main_vtable_005D66D0 *param_2,Unk_main_vtable_005D66D0 *param_3, Unk_main_vtable_005DAC48 *param_4,undefined4 param_5,undefined1 *param_6)
{
  int iVar1;
  int iVar2;
  Unk_main_vtable_005D66D0 *pUVar3;
  uint uVar4;
  int iStack_68;
  undefined2 uStack_64;
  uint uStack_60;
  int iStack_58;
  uint uStack_50;
  int aiStack_30 [3];
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = sub_main_0017F058();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(iVar1 + 0xc);
  }
  if (*(int *)(*(int *)(iVar1 + 0xc) + 0x3c) - *(int *)(*(int *)(iVar1 + 0xc) + 0x38) >> 2 != 0) {
    iVar1 = sub_main_0017F058();
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(iVar1 + 0xc);
    }
    iVar2 = sub_main_0017E28C(&iStack_68,0xffff8000);
    if (iVar2 < 0) {
      sub_main_0016037C();
    }
    if (iStack_68 != *(int *)(iVar1 + 0x1d4)) {
      return 0;
    }
  }
  iVar1 = sub_main_0017F058();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(iVar1 + 0xc);
  }
  iVar2 = sub_main_0017E28C(&iStack_68,0xffff8000);
  if (iVar2 < 0) {
    sub_main_0016037C();
  }
  if (iStack_68 == *(int *)(iVar1 + 0x1d4)) {
    sub_main_001788F4(&data_0059CD00, 0x7f, 0xe000001a);
    *param_6 = (char)param_3;
  }
  else {
    sub_main_002AF0DC(&iStack_68,10,param_2);
    uStack_64 = 2;
    pUVar3 = (Unk_main_vtable_005D66D0 *)(*(code *)param_4)(param_5,0);
    uVar4 = uStack_60;
    while (pUVar3 == param_3) {
      uStack_60 = uVar4;
      if (uVar4 != 0xffffffff) {
        sub_main_00178848(aiStack_30);
        uStack_50 = aiStack_30[0] - iStack_58;
        if (uStack_50 < uStack_60) {
          uVar4 = uStack_60 - uStack_50;
        }
        else {
          uVar4 = 0;
        }
      }
      sub_main_002B1BE8(uVar4);
      iVar1 = sub_main_002AF050(&iStack_68,&data_0059CD00,0x88);
      if (iVar1 == 0) break;
      pUVar3 = (Unk_main_vtable_005D66D0 *)(*(code *)param_4)(param_5,0);
      uVar4 = uStack_60;
    }
    if (pUVar3 == param_3) {
      sub_main_001788F4(&data_0059CD00,0x8f,0xe000000c,0);
    }
    *param_6 = (char)pUVar3;
  }
  return 1;
}

