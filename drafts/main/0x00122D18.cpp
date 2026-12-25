//! 0x00122D18 sub_main_00122D18
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0011EC58(undefined4 *, float, float, float);
extern undefined4 data_00122D8C;
extern int data_00122D90;
extern "C" void sub_main_00122D18(undefined4 *param_1, undefined4 param_2, undefined4 param_3)
{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = data_00122D8C;
  param_1[1] = param_2;
  param_1[2] = param_3;
  *param_1 = data_00122D90;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = uVar1;
  param_1[5] = uVar1;
  param_1[6] = uVar1;
  param_1[7] = uVar1;
  param_1[8] = uVar1;
  param_1[9] = uVar1;
  iVar2 = sub_main_0011EC58(param_1 + 0x23, 0.0f, 0.0f, 0.0f);
  *(undefined4 *)(iVar2 + 4) = 0;
  *(undefined4 *)(iVar2 + 8) = 0;
  *(undefined1 *)(iVar2 + 0xc) = 0;
  *(undefined1 *)(iVar2 + 0xd) = 0;
  *(undefined1 *)(iVar2 + 0xe) = 0;
  return;
}

