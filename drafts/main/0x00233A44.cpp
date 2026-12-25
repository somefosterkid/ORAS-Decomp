//! 0x00233A44 sub_main_00233A44
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00163EB4(...);
extern "C" int sub_main_0017660C(...);
extern "C" void sub_main_002AE24C(...);
//! 0x00233A44 sub_main_00233A44
extern "C" void sub_main_00233A44(uint *param_1,u8 *param_2)
{
  uint uStack_20;
  int iVar1;
  int *piVar2;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  undefined1 auStack_34 [4];
  undefined4 uStack_24;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  sub_main_002AE24C(&uStack_30);
  uint uStack_30_t24 = uStack_30;
  uStack_40 = uStack_30_t24;
  uStack_3c = uStack_2c;
  uStack_38 = uStack_28;
  auStack_34[0] = 0;
  uint* a_27 = &uStack_40;
  iVar1 = sub_main_0017660C(a_27,auStack_34);
  if ((iVar1 == 0) && (piVar2 = *(int **)(param_2 + 0x90), piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 0x5c))(&uStack_20,piVar2,*(undefined4 *)(param_2 + 0x70));
    uStack_2c = uStack_20;
    uStack_28 = uStack_1c;
    uStack_24 = uStack_18;
    sub_main_00163EB4(&uStack_40,&uStack_2c);
    uint* a_24 = &uStack_40;
    uint* a_83 = &uStack_30;
    sub_main_0017660C(a_24,a_83);
  }
  *param_1 = uStack_40;
  param_1[1] = uStack_3c;
  param_1[2] = uStack_38;
  return;
}

