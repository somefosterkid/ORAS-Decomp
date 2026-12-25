//@flags: fpreg
//! 0x003EB33C sub_main_003EB33C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_00110A3C(int);
extern "C" void sub_main_0033A2A8(byte param_1);
extern "C" void sub_main_0044E114(undefined4 param_1);
extern "C" void sub_main_003EB33C(u8 *param_1,u8 *param_2)
{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  
  piVar3 = *(int **)(param_2 + 0x1c);
  uVar4 = *(undefined4 *)(param_2 + 0x24);
  iVar2 = *piVar3;
  { u8 *sb0 = param_1 + 0x2C; iVar5 = piVar3[5];
  *(int **)(sb0 + 0x0) = piVar3;
  *(int *)(sb0 + 0x4) = iVar2 + 0x3550;
  *(int *)(sb0 + 0x8) = iVar2 + 0x2f798;
  *(undefined4 *)(sb0 + 0xC) = 0;
  *(int *)(sb0 + 0x10) = iVar2 + 0x16930;
  *(int *)(sb0 + 0x14) = iVar2 + 0x13648;
  *(int *)(sb0 + 0x18) = iVar2 + 0x3418;
  *(int *)(sb0 + 0x1C) = iVar5; }
  *(int *)(param_1 + 0x4c) = iVar2 + 0x129a0;
  *(int *)(param_1 + 0x50) = iVar2 + 0x1c8d4;
  *(undefined4 *)(param_1 + 0x54) = uVar4;
  sub_main_0044E114(0x1007b);
  uVar1 = sub_main_00110A3C(1);
  if (uVar1 == 0) {
    sub_main_0033A2A8(1);
    return;
  }
  return;
}

