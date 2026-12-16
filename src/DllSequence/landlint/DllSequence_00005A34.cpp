//! DllSequence:0x00005A34 sub_DllSequence_00005A34
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSequence_000001A0(...);
extern "C" int sub_DllSequence_000001D8(...);
extern "C" void sub_DllSequence_00005A34(u8 *param_1,undefined4 param_2)
{
  undefined4 auStack_18[2];
  
  sub_DllSequence_000001D8(param_2,param_1 + 0x2c,1);
  sub_DllSequence_000001D8(param_2,param_1 + 0x30,1);
  sub_DllSequence_000001A0(param_2,auStack_18,1);
  *(undefined4 *)(param_1 + 0x34) = auStack_18[0];
  *(undefined4 *)(param_1 + 0x38) = auStack_18[1];
  return;
}

