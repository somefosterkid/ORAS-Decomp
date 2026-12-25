//! 0x00137120 sub_main_00137120
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0014AFE0(int param_1,undefined4 param_2,undefined4 param_3,int param_4, undefined4 param_5,int param_6);
extern "C" void sub_main_00137120(undefined4 param_1,int param_2,int param_3,undefined4 param_4)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_3 + *(int *)(param_3 + 4) * 4;
  uVar1 = *(uint *)(iVar2 + 0x14);
  iVar3 = (uVar1 >> 7) * 0x84;
  if ((uVar1 & 0x7f) != 0) {
    iVar3 = iVar3 + ((uVar1 & 0x7f) + 4 & 0xfffffffe);
  }
  uVar1 = *(uint *)(iVar2 + 0x1c);
  iVar2 = (uVar1 >> 7) * 0x84;
  if ((uVar1 & 0x7f) != 0) {
    iVar2 = iVar2 + ((uVar1 & 0x7f) + 4 & 0xfffffffe);
  }
  sub_main_0014AFE0(param_1,(iVar3 + iVar2 + *(int *)(*(int *)(param_3 + 8) + param_3 + 0x1c) * 6) *
                            4 + 0x3e0 + param_2,param_2,param_3,param_4,1);
  return;
}

