//! DllField:0x00070CA8 sub_DllField_00070CA8
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined1 sub_DllField_00000600(...);
extern "C" void sub_DllField_00070CA8(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)
{
  undefined1 uVar1;
  int iVar2;
  
  *(int *)(param_1 + 0x1c) = param_2;
  *(undefined4 *)(param_1 + 0x24) = param_4;
  *(undefined4 *)(param_1 + 0x28) = param_5;
  *(undefined4 *)(param_1 + 0x2c) = param_3;
  iVar2 = *(int *)(param_2 + 0x14);
  *(int *)(param_1 + 0x18) = iVar2;
  *(int *)(param_1 + 0x14) = **(int **)(iVar2 + 0x1c) + 0x1eaac;
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar2 + 0x58);
  uVar1 = sub_DllField_00000600(*(undefined4 *)(iVar2 + 0x24));
  *(undefined1 *)(param_1 + 0x30) = uVar1;
  return;
}

