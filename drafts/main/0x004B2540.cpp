//! 0x004B2540 sub_main_004B2540
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00100218(...);
extern "C" bool sub_main_004B2540(u8 *param_1,u8 *param_2)
{
  int iVar1;
  
  iVar1 = sub_main_00100218(param_1,param_2,6);
  if ((((iVar1 == 0) && (*(int *)(param_1 + 0x18) == *(int *)(param_2 + 0x18))) &&
      (*(int *)(param_1 + 0x10) == *(int *)(param_2 + 0x10))) &&
     (*(char *)(param_1 + 0x14) == *(char *)(param_2 + 0x14))) {
    iVar1 = sub_main_00100218(param_1 + 0x2b,param_2 + 0x2b,0x14);
    return iVar1 != 0;
  }
  return (bool)2;
}

