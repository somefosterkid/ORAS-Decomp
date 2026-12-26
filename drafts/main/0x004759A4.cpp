//@flags: fpreg
//! 0x004759A4 sub_main_004759A4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00471F30(...);
extern "C" void sub_main_004759A4(u8 *param_1,undefined4 *param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uVar8 = param_2[0];
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  uVar4 = param_2[4];
  uVar5 = param_2[5];
  uVar6 = param_2[6];
  uVar7 = param_2[7];
  param_2 = param_2 + 8;
  *(undefined4 *)(param_1 + 0x2f4) = uVar8;
  *(undefined4 *)(param_1 + 0x2f8) = uVar1;
  *(undefined4 *)(param_1 + 0x2fc) = uVar2;
  *(undefined4 *)(param_1 + 0x300) = uVar3;
  *(undefined4 *)(param_1 + 0x304) = uVar4;
  *(undefined4 *)(param_1 + 0x308) = uVar5;
  *(undefined4 *)(param_1 + 0x30c) = uVar6;
  *(undefined4 *)(param_1 + 0x310) = uVar7;
  uVar1 = param_2[0];
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  *(undefined4 *)(param_1 + 0x314) = uVar1;
  *(undefined4 *)(param_1 + 0x318) = uVar2;
  *(undefined4 *)(param_1 + 0x31c) = uVar3;
  *(undefined4 *)(param_1 + 0x320) = uVar4;
  sub_main_00471F30(param_1, param_2);
  return;
}
