//! 0x004A6EA0 sub_main_004A6EA0
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_main_004A6EA0(int param_1,uint param_2)

{
  if (param_2 < 0x100) {
    param_1 = param_1 + param_2 * 0x80 + 6;
  }
  else {
    param_1 = param_1 + 0x8006;
  }
  return param_1;
}

