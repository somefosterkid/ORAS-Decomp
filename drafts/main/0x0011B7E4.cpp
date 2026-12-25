//! 0x0011B7E4 sub_main_0011B7E4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_0061E418[];
extern "C" void sub_main_0011B7E4(undefined4 param_1,undefined4 param_2)
{
  u8 *iVar1;
  
  iVar1 = data_0061E418;
  *(undefined4 *)(data_0061E418 + 4) = param_1;
  *(undefined4 *)(iVar1 + 8) = param_2;
  return;
}

