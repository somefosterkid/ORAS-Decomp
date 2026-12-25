//! 0x00123EC0 sub_main_00123EC0
// fuzzy twin of 0x001A3844 sub_main_001A3844 (tools/g6/fuzzytwin.py, similarity 0.700)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" ulonglong sub_main_00123EC0(int param_1,uint param_2,uint param_3)
{
  if ((int)(param_3 - 0x20) < 0) {
    return ((ulonglong)(param_2 >> (param_3 & 0xff)) << 32 | (ulonglong)(u32)(param_1 >> (param_3 & 0xff) | param_2 << (0x20 - param_3 & 0xff)));
  }
  return (ulonglong)(param_2 >> (param_3 - 0x20 & 0xff));
}