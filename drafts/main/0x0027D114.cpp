//! 0x0027D114 sub_main_0027D114
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D8B44[];
extern "C" int sub_main_0052E020(undefined4 *param_1);
extern "C" int sub_main_0027D114(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = ((int)data_005D8B44);
  iVar1 = sub_main_0052E020(param_1 + 1);
  return iVar1 + -4;
}

