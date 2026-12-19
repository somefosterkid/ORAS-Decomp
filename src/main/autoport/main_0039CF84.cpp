//! 0x0039D210 sub_main_0039D210
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0039D210(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = (**(code **)(*(u8 **)param_1 + 0x28))(param_1);
  iVar2 = param_2[1];
  iVar3 = param_2[2];
  *(int *)(iVar1 + 0x7c) = *param_2;
  *(int *)(iVar1 + 0x80) = iVar2;
  *(int *)(iVar1 + 0x84) = iVar3;
  *(uint *)(iVar1 + 0x88) = *(uint *)(iVar1 + 0x88) | 0x800;
  iVar1 = param_2[1];
  iVar2 = param_2[2];
  param_1[0x19] = *param_2;
  param_1[0x1a] = iVar1;
  param_1[0x1b] = iVar2;
  param_1[0x1c] = param_1[0x1c] | 0x800;
  return;
}

