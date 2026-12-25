//@flags: O2
//! 0x00180CA0 sub_main_00180CA0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined * sub_main_001753A4(...);
extern "C" int * sub_main_0017A854(...);
extern "C" void sub_main_00180CA0(u8 *param_1,undefined4 *param_2,undefined4 *param_3)
{
  u8 *param_1_c = param_1;
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  *(undefined4 *)(param_1_c + 0x6c) = *param_2;
  *(undefined1 *)(param_1_c + 0x70) = *(undefined1 *)(param_2 + 1);
  *(undefined4 *)(param_1_c + 0x74) = param_2[2];
  uVar2 = param_3[1];
  uVar3 = param_3[2];
  uVar4 = param_3[3];
  uVar5 = param_3[4];
  uVar6 = param_3[5];
  *(undefined4 *)(param_1_c + 0xac) = *param_3;
  *(undefined4 *)(param_1_c + 0xb0) = uVar2;
  *(undefined4 *)(param_1_c + 0xb4) = uVar3;
  *(undefined4 *)(param_1_c + 0xb8) = uVar4;
  *(undefined4 *)(param_1_c + 0xbc) = uVar5;
  *(undefined4 *)(param_1_c + 0xc0) = uVar6;
  *(undefined1 *)(param_1_c + 0xa0) = 1;
  puVar1 = sub_main_001753A4();
  sub_main_0017A854(puVar1,param_1_c + 0x50);
  *(undefined1 *)(param_1_c + 0xa2) = 1;
  return;
}

