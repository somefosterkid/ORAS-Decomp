//! 0x00137108 sub_main_00137108
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x00137108 sub_main_00137108
extern "C" void sub_main_00137108(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  undefined4 * param_1_t97 = param_1;
  ((undefined4 * *)param_1_t97)[2] = param_1_t97 + 2;
  ((undefined4 * *)param_1)[3] = param_1 + 2;
  return;
}

