//! 0x00183F6C sub_main_00183F6C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00183F70(int, int, int);
extern "C" undefined4 sub_main_00183F6C(uint param_1,uint param_2,uint param_3)
{
  s8 uVar1;
  
  uVar1 = sub_main_00183F70(param_1,param_2,param_3);
  return uVar1;
}

