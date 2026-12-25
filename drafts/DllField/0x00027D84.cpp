//! DllField:0x00027D84 sub_DllField_00027D84
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
//! DllField:0x00027D84 sub_DllField_00027D84
extern s32 data_00672DA0;
extern "C" void sub_DllField_00027D84(u8 *param_1, undefined1 param_2)
{
  undefined4 *puVar1;
  int uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  *(undefined1 *)(param_1 + 4) = param_2;
  puVar1 = (undefined4 *)&data_00672DA0;
  *(undefined1 *)(param_1 + 4) = param_2;
  uVar4 = *puVar1;
  undefined4 uVar4_s = uVar4;
  uVar2 = puVar1[1];
  uVar3 = puVar1[2];
  *(undefined4 *)(param_1 + 0x30) = uVar2;
  *(undefined4 *)(param_1 + 0x34) = uVar3;
  *(undefined4 *)(param_1 + 0x2c) = uVar4;
  undefined4 uVar2_t44 = uVar2;
  *(undefined4 *)(param_1 + 0x24) = uVar2_t44;
  *(undefined4 *)(param_1 + 0x28) = uVar3;
  *(undefined4 *)(param_1 + 0x20) = uVar4_s;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  return;
}

