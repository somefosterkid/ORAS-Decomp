//@flags: O2
//! 0x00278D60 sub_main_00278D60
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" int sub_main_00278F2C(...);
extern undefined4 data_005DAC48;
//! 0x00278D60 sub_main_00278D60
extern "C" void sub_main_00278D60(u8 *param_1)
{
  u16 iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 auStack_38 [3];
  undefined4 auStack_2c [3];
  undefined4 auStack_20 [3];
  
  sub_main_001736A0(auStack_2c,param_1 + 4);
  uVar3 = *(undefined4 *)(param_1 + 0x90);
  sub_main_001736A0(auStack_38,param_1 + 4);
  iVar1 = sub_main_00278F2C(param_1,uVar3);
  uVar3 = data_005DAC48;
  if (iVar1 != 0) {
    sub_main_001736A0(auStack_20,param_1 + 4);
    *(int *)(param_1 + 0x4c) = iVar1;
    auStack_20[0] = uVar3;
    sub_main_0017363C(auStack_20);
  }
  auStack_38[0] = uVar3;
  sub_main_0017363C(auStack_38);
  piVar2 = *(int **)(param_1 + 0x4c);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x14))(piVar2,param_1 + 0x88);
  }
  auStack_2c[0] = uVar3;
  sub_main_0017363C(auStack_2c);
  return;
}

