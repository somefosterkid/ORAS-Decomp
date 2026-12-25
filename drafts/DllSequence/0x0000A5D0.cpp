//! DllSequence:0x0000A5D0 sub_DllSequence_0000A5D0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSequence_00000780(int, int, int);
extern "C" void sub_DllSequence_0000A5D0(uint param_1,undefined4 param_2,uint param_3)
{
  sub_DllSequence_00000780(param_1,0xa77c,param_3);
  return;
}

