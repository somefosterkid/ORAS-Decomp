//@flags: thumb
//! 0x00103758 sub_main_00103758
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002FFA58(undefined4 param_1);
extern "C" int sub_main_00103758(int param_1)
{
  int iVar1;
  
  iVar1 = sub_main_002FFA58(param_1 + 4);
  return iVar1 + -4;
}

