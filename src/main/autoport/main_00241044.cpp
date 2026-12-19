//@flags: O2
//! 0x00241230 sub_main_00241230
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" bool sub_main_00241230(int *param_1,undefined4 param_2,int param_3)
{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_3 != 0) || (iVar1 = (**(code **)(*(u8 **)param_1 + 0x30))(param_1), uVar2 = 0, iVar1 != 0)) {
    (**(code **)(*(u8 **)param_1 + 0x14))(param_1,param_2);
    uVar2 = 1;
    *(short *)(param_1 + 5) = (short)param_2;
  }
  return uVar2;
}

