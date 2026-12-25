//! 0x00163BB8 sub_main_00163BB8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00173254(void);
extern "C" void sub_main_0017330C(int param_1);
extern "C" int sub_main_00184910(u32 size);
extern int data_00163CBC;
extern undefined4 data_00163CC0;
extern undefined4 data_00163CC4;
extern undefined4 data_00163CC8;
extern undefined4 data_00163CCC;
extern "C" undefined4 * sub_main_00163BB8(undefined4 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  *param_1 = data_00163CBC;
  iVar2 = sub_main_00184910(0x20);
  uVar3 = 0;
  if (iVar2 != 0) {
    uVar3 = sub_main_00173254();
  }
  uVar1 = data_00163CC0;
  param_1[2] = uVar3;
  uVar3 = data_00163CC4;
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = uVar1;
  param_1[3] = 0;
  param_1[4] = uVar3;
  uVar3 = data_00163CC8;
  param_1[6] = 0x68;
  param_1[5] = uVar3;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  *(undefined1 *)((int)param_1 + 0x3a) = 0;
  *(undefined1 *)((int)param_1 + 0x39) = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xd] = 0;
  iVar2 = param_1[2];
  *(undefined4 *)(iVar2 + 0x10) = 0;
  *(undefined4 *)(iVar2 + 0x18) = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[3] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  iVar2 = param_1[2];
  if (3 < (uint)(*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0x18))) {
    *(undefined4 *)(iVar2 + 0x10) = 4;
  }
  sub_main_0017330C(param_1);
  uVar1 = data_00163CCC;
  uVar3 = data_00163CC8;
  if (3 < *(uint *)(param_1[2] + 0x10)) {
    param_1[3] = 4;
  }
  param_1[4] = uVar1;
  param_1[5] = uVar3;
  param_1[6] = 0x6f;
  if (3 < *(uint *)(param_1[2] + 0x10)) {
    param_1[3] = 4;
  }
  return param_1;
}

