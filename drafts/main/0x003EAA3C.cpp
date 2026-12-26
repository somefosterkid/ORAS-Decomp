//@flags: fpreg
//! 0x003EAA3C sub_main_003EAA3C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_004D8984(...);
//! 0x003EAA3C sub_main_003EAA3C
extern "C" void sub_main_003EAA3C(u8 *param_1,undefined1 param_2,undefined1 param_3,undefined4 *param_4, undefined1 param_5,u8 *param_6)
{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  *(undefined1 *)(param_1 + 0x18) = param_2;
  *(undefined1 *)(param_1 + 0x19) = param_3;
  *(undefined1 *)(param_1 + 0x48) = param_5;
  uVar2 = param_4[1];
  uVar4 = param_4[3];
  uVar5 = param_4[4];
  uVar6 = param_4[5];
  uVar3 = param_4[2];
  uVar7 = param_4[6];
  uVar8 = param_4[7];
  *(undefined4 *)(param_1 + 0x1c) = *param_4;
  *(undefined4 *)(param_1 + 0x20) = uVar2;
  *(undefined4 *)(param_1 + 0x24) = uVar3;
  *(undefined4 *)(param_1 + 0x28) = uVar4;
  *(undefined4 *)(param_1 + 0x2c) = uVar5;
  *(undefined4 *)(param_1 + 0x30) = uVar6;
  *(undefined4 *)(param_1 + 0x34) = uVar7;
  *(undefined4 *)(param_1 + 0x38) = uVar8;
  uVar2 = param_4[8];
  uVar3 = param_4[9];
  uVar4 = param_4[10];
  *(undefined4 *)(param_1 + 0x3c) = uVar2;
  *(undefined4 *)(param_1 + 0x40) = uVar3;
  *(undefined4 *)(param_1 + 0x44) = uVar4;
  uVar1 = sub_main_004D8984(*(uint *)(*(int *)(param_6 + 0x1c) + 0x28));
  *(uint *)(param_1 + 0x4c) = uVar1;
  return;
}

