//@flags: O2
//! 0x002E7078 sub_main_002E7078
#include "types.h"
#include <stdarg.h>

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_001004B8(int, int, int, va_list);
extern "C" void sub_main_002E7078(undefined4 param_1,uint param_2,int param_3,int param_4, ...)
{
  int param_4_s = param_4;
  va_list ap;
  uint limit = (uint)param_3 + 1U;
  va_start(ap, param_4);
  if (param_2 > limit) {
    param_2 = limit;
  }
  sub_main_001004B8(param_1,param_2,param_4_s,ap);
  va_end(ap);
  return;
}
