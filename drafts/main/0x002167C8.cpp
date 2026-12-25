//! 0x002167C8 sub_main_002167C8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_004ACBD8(int *);
extern "C" undefined4 sub_main_002167C8(undefined4 param_1,int *param_2)
{
  int iVar1;
  
  iVar1 = sub_main_004ACBD8(param_2);
  if ((iVar1 == 0) &&
     ((iVar1 = (**(code **)(*param_2 + 8))(param_2), iVar1 == 0 ||
      (iVar1 = (**(code **)(*param_2 + 0xc))(param_2), iVar1 != 0)))) {
    return 0;
  }
  return 1;
}

