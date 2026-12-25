//@flags: O2
//! 0x001C0D60 sub_main_001C0D60
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_001C0D60(undefined4 *param_1,undefined4 *param_2,int param_3)
{
  do {
    *param_2 = *param_1;
    param_3 = param_3 + -1;
    param_1 = param_1 + 0x80;
    param_2 = param_2 + 0x80;
  } while (param_3 != 0);
  return;
}

