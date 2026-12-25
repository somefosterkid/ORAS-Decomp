//@flags: fpreg
//! 0x0045252C sub_main_0045252C
#include "types.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005E118C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" Unk_main_vtable_005E118C * _Z12sub_001235A8jPv(...);
extern "C" void sub_main_00482458(...);
extern "C" void sub_main_0045252C(u8 *param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 *param_5, int param_6, undefined4 *param_7)
{
  Unk_main_vtable_005E118C *pUVar1;
  uint uVar2;
  undefined4 uStack_38[5];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar2 = (uint)*(ushort *)(*(int *)(param_1 + 0x20) + param_4 * 4 + 2);
  if ((pUVar1 = (Unk_main_vtable_005E118C *)
           _Z12sub_001235A8jPv((Unk_main_vtable_005DDC08 *)0x17c,*(int **)(param_1 + 0x34))) != (Unk_main_vtable_005E118C *)0x0) {
    sub_main_00482458(pUVar1);
  }
  *(Unk_main_vtable_005E118C * *)param_5 = pUVar1;
  uStack_34 = 1;
  uStack_2c = 0;
  uStack_38[0] = 1;
  if (param_7 != (undefined4 *)0x0) {
    uStack_38[0] = *param_7;
    uStack_34 = param_7[1];
    uStack_2c = param_7[3];
  }
  uStack_30 = *(undefined4 *)(param_1 + 0x3c);
  if (param_6 != 0) {
    (**(code **)(*(int *)*param_5 + 0x104))
              ((int *)*param_5,param_3,param_2,*(int *)(param_1 + 0x14) + uVar2 * 0x4c);
    (**(code **)(*(int *)*param_5 + 0x108))((int *)*param_5,param_2,param_6,0,0,0xfffffffe,0);
    (**(code **)(*(int *)*param_5 + 0xd4))((int *)*param_5,0, 0.0f);
    return;
  }
  (**(code **)(*(int *)*param_5 + 0x104))
            ((int *)*param_5,param_3,param_2,*(int *)(param_1 + 0x14) + uVar2 * 0x4c,0,&uStack_38[0]);
  return;
}

