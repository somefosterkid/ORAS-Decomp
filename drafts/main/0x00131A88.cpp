//! 0x00131A88 sub_main_00131A88
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" longlong sub_main_00131A88(uint param_1,uint param_2,uint param_3,uint param_4)
{
  uint param_1_c = param_1;
  return (ulonglong)param_1_c * (ulonglong)param_4 +
         ((ulonglong)
          (((int)param_2 >> 0x1f) * param_3 + (int)((ulonglong)param_3 * (ulonglong)param_2 >> 0x20)
          ) << 0x20 | (ulonglong)param_3 * (ulonglong)param_2 & 0xffffffff) +
         ((ulonglong)(param_4 * param_2) << 32 | (ulonglong)(u32)((int)((ulonglong)param_3 * (ulonglong)param_1_c >> 0x20)));
}

