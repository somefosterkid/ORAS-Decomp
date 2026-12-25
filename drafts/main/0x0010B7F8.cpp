//! 0x0010B7F8 sub_main_0010B7F8
#include "types.h"
extern int data_0062F7D4;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" undefined4 * sub_main_0010B7F8(undefined4 *param_1)
{
  if (data_0062F7D4 != 0) {
    sub_main_0011F074(0, 0, 0);
  }
  data_0062F7D4 = (uint)param_1;
  *param_1 = 0;
  return param_1;
}

