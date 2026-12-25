//@flags: thumb5
//! 0x001056DE sub_main_001056DE
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_003057AE(int *, int);
extern "C" undefined4 sub_main_001056DE(int *param_1)
{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(*param_1 + 0x20))(param_1);
  iVar2 = sub_main_003057AE(param_1,uVar1);
  if (iVar2 == 0) {
    param_1[6] = param_1[6] + 2;
  }
  return uVar1;
}

