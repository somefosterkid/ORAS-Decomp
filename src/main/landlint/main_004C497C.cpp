//@flags: O2
//! 0x004C497C sub_main_004C497C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_main_004C497C(u8 *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*(u8 **)*(int **)(param_1 + 8) + 0x18))(*(int **)(param_1 + 8));
  iVar2 = (**(code **)(*(u8 **)*(int **)(param_1 + 4) + 0x18))(*(int **)(param_1 + 4));
  if (iVar2 < iVar1) {
    iVar2 = iVar1;
  }
  return iVar2;
}

