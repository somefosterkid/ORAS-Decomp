//! 0x00270080 sub_main_00270080
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_00270080(uint param_1,uint param_2,uint param_3)
{
  int ua_r4;
  int ua_r7;
  
  *(uint *)param_3 = param_1;
  *(uint *)(ua_r7 + 4) = param_1;
  *(int *)(ua_r4 + 0x18) = *(int *)(ua_r4 + 0x18) + 1;
  return 1;
}

