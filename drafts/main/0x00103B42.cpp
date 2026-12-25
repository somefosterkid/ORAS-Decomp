//@flags: thumb5
//! 0x00103B42 sub_main_00103B42
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00303304(...);
extern "C" uint sub_main_00103B42(u8 *param_1,uint param_2)
{
  int iVar1;
  
  iVar1 = sub_main_00303304(param_1,8,param_2);
  if (iVar1 != 0) {
    return (uint)*(byte *)(*(int *)(param_1 + 0x30) + (param_2 - *(int *)(param_1 + 0x24)));
  }
  return param_2;
}

