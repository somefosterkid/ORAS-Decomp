//! 0x0010A84C sub_main_0010A84C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DD82C[];
extern u8 data_005DD8CC[];
extern "C" undefined4 sub_main_0010F270(void);
extern "C" undefined4 sub_main_0010F27C(void);
extern "C" undefined4 sub_main_0010F288(void);
extern "C" int sub_main_0010F294(undefined4 *, int);
extern "C" void sub_main_001110F8(int, int);
extern "C" int sub_main_0010A84C(undefined4 *param_1,undefined4 param_2)
{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  *param_1 = ((int)data_005DD82C);
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)((int)param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 6) = 0;
  *(undefined1 *)((int)param_1 + 7) = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  uVar4 = 0;
  do {
    uVar3 = uVar4 + 1 & 0xff;
    param_1[uVar4 + 3] = 0;
    uVar4 = uVar3;
  } while (uVar3 < 3);
  uVar4 = 0;
  do {
    uVar3 = uVar4 + 1 & 0xff;
    param_1[uVar4 + 6] = 0;
    uVar4 = uVar3;
  } while (uVar3 < 3);
  uVar4 = 0;
  do {
    uVar3 = uVar4 + 1 & 0xff;
    param_1[uVar4 + 9] = 0;
    uVar4 = uVar3;
  } while (uVar3 < 3);
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *param_1 = ((int)data_005DD8CC);
  uVar1 = sub_main_0010F288();
  iVar2 = sub_main_0010F294(param_1 + 0xe,uVar1);
  *(undefined4 *)(iVar2 + 0x40) = 0;
  *(undefined4 *)(iVar2 + 0x44) = 0;
  *(undefined4 *)(iVar2 + 0x48) = 0;
  *(undefined4 *)(iVar2 + 0x4c) = 0;
  uVar1 = sub_main_0010F27C();
  *(undefined4 *)(iVar2 + 0x50) = uVar1;
  *(undefined4 *)(iVar2 + 0x54) = 0xffffffff;
  *(undefined4 *)(iVar2 + 0x58) = 0xffffffff;
  *(undefined4 *)(iVar2 + 0x5c) = 0xffffffff;
  *(undefined4 *)(iVar2 + 0x60) = 0;
  *(undefined4 *)(iVar2 + 100) = 0;
  *(undefined4 *)(iVar2 + 0x68) = 0;
  *(undefined4 *)(iVar2 + 0x6c) = 0;
  uVar1 = sub_main_0010F270();
  *(undefined4 *)(iVar2 + 0x70) = uVar1;
  *(undefined4 *)(iVar2 + 0x74) = 0xffffffff;
  *(undefined1 *)(iVar2 + 0x7a) = 1;
  *(undefined1 *)(iVar2 + 0x7b) = 0;
  *(undefined4 *)(iVar2 + 0x80) = 0xffffffff;
  *(undefined4 *)(iVar2 + 0x84) = 0xffffffff;
  *(undefined4 *)(iVar2 + 0x88) = 0;
  *(undefined4 *)(iVar2 + 0x8c) = 0;
  *(undefined4 *)(iVar2 + 0x90) = 0;
  *(undefined4 *)(iVar2 + 0x94) = 0;
  *(undefined4 *)(iVar2 + 0x98) = 0;
  *(undefined4 *)(iVar2 + 0x9c) = 0;
  sub_main_001110F8(iVar2 + -0x38,param_2);
  return iVar2 + -0x38;
}

