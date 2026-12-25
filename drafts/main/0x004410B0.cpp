//@flags: O2
//! 0x004410B0 sub_main_004410B0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017CBA4(int param_1, uint *param_2, uint param_3, s32);
extern "C" void sub_main_004410B0(undefined4 param_1,int *param_2)
{
  undefined4 param_1_c = param_1;
  int iVar1;
  uint uVar2;
  s8 uVar3;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  (**(code **)*param_2)(&uStack_48);
  uStack_30 = uStack_48;
  uStack_2c = uStack_44;
  uStack_28 = uStack_40;
  uStack_24 = uStack_3c;
  sub_main_0017CBA4(param_1_c,&uStack_30,0, 0);
  uVar3 = 0;
  iVar1 = (**(code **)(*param_2 + 8))(param_2);
  if (iVar1 != 0) {
    do {
      (**(code **)(*param_2 + 4))(&uStack_20,param_2,uVar3);
      uStack_40 = uStack_20;
      uStack_3c = uStack_1c;
      uStack_38 = uStack_18;
      uStack_34 = uStack_14;
      sub_main_0017CBA4(param_1_c,&uStack_40,0, 0);
      uVar3 = uVar3 + 1;
      uVar2 = (**(code **)(*param_2 + 8))(param_2);
    } while (uVar3 < uVar2);
  }
  return;
}

