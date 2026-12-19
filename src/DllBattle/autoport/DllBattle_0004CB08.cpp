//! DllBattle:0x0004BFD0 sub_DllBattle_0004BFD0
#include "types.h"
#include "proto/sub_DllBattle_000014F0.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" bool sub_DllBattle_0004BFD0(int *param_1,undefined4 param_2,int *param_3,undefined4 param_4)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  (**(code **)(*(u8 **)param_1 + 0xa0))(param_1,param_2,param_4);
  iVar1 = (**(code **)(*(u8 **)param_1 + 0x98))(param_1);
  if ((iVar1 == 0) || (iVar1 = sub_DllBattle_000014F0(param_1[0x42],param_2,param_3), iVar1 == 0)) {
    iVar1 = param_1[2];
    iVar3 = param_1[3];
    *param_3 = param_1[1];
    param_3[1] = iVar1;
    param_3[2] = iVar3;
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

