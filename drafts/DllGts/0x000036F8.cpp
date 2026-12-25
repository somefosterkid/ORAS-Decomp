//! DllGts:0x000036F8 sub_DllGts_000036F8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllGts_00020368[];
extern "C" int sub_DllGts_0000031C(...);
extern "C" int sub_DllGts_0000032C(...);
extern "C" int sub_DllGts_000036F8(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = ((int)data_DllGts_00020368);
  sub_DllGts_0000031C(param_1 + 8);
  iVar1 = sub_DllGts_0000032C(param_1 + 8);
  return iVar1 + -0x20;
}

