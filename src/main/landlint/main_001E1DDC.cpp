//! 0x001E1DDC sub_main_001E1DDC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined8 sub_main_001E1DDC(uint param_1,uint param_2)
{
  uint param_2_c = param_2;
  return ((ulonglong)(param_1 << 0x18 | (param_1 >> 8 & 0xff) << 0x10 | (param_1 >> 0x10 & 0xff) << 8 |
                  param_1 >> 0x18) << 32 | (ulonglong)(u32)(param_2_c << 0x18 | (param_2_c >> 8 & 0xff) << 0x10 | (param_2_c >> 0x10 & 0xff) << 8 |
                  param_2_c >> 0x18));
}

